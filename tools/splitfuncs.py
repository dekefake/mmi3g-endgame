#!/usr/bin/env python3
"""Split GCC -ffunction-sections assembly of FUN_xxxxxxxx functions into one file per function (c_xxxxxxxx.s), each
hidden unless the exports list names it, so every function links as its own object. References to the FUN_ address
of an import's PLT entry or of an export, to the d_ address of an imported object and to the s_ address of an exported
string, use that name. An optional map of 'symbol address' lines first renames
symbols GCC names itself (constructors, destructors, thunks, vtables) to their FUN_/d_ address; a .rodata run whose
.LC literals are all in the map is dropped, its firmware copy is used; functions left
without an address are dropped as unused. A weak one below the source's first own function is the link's copy from an
earlier object: --weak=FILE lists those apart, for addresses no other source provides; --thunks keeps only the
this-adjusting thunks (_ZThn names of the map) of a source that exists for them; --data=ADDR is where d_ names start,
--lits=FILE moves the literals and __FUNCTION__ arrays GCC puts in .rodata into FILE as global __lit_ labels
(tools/litresolve.py binds them), --objend=FILE lists the addresses of functions that end an original object: two zero
bytes follow them. Variables named d_xxxxxxxx in sections of their own (-fdata-sections) link as objects too; weak ones
are another object's copy and are dropped. --sections='.bss=ADDR .ctors=ADDR .dtors=ADDR' places the entries of the
unit's static constructor and destructor, and its variables from ADDR on in the object of its first function. Prints
'name file address' lines for cplace.py."""
import os
import re
import sys

DATA = 0x093caf60
SEC = re.compile(r"^\t\.section\t\.(?:text|gnu\.linkonce\.t)\.([^,]+),|^\.section\t\.(FUN_[0-9a-f]{8}),")
REF = re.compile(r"\bFUN_([0-9a-f]{8})\b")
DREF = re.compile(r"\bd_([0-9a-f]{8})\b")
SREF = re.compile(r"\bs_([0-9a-f]{8})\b")
VAR = re.compile(r"^(?:\t\.global\td_\w+\n)?(\t\.section\t\.(data|bss)\.d_([0-9a-f]{8}),[^\n]*\n"
                 r"(?:(?!\t\.(?:section|text|global|weak|local|comm|ident)\b).*\n)*)", re.M)
WEAKVAR = re.compile(r"^\t\.weak\t(d_[0-9a-f]{8})\n\t\.section\t\.gnu\.linkonce\.[bd]\.\1,[^\n]*\n"
                     r"(?:(?!\t\.(?:section|text|global|weak|local|comm|ident)\b).*\n)*", re.M)


def is_code(address, data):
    return address < data or 0xf0000000 <= address < 0xf0000000 + DATA


def drop_bound_literals(text, syms):
    def drop(m):
        free = [n for n in re.findall(r"^(\.LC\d+):", m.group(0), re.M) if n not in syms]
        return m.group(0) if free else ""
    return re.sub(r"^\t\.section\t\.rodata\b[^\n]*\n(?:(?!\t\.section\t).*\n)*", drop, text, flags=re.M)


def main():
    args = [a for a in sys.argv[1:] if not a.startswith(("--data=", "--lits=", "--objend=", "--sections=", "--weak=", "--thunks"))]
    data = int(next((a[7:] for a in sys.argv[1:] if a.startswith("--data=")), "%x" % DATA), 16)
    lits = next((a[7:] for a in sys.argv[1:] if a.startswith("--lits=")), None)
    objend = next((a[9:] for a in sys.argv[1:] if a.startswith("--objend=")), None)
    objend = set(open(objend).read().split()) if objend else set()
    weakfile = next((a[7:] for a in sys.argv[1:] if a.startswith("--weak=")), None)
    sections = next((a[11:] for a in sys.argv[1:] if a.startswith("--sections=")), "")
    sections = dict(p.split("=") for p in sections.split())
    src, outdir, exports, link = args[:4]
    syms = {}
    thunks = set()
    if len(args) > 4:
        for line in open(args[4]):
            k, a = line.split()
            syms[k] = ("FUN_%08x" if is_code(int(a, 16), data) else "d_%08x") % int(a, 16)
            if k.startswith("_ZThn"):
                thunks.add(syms[k])
    exported = set(open(exports).read().split())
    named = {}
    imported = {}
    for line in open(link):
        p = line.split("#", 1)[0].split()
        if len(p) >= 3 and p[0] in ("import", "export"):
            named.setdefault(p[2], p[1])
            if p[0] == "import":
                imported.setdefault(p[2], p[1])
    text = open(src).read()
    if any(k.startswith(".LC") for k in syms):
        text = drop_bound_literals(text, syms)
    if syms:
        text = re.sub(r"(?<![\w$])(" + "|".join(map(re.escape, syms)) + r")\b", lambda r: syms[r.group(1)], text)
        text = re.sub(r"^\t\.(?:local|comm)\t(?:" + "|".join(sorted(set(syms.values()))) + r")\b.*\n", "", text, flags=re.M)
    alias = dict(re.findall(r"^\t\.set\t(\.LTHUNK\d+),(\S+)$", text, re.M))
    if alias:
        text = re.sub(r"^\t\.set\t\.LTHUNK\d+,\S+\n", "", text, flags=re.M)
        text = re.sub(r"\.LTHUNK\d+\b", lambda r: alias[r.group(0)], text)
    head = []
    funcs = []
    litlines = []
    inlit = False
    if lits:
        tag = re.sub(r"\W", "_", os.path.basename(lits).split(".")[0])
        text = re.sub(r"\.LC(\d+)\b", lambda r: "__lit_%s_%s" % (tag, r.group(1)), text)
        text = re.sub(r"\b__(?:FUNCTION|func|PRETTY_FUNCTION)__\.(\d+)\b", lambda r: "__lit_%s_f%s" % (tag, r.group(1)), text)
    tors = re.findall(r"^\t\.section\t\.([cd]tors),.*\n(?:\t\.align.*\n)?\t\.long\t(\w+)\n", text, re.M)
    text = re.sub(r"^\t\.section\t\.[cd]tors,.*\n(?:\t\.align.*\n)?\t\.long\t\w+\n", "", text, flags=re.M)
    tors = {f: s for s, f in tors}
    first = min(re.findall(r"^\t\.section\t\.text\.FUN_([0-9a-f]{8}),", text, re.M), default="")
    weak = set(re.findall(r"^\t\.section\t\.gnu\.linkonce\.t\.(FUN_[0-9a-f]{8}),", text, re.M))
    variables = []
    text = WEAKVAR.sub("", text)
    text = VAR.sub(lambda r: variables.append(r.groups()) or "", text)
    for line in text.splitlines():
        m = SEC.match(line)
        if lits and re.match(r"^\t\.section\t\.rodata(\.|$|,)", line):
            inlit = True
            litlines.append(line)
            continue
        if lits and re.match(r"^\t\.section\t\.gnu\.linkonce\.[rd]\.", line):
            inlit = None
            continue
        if m:
            inlit = False
        if inlit is None:
            continue
        if inlit:
            if re.match(r"^__lit_\w+:$", line):
                litlines.append("\t.global\t" + line[:-1])
            litlines.append(line)
            continue
        if m:
            name = m.group(1) or m.group(2)
            funcs.append((name, ["\t.section\t.text.%s,\"ax\",@progbits" % name]))
        elif line.startswith("\t.ident"):
            continue
        elif funcs:
            line = REF.sub(lambda r: named.get(r.group(1), r.group(0)), line)
            line = SREF.sub(lambda r: named.get(r.group(1), r.group(0)), line)
            funcs[-1][1].append(DREF.sub(lambda r: imported.get(r.group(1), r.group(0)), line))
        elif not line.startswith("\t.file"):
            head.append(line)
    own = sorted(variables, key=lambda v: v[2]) if ".bss" in sections else []
    if own:
        variables = []
        if own[0][2] != sections[".bss"]:
            sys.exit("%s: its variables start at %s, not at %s" % (src, own[0][2], sections[".bss"]))
    fallback = []
    for sec, body in funcs:
        m = re.match(r"FUN_([0-9a-f]{8})$", sec)
        if not m or "--thunks" in sys.argv and sec not in thunks:
            continue
        addr = m.group(1)
        early = sec in weak and addr < first
        if early and not weakfile:
            continue
        if any(l.startswith("\t.section") for l in body[1:]):
            sys.exit("%s: FUN_%s switches section; give it its own cobjects line" % (src, addr))
        name = named.get(addr, "FUN_" + addr)
        path = os.path.join(outdir, "c_%s.s" % addr)
        with open(path, "w") as f:
            f.write("\n".join(head + body) + "\n")
            if addr in objend:
                f.write("\t.short 0\n")
            if not any(l.strip() == ".global\t" + name for l in body):
                f.write("\t.global %s\n" % name)
            if name not in exported:
                f.write("\t.hidden %s\n" % name)
            if sec in tors:
                f.write("\t.section\t.%s,\"aw\",@progbits\n\t.align 2\n\t.long\t%s\n" % (tors[sec], name))
            for data, _, at in own:
                f.write("%s\t.global d_%s\n\t.hidden d_%s\n" % (data, at, at))
        place = " .%s=%s" % (tors[sec], sections["." + tors[sec]]) if sec in tors else ""
        place += "".join(" .%s.d_%s=%s" % (kind, at, at) for _, kind, at in own)
        own = []
        line = "c_%s %s.o %s%s" % (addr, path[:-2], addr, place)
        if early:
            fallback.append(line + "\n")
        else:
            print(line)
    for body, sec, addr in variables:
        path = os.path.join(outdir, "v_%s.s" % addr)
        body = REF.sub(lambda r: named.get(r.group(1), r.group(0)), body)
        with open(path, "w") as f:
            f.write("\t.little\n%s\t.global d_%s\n\t.hidden d_%s\n" % (body, addr, addr))
        print("v_%s %s.o 0 .%s.d_%s=%s" % (addr, path[:-2], sec, addr, addr))
    if weakfile:
        with open(weakfile, "w") as f:
            f.writelines(fallback)
    if lits:
        with open(lits, "w") as f:
            f.write("\n".join(litlines) + "\n")


if __name__ == "__main__":
    main()
