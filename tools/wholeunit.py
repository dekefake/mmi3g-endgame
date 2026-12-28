#!/usr/bin/env python3
"""Turn the -ffunction-sections assembly of a whole source into one object's assembly: the functions that have a
FUN_xxxxxxxx address follow each other in .text, each aligned and padded like a section of its own, the others (constructor clones the link dropped as unused) go; this-adjusting
thunks stay. A weak function below the source's first own function is the link's copy from an earlier object and goes. The
names a dropped function uses stay referenced from .dropped, which is not loaded: they keep their .dynsym entries.
The weak vtables and .rodata follow in the order the assembler would create their sections.
Names map as in splitfuncs.py. A vtable stays, in .rodata, when the map gives it an address. Usage: wholeunit.py <in.s> <out.s> <exports> <link> <syms>"""
import re
import sys

FUNC = re.compile(r"^\t?\.section\t\.(?:text|gnu\.linkonce\.t)\.([^,]+),|^\.section\t\.(FUN_[0-9a-f]{8}),")
DATA = 0x0808AD0C


def text_after(text, line):
    start = text.index(line + "\n") + len(line) + 1
    end = text.find("\n\t.section\t", start)
    return text[start:end if end >= 0 else len(text)] + "\n"


def main():
    src, out, exports, link, symfile = sys.argv[1:6]
    syms = {}
    for line in open(symfile):
        k, a = line.split()
        syms[k] = ("FUN_%08x" if int(a, 16) < DATA else "d_%08x") % int(a, 16)
    exported = set(open(exports).read().split())
    names = set()
    named = {}
    imported = {}
    for line in open(link):
        p = line.split("#", 1)[0].split()
        if len(p) >= 3 and p[0] in ("import", "export"):
            names.add(p[1])
            named.setdefault(p[2], p[1])
            if p[0] == "import":
                imported.setdefault(p[2], p[1])
    text = open(src).read()
    if syms:
        text = re.sub(r"(?<![\w$])(" + "|".join(map(re.escape, syms)) + r")\b", lambda r: syms[r.group(1)], text)
    alias = dict(re.findall(r"^\t\.set\t(\.LTHUNK\d+),(\S+)$", text, re.M))
    text = re.sub(r"^\t\.set\t\.LTHUNK\d+,\S+\n", "", text, flags=re.M)
    text = re.sub(r"\.LTHUNK\d+\b", lambda r: alias[r.group(0)], text)
    text = re.sub(r"\bFUN_([0-9a-f]{8})\b", lambda r: named.get(r.group(1), r.group(0)), text)
    text = re.sub(r"\bd_([0-9a-f]{8})\b", lambda r: imported.get(r.group(1), r.group(0)), text)
    first = min(re.findall(r"^\t\.section\t\.text\.FUN_([0-9a-f]{8}),", text, re.M), default="")
    lines = []
    funcs = []
    ends = []
    after_thunk = False
    keep = True
    rodata = {}
    into = lines
    for line in text.splitlines():
        m = FUNC.match(line)
        if m:
            into = lines
            name = m.group(1) or m.group(2)
            thunk = name.startswith("_ZThn")
            keep = thunk or bool(re.match(r"FUN_[0-9a-f]{8}$", name)) or name in named.values()
            weak = ".gnu.linkonce." in line
            if weak and name[4:] < first:
                keep = False
            if not keep and not weak:
                used = [n for n in re.findall(r"^\t\.long\t(\w+)$", text_after(text, line), re.M) if n in names]
                if used:
                    lines.append('\t.section\t.dropped,"",@progbits')
                    lines += ["\t.vtable_entry %s, 0" % n for n in used]
            if keep:
                if not thunk:
                    funcs.append(name)
                body = text_after(text, line)
                align = 2 if "\t.align 2\n" in body or after_thunk else 1
                after_thunk = thunk
                lines += ["\t.text"] + ends + ["\t.align %d,0" % align]
                ends = ["\t.align %d" % align]
            continue
        elif line.startswith("\t.section\t.gnu.linkonce.r."):
            keep = bool(re.match(r"d_[0-9a-f]{8}$", line.split("\t")[2].split(",")[0][16:]))
            into = rodata.setdefault(line, []) if keep else lines
            continue
        elif line.startswith("\t.section\t.rodata"):
            keep = True
            into = rodata.setdefault(".rodata", [])
            continue
        elif line.startswith("\t.section\t.gnu.linkonce."):
            keep = False
            into = lines
        elif re.match(r"^\t\.(section\t|text|data|bss\b)", line):
            keep = True
            into = lines
        if keep and not line.startswith(("\t.ident", "\t.weak")):
            into.append(line)
    if rodata:
        lines.append("\t.section\t.rodata")
        for part in rodata.values():
            lines += part
    text = "\n".join(lines + ["\t.text"] + ends) + "\n"
    defined = set(re.findall(r"^((?:FUN|d)_[0-9a-f]{8}):", text, re.M)) | set(funcs)
    with open(out, "w") as f:
        f.write(text)
        for name in sorted(defined):
            f.write("\t.global %s\n" % name)
            if name not in exported:
                f.write("\t.hidden %s\n" % name)


if __name__ == "__main__":
    main()
