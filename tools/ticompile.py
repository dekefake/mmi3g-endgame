#!/usr/bin/env python3
"""ticompile.py <cgt> <source.c> <out.obj> [name=size]... -- <flags>: compile with TI's compiler, a gap of the given size for each named function"""
import os
import re
import subprocess
import sys
import tempfile

COMPILERS = {"5.1.0": ("ti-cgt-c6000", "cgt", "-mv6400 -g --mem_model:data=far"), "4.32": ("ti-cgt-c6000-4-32", "cgt-4.32", "-mv6400")}


def installed():
    text = open("nix/toolchains.nix").read()
    found = re.findall(r'name = "(ti_cgt_c6000_[^"]+)";\s*sha256 = "(\w+)";', text)
    paths = [subprocess.run(["nix-store", "--print-fixed-path", "sha256", digest, name], capture_output=True, text=True).stdout.strip()
             for name, digest in found]
    return bool(paths) and all(path and os.path.exists(path) for path in paths)


def version(flags):
    chosen = [flag for flag in flags if flag in COMPILERS]
    return chosen[0] if chosen else "5.1.0", [flag for flag in flags if flag not in COMPILERS]


def first_packet(lines):
    head = []
    for line in lines:
        if line[:1] not in (" ", "\t", "|") or not line.strip() or line.lstrip().startswith((".", ";")):
            continue
        if head and not line.lstrip().startswith("||"):
            break
        head.append(line)
    return head


def gapped(text, sizes):
    found, size, missing = [], None, set(sizes)
    lines = text.splitlines()
    for at, line in enumerate(lines):
        if line.startswith(";* FUNCTION NAME:"):
            size = None
        label = re.match(r"(\w+):", line)
        if label and label[1] in sizes:
            size = sizes[label[1]]
            missing.discard(label[1])
            found.append(line)
            head = first_packet(lines[at + 1:])
            found += head + ["\t.space\t%d" % (size - 4 * len(head))]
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
    with tempfile.TemporaryDirectory(prefix="ti", dir="/tmp") as work:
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
