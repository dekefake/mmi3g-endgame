#!/usr/bin/env python3
"""Rename the symbols in GCC's output for a source another component owns to this binary's addresses, for regroup.py.
The map (layout/<name>.shared) has blocks of `<name or address there> <address here>` lines: a `names <dir>` block holds
for every source under that directory, a `source <file>` block for that file only. The `defines` line of a source block
lists the functions (names or addresses there) the binary takes from the file; its other functions are dropped. Data gives
way to a definition in the binary's own sources (`names <dir> own`). An import or library function has its name instead of
the address here; names without a line stay as they are.

With --partial the source may lack functions of its `defines` line.

usage: sharesyms.py [--partial] <map> <source> <in.s> <data start> <out.s>"""
import os
import re
import sys

ROOT = os.path.join(os.path.dirname(os.path.abspath(__file__)), "..")
ADDR = re.compile(r"(?:FUN|d|s)_([0-9a-f]{8})$")
LABEL = re.compile(r"^([A-Za-z_$][\w$.]*):")
SECTION = re.compile(r"^\t\.(section\t(\.[^,\s]+)|text\b|data\b|bss\b)")
TOKEN = re.compile(r"(?<![\w$.])[A-Za-z_$][\w$]*(?:\.\d+)?")


def load(path, source):
    names, own, defines, state, known, mine = {}, {}, [], None, False, False
    for line in open(path):
        p = line.split("#", 1)[0].split()
        if not p:
            continue
        if p[0] == "names":
            state = names if source.startswith(p[1].rstrip("/") + "/") else None
            mine |= state is not None and p[2:] == ["own"]
        elif p[0] == "source":
            state = own if p[1] == source else None
            known |= state is not None
        elif state is None:
            continue
        elif p[0] == "defines":
            defines += p[1:]
        else:
            state[p[0]] = p[1]
    if not known and not mine:
        sys.exit("%s: no source block for %s" % (path, source))
    names.update(own)
    return names, defines, mine


def main():
    partial = "--partial" in sys.argv[1:2]
    if partial:
        del sys.argv[1]
    if len(sys.argv) != 6:
        sys.exit(__doc__.strip().splitlines()[-1])
    path, source, src, data, out = sys.argv[1:]
    names, defines, mine = load(path, source)
    data = int(data, 16)
    syms = {}
    with open(os.path.join(ROOT, source), encoding="latin-1") as f:
        lists = re.findall(r"^/\* asmtree-syms: (.*) \*/$", f.read(), re.M)
    for line in lists:
        syms.update((n, "%08x" % int(a, 16)) for n, a in (x.split("=") for x in line.split()))

    def there(name):
        m = ADDR.match(name)
        return syms.get(name, m.group(1) if m else name)

    def rename(m):
        name = m.group(0)
        a = names.get(there(name))
        if a is None and mine and ADDR.match(name):
            a = there(name)
        if a is None:
            return "unmapped_" + name if ADDR.match(name) else name
        if not re.match(r"[0-9a-f]{8}$", a):
            return a
        return ("FUN_" if int(a, 16) < data else "d_") + a

    text, keep, missing, seen = [], True, set(defines), set()
    for line in open(src, encoding="latin-1").read().split("\n"):
        m = SECTION.match(line)
        if m:
            f = re.match(r"\.(?:text|gnu\.linkonce\.t)\.(.+)$", m.group(2) or "")
            keep = True
            if f:
                n = there(f.group(1))
                keep = n in missing
                missing.discard(n)
                if keep:
                    line = '\t.section\t.text.FUN_%s,"ax",@progbits' % names[n]
            if keep:
                text.append(line)
            continue
        if line.startswith("\t.set\t.LTHUNK"):
            text.append(TOKEN.sub(rename, line))
            continue
        if not keep or re.match(r"^\t\.(ident|file|size|type|hidden)\b", line):
            continue
        if re.match(r"^\t\.(string|ascii)", line):
            text.append(line)
            continue
        line = TOKEN.sub(rename, line)
        m = LABEL.match(line) or re.match(r"\t\.comm\t([^,]+)", line)
        if m and m.group(1).startswith("d_"):
            if m.group(1) in seen:
                line = "twice_%d_" % len(text) + line.split("\t")[-1]
                line = "\t.comm\t" + line if "," in line else line
            elif not mine:
                text.append("\t.weak\t" + m.group(1))
            seen.add(m.group(1))
        if not mine and not line.startswith("\t.global\tFUN_"):
            line = line.replace("\t.global\t", "\t.weak\t")
        text.append(line)
    if missing and not partial:
        sys.exit("%s does not define %s" % (source, " ".join(sorted(missing))))
    with open(out, "w", encoding="latin-1") as f:
        f.write("\n".join(text).rstrip("\n") + "\n")


if __name__ == "__main__":
    main()
