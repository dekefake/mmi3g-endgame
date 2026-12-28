#!/usr/bin/env python3
"""The steps between compiled objects and the link of a binary that is still partly firmware asm. Each step owns the
folder it writes; a list file has a line `<name> <object> <.text address> [<section>=<address>...]` per object.

split    one -ffunction-sections source: an object per function in <folder>, listed in <list>
place    objects and lists: where every section goes, what it refers to, the link description and the link's input order
alias    the objects under the names their neighbours use, in <folder>, and the names the asm has to provide
units    the asm between the objects, assembled into <folder>"""
import argparse
import os
import shlex
import shutil
import subprocess
import sys

TOOLS = os.path.dirname(os.path.abspath(__file__))


def tool(name, *args):
    return subprocess.run([sys.executable, "-I", os.path.join(TOOLS, name), *args], check=True, text=True,
                          stdout=subprocess.PIPE).stdout


def run(command, *args):
    return subprocess.run([*shlex.split(command), *args], check=True, text=True, stdout=subprocess.PIPE).stdout


def write(path, lines):
    text = "".join(line + "\n" for line in lines)
    if not os.path.exists(path) or open(path).read() != text:
        with open(path, "w") as f:
            f.write(text)


def empty(folder):
    shutil.rmtree(folder, ignore_errors=True)
    os.makedirs(folder)
    return folder


def words(path):
    return [line.split() for line in open(path) if line.strip()]


def split(a):
    folder = empty(a.folder)
    exports, syms = os.path.join(folder, "exports.txt"), os.path.join(folder, "syms.txt")
    write(exports, sorted({p[1] for p in words(a.link) if p[0] == "export"}))
    write(syms, [])
    lits = os.path.join(folder, os.path.basename(a.source)[:-2] + ".lits")
    parts = [line.split() for line in tool("splitfuncs.py", "--data=" + a.data, "--lits=%s.s" % lits, a.source, folder,
                                           exports, a.link, syms).splitlines()]
    objects = [part[1] for part in parts]
    for obj in [lits + ".o"] + objects:
        run(a.assembler, "-o", obj, obj[:-2] + ".s")
    for line in tool("litresolve.py", a.original, lits + ".o", *objects).splitlines():
        obj, *renames = line.split()
        run(a.objcopy, *renames, obj)
    write(a.list, map(" ".join, parts))


def place(a):
    folder = empty(a.folder)
    lines = [line for entry in a.objects_or_lists for line in
             ([entry] if " " in entry else open(entry).read().splitlines())]
    everything = os.path.join(folder, "objects.txt")
    write(everything, lines)
    tool("cplace.py", *(["--real", a.real] if a.real else []), a.link, everything, folder)
    placed, placement, extern, members = [], [], [], []
    for name, obj, *_ in map(str.split, lines):
        for p in words(os.path.join(folder, name + ".place")):
            {"object": placed, "place": placement, "extern": extern}[p[0]].append(" ".join(p if p[0] == "object" else p[1:]))
        members.append("%s %s/%s" % (name, a.objects, os.path.basename(obj)))
    for name, content in (("placed", placed), ("members", members)):
        write(os.path.join(folder, name + ".txt"), content)
    new = os.path.join(folder, "link.txt")
    libraries = dict(pair.split("=", 1) for pair in a.library)
    order = tool("link_order.py", a.link, os.path.join(folder, "placed.txt"), os.path.join(folder, "members.txt"), new)
    write(a.output + "/link.txt", open(new).read().splitlines())
    write(a.output + "/order.txt", [libraries.get(word, word.replace("units/", a.units + "/")) for word in order.split()])
    write(a.output + "/placement.txt", placement)
    write(a.output + "/extern.txt", extern)
    write(a.output + "/objects.txt", [line.split()[1] for line in lines])


def alias(a):
    folder = empty(a.folder)
    objects = [p[0] for p in words(a.output + "/objects.txt")]
    renames = {p[0]: p[1:] for p in map(str.split, tool("pss_alias.py", a.output + "/placement.txt",
                                                        a.output + "/extern.txt", *objects).splitlines())}
    final = []
    for obj in objects:
        final.append(os.path.join(folder, os.path.basename(obj)))
        if obj in renames:
            run(a.objcopy, *renames[obj], obj, final[-1])
        else:
            shutil.copy(obj, final[-1])
    defined = {p[2] for p in map(str.split, run(a.nm, "--defined-only", *final).splitlines()) if len(p) == 3}
    undefined = {p[1] for p in map(str.split, run(a.nm, "-u", *final).splitlines()) if len(p) == 2}
    write(a.output + "/need.txt", [line for line in sorted(set(open(a.output + "/extern.txt").read().splitlines()))
                                   if line.split()[0] in undefined - defined])


def units(a):
    folder = empty(a.folder)
    tool("linkasm.py", *(["--pic", a.pic] if a.pic else []), "--objects", a.objects, "--placement",
         a.output + "/placement.txt", "--need-file", a.output + "/need.txt", a.output + "/image", a.output + "/gen", a.output + "/link.txt", folder)
    for name in sorted(os.listdir(folder)):
        run(a.assembler, "-o", os.path.join(folder, name[:-2] + ".o"), os.path.join(folder, name))


def main():
    parser = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    steps = parser.add_subparsers(dest="step", required=True)
    for step, options in ((split, "assembler objcopy data original link source folder list"),
                          (place, "link objects units output folder"), (alias, "objcopy nm output folder"),
                          (units, "assembler objects output folder")):
        sub = steps.add_parser(step.__name__)
        for option in options.split():
            sub.add_argument("--" + option, required=True)
        sub.set_defaults(run=step)
        if step is place:
            sub.add_argument("--library", action="append", default=[], help="@<name in the link description>=<file>")
            sub.add_argument("--real", help="names objects outside the list define")
            sub.add_argument("objects_or_lists", nargs="*")
        if step is units:
            sub.add_argument("--pic", help="the firmware file, for its GOT and PLT words")
    args = parser.parse_args()
    args.run(args)


if __name__ == "__main__":
    main()
