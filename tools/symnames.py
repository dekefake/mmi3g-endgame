#!/usr/bin/env python3
"""Give the symbols of a source's -ffunction-sections assembly the names of the `asmtree-syms` lines (FUN_<address>, or
d_<address> from the .rodata address on) and make every such name global, so that sources with an incomplete class
or a class of the same name link by address names. The lines of the other sources in the folder count too, except for
file-local names, so every copy of an inline function gets the same name and ld keeps the first. Sections stay as GCC
wrote them, renamed with their symbol.

usage: symnames.py <rodata address> <source> <in.s> <out.s>"""
import os
import re
import sys

OWN = re.compile(r"_Z41__static_init|_GLOBAL__|__tcf_")


def names(path):
    with open(path, encoding="latin-1") as f:
        for line in f:
            m = re.match(r"/\* asmtree-syms: (.*) \*/$", line)
            if m:
                for pair in m.group(1).split():
                    name, address = pair.split("=")
                    yield name, int(address, 16)


def main():
    rodata, source, src, out = int(sys.argv[1], 0), *sys.argv[2:5]
    text = open(src, encoding="latin-1").read()
    strong = set(re.findall(r"^\t\.global\t(\S+)", text, re.M)) & set(re.findall(r"^([\w$]+):", text, re.M))
    syms = {}
    folder = os.path.dirname(os.path.abspath(source))
    others = [os.path.join(folder, f) for f in sorted(os.listdir(folder)) if f.endswith((".c", ".cc"))]
    for path in others + [source]:
        for name, a in names(path):
            if path == source or not (OWN.match(name) or name in strong):
                syms[name] = "%s_%08x" % ("FUN" if a < rodata else "d", a)
    text = re.sub(r"(?<![\w$])[A-Za-z_][\w$]*", lambda m: syms.get(m.group(), m.group()), text)
    named = re.findall(r"^((?:FUN|d)_[0-9a-f]{8}):", text, re.M)
    declared = set(re.findall(r"^\t\.(?:global|weak|local)\t(\S+)", text, re.M))
    text += "".join("\t.global\t%s\n" % n for n in named if n not in declared)
    if os.path.exists(out) and open(out, encoding="latin-1").read() == text:
        return
    with open(out, "w", encoding="latin-1") as f:
        f.write(text)


if __name__ == "__main__":
    main()
