#!/usr/bin/env python3
"""Put functions and data that are compiled from sources by topic back into the original's objects: read GCC's
-ffunction-sections assembly of every source and write one assembly file per object of the order file.

Order file, one item per line:
  object [<name>]         the next original object starts
  section                 the next functions are in another section of the object (GCC's .gnu.linkonce copies)
  <function>              its code; the string literals it uses first in this object go to .rodata here
  + <function>            the same in the section of the function before, for a thunk
  <variable> [<name>=<n>] a variable or table, with further names for the addresses <n> bytes behind it; `shared` after a
                          string: the object's equal literals are this string
  ref <name>...           names only functions that the original link dropped refer to
  early <function> <n>... literals of a function that come here already (they belong to functions inlined into it)
  .ctors <function>...    static constructors, the same for .dtors
  again <function> <n>... literals of a function that get a copy of their own although the object has the string already
  file <name>...          objects regroup.py does not write link here; <outdir>/order.txt has the link order
  lits <function> <n>...  the order of a function's new literals, where it is not the compiler's
Names are those of the assembly after the `asmtree-syms` line of the source. Items no line names are dropped, except
file-local ones that a named item of the same source uses: they follow it.

--without names items a firmware does not have, one per line: their lines are left out. A line `before <item> <name>...`
puts the names in front of an item (and its `section` line) instead, each with its own line if the order has one.

usage: regroup.py [--function-sections] [--without=<file>] <order> <outdir> {<source>=<in.s>... | @<file with them>}"""
import copy
import os
import re
import sys

LABEL = re.compile(r"^([A-Za-z_$][\w$.]*|\.LC\d+):")
SECTION = re.compile(r"^\t\.(?:section\t(\.[^,\s]+)|(text|data|bss)\b)")
TOKEN = re.compile(r"(?<![\w$.\"])(\.L[A-Z]*\d+(?:_[\w$.]+)?|\.Ls\d+_[\w$.]+|[A-Za-z_$][\w$]*(?:\.\d+)?)(?![\w$])")
FUNCNAME = re.compile(r"^__(?:FUNCTION|func|PRETTY_FUNCTION)__\.\d+$")
STRINGS = re.compile(r"^\t\.(string|ascii)")


class Item:
    def __init__(self, name, kind, source):
        self.name, self.kind, self.source = name, kind, source
        self.lines, self.align, self.uses, self.number, self.weak = [], 0, [], 0, False


def renames(source, defined):
    syms = {}
    for line in open(source, encoding="latin-1"):
        m = re.match(r"/\* asmtree-syms: (.*) \*/$", line)
        if m:
            for name, a in (x.split("=") for x in m.group(1).split()):
                if name in defined:
                    continue
                a = "%08x" % int(a, 16)
                syms[name] = next((p + a for p in ("FUN_", "d_", "s_") if p + a in defined), "FUN_" + a)
    return syms


def parse(path, source, tag, known):
    text = open(path, encoding="latin-1").read()
    syms = renames(source, known)
    alias = dict(re.findall(r"^\t\.set\t(\.LTHUNK\d+),(\S+)$", text, re.M))
    text = re.sub(r"^\t\.set\t\.LTHUNK\d+,\S+\n", "", text, flags=re.M)
    public = set(re.findall(r"^\t\.(?:global|weak|globl)\t(\S+)", text, re.M))
    weak = set(re.findall(r"^\t\.weak\t(\S+)", text, re.M))
    labels = set(re.findall(r"^([A-Za-z_$][\w$.]*):", text, re.M)) | set(re.findall(r"^\t\.local\t(\S+)", text, re.M))
    static = labels - public

    def rename(m):
        n = m.group(1)
        n = alias.get(n, n)
        if n in syms:
            return syms[n]
        if n in static and not re.match(r"(FUN|d|s)_[0-9a-f]{8}$", n):
            return ".Ls%s_%s" % (tag, n)
        if n.startswith(".L"):
            return ".L%s_%s" % (tag, n[2:])
        return n

    items, order = {}, []
    section, cur, align = ".text", None, 0
    for line in text.split("\n"):
        m = SECTION.match(line)
        if m:
            section = m.group(1) or "." + m.group(2)
            cur, align = None, 0
            f = re.match(r"\.(?:text|gnu\.linkonce\.t)\.(.+)$", section)
            if f:
                cur = Item(TOKEN.sub(rename, f.group(1)), "text", tag)
                items.setdefault(cur.name, cur)
            continue
        m = re.match(r"^\t\.comm\t([^,]+),(\d+),(\d+)", line)
        if m:
            it = Item(TOKEN.sub(rename, m.group(1)), "bss", tag)
            it.align, it.lines = int(m.group(3)).bit_length() - 1, ["\t.space\t" + m.group(2)]
            items.setdefault(it.name, it)
            continue
        if re.match(r"^\t\.(local|weak|globa?l|type|size|file|ident|little|hidden)\b", line) or not line.strip():
            continue
        if cur is None or cur.kind != "text":
            m = re.match(r"^\t\.align (\d+)", line)
            if m:
                align = int(m.group(1))
                continue
            m = LABEL.match(line)
            if m:
                kind = ("rodata" if section.startswith((".rodata", ".gnu.linkonce.r")) else
                        "bss" if section.startswith((".bss", ".gnu.linkonce.b")) else section.lstrip(".").split(".")[0])
                cur = Item(TOKEN.sub(rename, m.group(1)), kind, tag)
                cur.align, align, cur.number = align, 0, len(order)
                items.setdefault(cur.name, cur)
                order.append(cur.name)
                cur.literal = m.group(1).startswith(".LC") or bool(FUNCNAME.match(m.group(1)))
                continue
        if cur is None:
            if section in (".ctors", ".dtors"):
                continue
            sys.exit("%s: %r in %s" % (path, line, section))
        if not STRINGS.match(line):
            if cur.kind == "text" and line.startswith(cur.name + ":"):
                continue
            line = TOKEN.sub(rename, line)
            cur.uses += [n for n in TOKEN.findall(line) if n not in cur.uses]
        cur.lines.append(line)
    for n in weak:
        n = syms.get(n, n)
        if n in items:
            items[n].weak = True
    for it in items.values():
        it.literals = [n for n in it.uses if n in items and getattr(items[n], "literal", False)]
        for n in it.literals:
            it.literals += [x for x in items[n].uses if getattr(items.get(x), "literal", False) and x not in it.literals]
        if it.kind == "text":
            it.lines = [l for l in it.lines if not l.startswith(it.name + ":")]
    return items


def content(lines):
    m = re.fullmatch(r'\t\.string\t""\n\t\.(?:zero|space)\t(\d+)', "\n".join(lines))
    return "zeros" if m else tuple(lines)


class Object:
    def __init__(self, own):
        self.sections = {k: [] for k in ("text", "rodata", "data", "bss", "ctors", "dtors")}
        self.strings, self.names, self.own = {}, {}, own

    def literals(self, names, items, perm, again=()):
        new = []
        for n in names:
            body = content(items[n].lines)
            if body in self.strings and n not in again:
                self.names[n] = self.strings[body]
            elif n not in self.names:
                self.names[n] = n
                self.strings.setdefault(body, n)
                new.append(items[n])
        new.sort(key=lambda x: x.number)
        for x in [new[i] for i in perm] if perm else new:
            self.sections["rodata"] += ["\t.align %d" % x.align, x.name + ":"] + x.lines

    def add(self, it, extra, join):
        out = self.sections[it.kind]
        names = []
        for name, off in extra:
            names += ["\t.global\t" + name, "\t.set\t%s, %s+%d" % (name, it.name, off)]
        if it.kind == "text":
            if join:
                out.append("\t.align 2")
            elif self.own:
                out.append('\t.section\t.text.%s,"ax",@progbits' % it.name)
            out += [l for l in it.lines if re.match(r"\t\.align", l)][:1]
            body = it.lines[1:] if it.lines and it.lines[0].startswith("\t.align") else it.lines
            out += ["\t.global\t" + it.name, "\t.type\t%s, @function" % it.name, it.name + ":"] + names + body
            for n in [it.name] + [name for name, off in extra if not off]:
                out.append("\t.size\t%s, .-%s" % (n, n))
            return
        out.append("\t.align %d" % it.align)
        local = it.name.startswith(".L")
        if not local:
            out += ["\t.global\t" + it.name, "\t.type\t%s, @object" % it.name]
        out += [it.name + ":"] + names + it.lines
        if not local:
            out.append("\t.size\t%s, .-%s" % (it.name, it.name))

    def split(self):
        text = self.sections["text"]
        text.append('\t.section\t.text.%d,"ax",@progbits' % len(text))

    def text(self):
        flags = {"rodata": '"a",@progbits', "ctors": '"aw",@progbits', "dtors": '"aw",@progbits'}
        out = ["\t.little"]
        for kind, lines in self.sections.items():
            if lines:
                out.append("\t.section\t.%s%s" % (kind, "," + flags[kind] if kind in flags else ""))
                if kind.endswith("tors"):
                    out.append("\t.align 2")
                out += lines
        text = "\n".join(out) + "\n"
        if self.names:
            text = re.sub(r"(?<![\w$])\.L[\w$.]+", lambda m: self.names.get(m.group(0), m.group(0)), text)
        return text


def load(args, known):
    items, clash = {}, []
    for i, arg in enumerate(args):
        source, path = arg.split("=", 1)
        for n, it in parse(path, source, str(i), known).items():
            if n in items and n in known and items[n].weak == it.weak and not it.weak:
                clash.append(n)
            if n not in items or items[n].weak and not it.weak:
                items[n] = it
    if clash:
        sys.exit("defined in two sources: " + " ".join(sorted(set(clash))))
    return items


def main():
    args = sys.argv[1:]
    if args[-1:] and args[-1].startswith("@"):
        args[-1:] = open(args[-1][1:]).read().split()
    own = "--function-sections" in args
    changes = [l.split() for a in args if a.startswith("--without=") for l in open(a[10:]) if l.strip()]
    dropped = {n for p in changes if p[0] != "before" for n in p}
    args = [a for a in args if not a.startswith("--")]
    if len(args) < 3:
        sys.exit(__doc__.strip().splitlines()[-1])
    lines = [l.split() for l in open(args[0]) if l.strip() and not l.startswith("#")]
    lines = [p for p in lines if dropped.isdisjoint(n for x in p for n in x.split("="))]
    for _, successor, *names in (p for p in changes if p[0] == "before"):
        moved = [next((p for p in lines if p[0] == n), [n]) for n in names]
        lines = [p for p in lines if p not in moved]
        at = next(i for i, p in enumerate(lines) if p[0] == successor)
        at -= lines[at - 1] == ["section"]
        lines[at:at] = moved
    joined = [p[0] == "+" for p in lines]
    lines = [p[p[0] == "+":] for p in lines]
    known = {p[0] for p in lines} | {x.split("=")[0] for p in lines for x in p[1:]}
    items = load(args[2:], known)
    perms = {p[1]: [int(x) for x in p[2:]] for p in lines if p[0] == "lits"}
    copies = {p[1]: {int(x) for x in p[2:]} for p in lines if p[0] == "again"}
    objects, missing, order, placed = [], [], [], set()
    for p, join in zip(lines, joined):
        if p[0] == "object":
            objects.append(Object(own))
            order.append("%s/%03d.o" % (os.path.basename(args[1]), len(objects) - 1))
        elif p[0] == "file":
            order += p[1:]
        elif p[0] == "ref":
            objects[-1].sections["text"] += ["\t.global\t" + n for n in p[1:]]
        elif p[0] in (".ctors", ".dtors"):
            objects[-1].sections[p[0][1:]] += ["\t.long\t" + n for n in p[1:]]
        elif p[0] == "early":
            objects[-1].literals([items[p[1]].literals[int(x)] for x in p[2:]], items, None)
        elif p[0] == "section":
            objects[-1].split()
        elif p[0] in ("lits", "again"):
            continue
        elif p[0] not in items:
            missing.append(p[0])
        else:
            it = items[p[0]]
            if "shared" in p:
                p.remove("shared")
                objects[-1].strings[content(it.lines)] = it.name
            again = set()
            for n in copies.get(it.name, ()):
                old, it.literals[n] = it.literals[n], it.literals[n] + "_again"
                items[it.literals[n]] = copy.copy(items[old])
                items[it.literals[n]].name = it.literals[n]
                it.lines = [re.sub(re.escape(old) + r"(?![\w$])", it.literals[n], l) for l in it.lines]
                again.add(it.literals[n])
            objects[-1].literals(it.literals, items, perms.get(it.name), again)
            objects[-1].add(it, [(n, int(o)) for n, o in (x.split("=") for x in p[1:])], join)
            pending = list(it.uses)
            while pending:
                n = pending.pop(0)
                if not n.startswith(".Ls") or n in known or n in placed or n not in items:
                    continue
                placed.add(n)
                objects[-1].literals(items[n].literals, items, None)
                objects[-1].add(items[n], [], False)
                pending += items[n].uses
    if missing:
        sys.exit("no source defines: " + " ".join(missing))
    os.makedirs(args[1], exist_ok=True)
    for i, o in enumerate(objects):
        path = os.path.join(args[1], "%03d.s" % i)
        text = o.text()
        if not os.path.exists(path) or open(path, encoding="latin-1").read() != text:
            with open(path, "w", encoding="latin-1") as f:
                f.write(text)
    if any(p[0] == "file" for p in lines):
        with open(os.path.join(args[1], "order.txt"), "w") as f:
            f.write("\n".join(order) + "\n")


if __name__ == "__main__":
    main()
