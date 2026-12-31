#!/usr/bin/env python3
"""The steps between the objects of tools/appsource.py and the link of a binary with 145,000 of them (MMI3GApplication).
Every file is only written when it changes.

names    the import and export lines of the link description, and the exported names
place    link.txt (the link description with every object), symbols.txt (what the objects define, for linkasm.py),
         need.txt (what the asm has to define), renames.txt (names of the whole-source objects' neighbours),
         order.txt (the link's input order) and externs.txt (roots of the link)
alias    the whole-source objects with the names of renames.txt
regions  which parts of the firmware file are code, strings and data (layout.txt)
units    the asm between the objects, assembled; roots.txt lists its sections' labels
asm      the asm not replaced by an object yet, one file per function, for reading and for the gen*.py tools"""
import argparse
import gzip
import json
import os
import shutil
import subprocess
import sys
import tempfile

TOOLS = os.path.dirname(os.path.abspath(__file__))
sys.path.insert(0, TOOLS)
import cplace
from objmatch import symbols


def save(path, text):
    if not os.path.exists(path) or open(path).read() != text:
        with open(path + ".new", "w") as f:
            f.write(text)
        os.replace(path + ".new", path)


def lines(items):
    return "".join(item + "\n" for item in items)


def words(path):
    return [line.split() for line in open(path) if line.strip()]


def tool(name, *args, **how):
    return subprocess.run([sys.executable, "-I", "%s/%s" % (TOOLS, name), *args], check=True, text=True, **how)


def names(a):
    found = [line for line in open(a.link) if line.startswith(("import ", "export "))]
    save(a.output + "/names.txt", "".join(found))
    save(a.output + "/exports.txt", lines(sorted({line.split()[1] for line in found if line.startswith("export ")})))


def final(lists, dropped):
    single, split, weak = [], [], []
    for path in lists:
        for line in open(path):
            o = json.loads(line)
            {"single": single, "split": split, "weak": weak}[o["kind"]].append(o)
    last = {o["name"]: o for o in split}
    split = [last[name] for name in dict.fromkeys(o["name"] for o in split)]
    for o in weak:
        if o["name"] not in last:
            last[o["name"]] = o
            split.append(o)
    return single, [o for o in split if o["address"] not in dropped and not o["address"].startswith("f")]


def real_objects(a):
    placed = {}
    for obj, sec, addr in words(a.placement):
        placed.setdefault(obj, {})[sec] = int(addr, 16)
    out = []
    for group in a.real:
        for path in group.split()[1:]:
            o = open(os.path.join(a.output, path), "rb").read()
            secs = cplace.sections(o)
            out.append((placed.get(os.path.basename(path), {}), secs, list(symbols(o, secs))))
    return out


def place(a):
    dropped = {p[0] for p in words(a.dropped)} if a.dropped else set()
    single, split = final(a.lists, dropped)
    objects, real = single + split, real_objects(a)
    table, outsecs = {}, set()
    for p in words(a.link):
        if p[0] in ("import", "export"):
            table[p[1]] = int(p[2], 16)
        elif p[0] == "section":
            outsecs.add(p[1])
    for o in objects:
        for name, addr, *_ in o["known"]:
            table.setdefault(name, addr)
    defined, undefined, symbol_at, library = set(), set(), {}, set()
    for placed, secs, syms in real:
        for _, name, value, _, info, shndx in syms:
            if not name or info & 15 in (3, 4):
                continue
            (defined if shndx else undefined).add(name)
            if shndx and info >> 4:
                library.add(name)
            if info >> 4 == 1 and 0 < shndx < len(secs) and secs[shndx][0] in placed:
                symbol_at[placed[secs[shndx][0]] + value] = name
    extern = [(p[0], int(p[1], 16)) for p in words(a.extern)]
    extern += [("FUN_" + p[1], int(p[1], 16)) for p in words(a.jpegsyms)]
    for o in objects:
        for name in sorted(o["refs"]):
            addr = cplace.address(name, table)
            if name in library and name not in table:
                continue
            if addr is None:
                sys.exit("%s: no address for %s" % (o["path"], name))
            extern.append((name, addr))
    at = {}
    for o in sorted(single, key=lambda o: o["path"]):
        for name, addr, bind, kind, _ in o["known"]:
            if kind in (1, 2) and (bind == 1 or addr not in at):
                at[addr] = name
    want = {name: at[addr] for name, addr in extern if at.get(addr, name) != name}
    for o in objects:
        defined.update(o["local"], (k[0] for k in o["known"]))
        undefined.update(want.get(n, n) for n in o["undefined"]) if o["kind"] == "single" else undefined.update(o["undefined"])
        symbol_at.update((addr, name) for name, addr, bind, *_ in o["known"] if bind == 1)

    placed = ["object %s %s" % (o["name"], " ".join("%s %08x %08x" % (sec, start, end) for sec, (start, end) in
                                                    sorted(cplace.span(o["places"], outsecs).items()))) for o in objects]
    with tempfile.TemporaryDirectory() as tmp:
        save(tmp + "/placed", lines(placed))
        save(tmp + "/members", lines(a.real + ["%s %s" % (o["name"], o["path"] if o["kind"] != "single" else
                                                          "final/" + os.path.basename(o["path"])) for o in objects]))
        order = tool("link_order.py", a.link, tmp + "/placed", tmp + "/members", tmp + "/link", stdout=subprocess.PIPE).stdout
        save(a.output + "/link.txt", open(tmp + "/link").read())
    libraries = dict(pair.split("=", 1) for pair in a.library)
    save(a.output + "/order.txt", lines(n for word in order.split() for n in libraries.get(word, word).split(",")))
    save(a.output + "/symbols.txt", lines("%08x %s" % pair for pair in sorted(symbol_at.items())))
    save(a.output + "/need.txt", lines(sorted({"%s %08x" % pair for pair in extern
                                               if pair[0] in undefined and pair[0] not in defined})))
    save(a.output + "/renames.txt", lines(" ".join([o["path"], *("--redefine-sym=%s=%s" % (n, want[n])
                                                                 for n in o["undefined"] if n in want)]) for o in single))
    roots = [name for o in single for name, _, bind, kind, code in sorted(o["known"])
             if bind == 1 and code or bind == 2 and kind != 1]
    variables = [name for o in split for name, _, bind, kind, _ in sorted(o["known"]) if bind == 1 and kind == 1]
    save(a.output + "/externs.txt", lines(roots + ["FUN_" + o["address"] for o in split] + variables))


def alias(a):
    os.makedirs(a.output + "/final", exist_ok=True)
    for path, *renames in words(a.output + "/renames.txt"):
        new = "%s/final/%s" % (a.output, os.path.basename(path))
        subprocess.run([a.objcopy, *renames, "%s/%s" % (a.output, path), new + ".new"], check=True)
        os.replace(new + ".new", new)


def regions(a):
    with tempfile.TemporaryDirectory() as tmp:
        tool("asmtree.py", "gen", "--incbin", a.original, a.bodies, tmp + "/gen", stdout=subprocess.DEVNULL)
        os.makedirs(a.output + "/gen", exist_ok=True)
        save(a.output + "/gen/layout.txt", open(tmp + "/gen/layout.txt").read())


def units(a):
    folder = a.output + "/units"
    shutil.rmtree(folder, ignore_errors=True)
    tool("linkasm.py", "--align-units", "--symbols", a.output + "/symbols.txt", "--need-file", a.output + "/need.txt",
         a.original, a.output + "/gen", a.output + "/link.txt", folder)
    found = sorted(name for name in os.listdir(folder) if name.startswith("unit"))
    jobs = os.environ.get("BUILD_JOBS") or str(os.cpu_count())
    subprocess.run(["xargs", "-P", jobs, "-n", "200", "sh", "-c",
                    'for u; do %s --isa=sh4 --no-pad-sections -o "${u%%.s}.o" "$u" || exit 255; done' % a.assembler, "sh"],
                   input=lines(found), text=True, cwd=folder, check=True)
    labels = subprocess.run(["xargs", "sed", "-n", r"s/^\(__unit[0-9]*_[a-z]*\):$/\1/p"], input=lines(found), text=True,
                            cwd=folder, check=True, stdout=subprocess.PIPE).stdout
    with open(a.output + "/roots.txt", "w") as f:
        f.write(labels)


def asm(a):
    import asmsrc
    starts, ends = asmsrc.merged_spans(asmsrc.covered_spans(a.output + "/link.txt"))
    folder, kept = a.output + "/asm", set()
    for line in gzip.open(a.everything, "rt"):
        name, text = json.loads(line)
        offsets = [m.start() for m in asmsrc.SECTION.finditer(text)]
        keep = [text[:offsets[0]] if offsets else text]
        for start, end in zip(offsets, offsets[1:] + [len(text)]):
            at = int(text[start + 12:start + 20], 16)
            if asmsrc.coverage(at, at + asmsrc.region_size(text[start:end]), starts, ends) != "all":
                keep.append(text[start:end])
        text = "".join(keep).strip("\n")
        if text:
            os.makedirs(os.path.dirname("%s/%s" % (folder, name)), exist_ok=True)
            save("%s/%s" % (folder, name), text + "\n")
            kept.add(name)
    for at, _, found in os.walk(folder):
        for name in found:
            path = os.path.join(at, name)
            if os.path.relpath(path, folder) not in kept:
                os.remove(path)


def everything(a):
    with tempfile.TemporaryDirectory() as tmp:
        tool("asmtree.py", "gen", "--incbin", a.original, a.bodies, tmp + "/gen", stdout=subprocess.DEVNULL)
        tool("asmsrc.py", "split", tmp + "/gen", a.bodies, a.link, tmp + "/asm", stdout=subprocess.DEVNULL)
        with gzip.open(a.everything, "wt", 1) as f:
            for at, _, found in sorted(os.walk(tmp + "/asm")):
                for name in sorted(found):
                    path = os.path.join(at, name)
                    f.write(json.dumps([os.path.relpath(path, tmp + "/asm"), open(path).read()]) + "\n")


def main():
    ap = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    steps = ap.add_subparsers(dest="step", required=True)
    for step, options in ((names, "link"), (place, "link placement extern jpegsyms"), (alias, "objcopy"),
                          (regions, "original bodies"), (units, "original assembler"), (asm, "everything"),
                          (everything, "original bodies link everything")):
        sub = steps.add_parser(step.__name__)
        for option in ["output", *options.split()]:
            sub.add_argument("--" + option, required=option != "output" or step is not everything)
        sub.set_defaults(run=step)
        if step is place:
            sub.add_argument("--dropped", help="functions this firmware keeps as asm")
            sub.add_argument("--real", action="append", default=[], help="'<name> <object>...': a library in the link description")
            sub.add_argument("--library", action="append", default=[], help="@<name in the link description>=<file>,...")
            sub.add_argument("lists", type=lambda path: open(path[1:]).read().split(), help="@<file with the .list files>")
    args = ap.parse_args()
    args.run(args)


if __name__ == "__main__":
    main()
