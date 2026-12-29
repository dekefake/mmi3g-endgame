#!/usr/bin/env python3
"""ticompile.py <cgt> <source.c> <out.obj> [name=size]... -- <flags>: compile with TI's compiler, a gap of the given size for each named function"""
import os
import re
import subprocess
import sys
import tempfile


def gapped(text, sizes):
    found, size, missing = [], None, set(sizes)
    for line in text.splitlines():
        if line.startswith(";* FUNCTION NAME:"):
            size = None
        label = re.match(r"(\w+):", line)
        if label and label[1] in sizes:
            size = sizes[label[1]]
            missing.discard(label[1])
            found += [line, "\t.space\t%d" % size]
        elif size is None:
            found.append(line)
        else:
            rest = line[label.end():] if label else line
            if label:
                found.append(label[0])
            if rest.strip().startswith(".") and not rest.strip().startswith(".align"):
                found.append("\t" + rest.strip())
    if missing:
        raise SystemExit("no function " + " ".join(sorted(missing)))
    return "\n".join(found) + "\n"


def compile(cgt, source, obj, sizes, flags):
    folder, stem = os.path.dirname(obj) or ".", os.path.splitext(os.path.basename(obj))[0]
    with tempfile.TemporaryDirectory() as work:
        command = [cgt + "/bin/cl6x", *flags, "-fr" + folder, "-ft" + work]
        if sizes:
            subprocess.run([*command, "-n", "-fs" + work, source], check=True)
            source = "%s/%s.asm" % (work, stem)
            text = gapped(open(source, encoding="latin-1").read(), sizes)
            open(source, "w", encoding="latin-1").write(text)
        subprocess.run([*command, "-c", source], check=True)


if __name__ == "__main__":
    split = sys.argv.index("--")
    cgt, source, obj, *gaps = sys.argv[1:split]
    compile(cgt, source, obj, {n: int(s, 16) for n, s in (g.split("=") for g in gaps)}, sys.argv[split + 1:])
