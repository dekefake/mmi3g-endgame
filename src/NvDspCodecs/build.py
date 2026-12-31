import os
import re
import sys

sys.path.insert(0, "tools")
import ticoff
import ticompile

out = "NvDspCodecs.elf"
orig = "efs-system_41/etc/NvDspCodecs.elf"
fw = "hnav-eu"

LAYOUT = "layout/NvDspCodecs.sections"
UNITS = "layout/NvDspCodecs.units"
FUNCTIONS = "layout/NvDspCodecs.functions"
SYMBOLS = "layout/NvDspCodecs.symbols"
CC = "$GCC_TIC6X/bin/tic6x-elf-gcc -march=c64x -mlittle-endian -ffreestanding"


def unit(b, source, flags):
    stem = source.rsplit("/", 1)[-1].rsplit(".", 1)[0]
    asm = b.run("cc/%s.s" % stem, "%s %s -S -o $out $in" % (CC, " ".join(flags)), source)
    return b.run("units/%s.s" % stem, "$python tools/dspunit.py $in $out " + stem, asm)


def included(source):
    found = []
    for name in re.findall(r'^#include "(.+\.c)"', open(source).read(), re.M):
        path = os.path.normpath(os.path.join(os.path.dirname(source), name))
        found += [path, *included(path)]
    return found


def compilers():
    return all(any(map(os.path.exists, os.environ.get(name, "").split())) for name in ("TI_CGT_C6000", "TI_CGT_C6000_4_32"))


def functions(b, needs, section):
    listed, split, gaps = {}, set(), {}
    for address, size, source, name, *flags in b.words(FUNCTIONS):
        if name.startswith(".gap="):
            gaps[source] = gaps.get(source, "") + " %s=%s" % (name[len(".gap="):], size)
            continue
        listed.setdefault(source, (flags, []))[1].append((int(address, 16), ticoff.unit_name(source, name)))
        if name.startswith(".text:"):
            split.add(source)
    headers = [path for path in b.files(b.folder) if path.endswith(".h")]
    compilers = {}
    for source, (flags, names) in listed.items():
        stem = os.path.splitext(os.path.relpath(source, b.folder))[0]
        version, flags = ticompile.version(flags)
        if version not in compilers:
            package, link, _ = ticompile.COMPILERS[version]
            compilers[version] = b.run(link, "nix build --out-link $out .#" + package)
        cgt = compilers[version]
        obj = b.run("ti/%s.obj" % stem, "$python tools/ticompile.py %s $in $out%s -- %s %s -i%s -i%s -i%s/include" % (
            cgt, gaps.get(source, ""), ticompile.COMPILERS[version][2], " ".join(["-mo"] * (source in split) + flags), os.path.dirname(source), b.folder, cgt),
                    source, needs=[cgt, *headers, *included(source)])
        placed = [(section(address), name) for address, name in names if section(address)]
        made = b.run(["units/%s.s" % name for _, name in placed],
                     "$python tools/dspcoff.py %s %s $in $outdir/units" % (FUNCTIONS, source), obj, needs=[FUNCTIONS])
        for (part, _), path in zip(placed, made):
            needs[part].append(path)


def build(b):
    if not compilers():
        print("NvDspCodecs: TI's compilers are not in the Nix store, the stock file is copied")
        b.run(out, "cp $in $out", b.firmware(orig))
        return
    parts = [(words[0], int(words[1], 16), int(words[2], 16)) for words in b.words(LAYOUT)]
    needs = {name: [] for name, _, _ in parts}

    def section(address):
        return next((n for n, start, size in parts if start <= address < start + size), None)

    for address, _, source, *flags in b.words(UNITS):
        needs[section(int(address, 16))].append(unit(b, source, flags or ["-O2"]))
    functions(b, needs, section)

    *asm, script = b.run(["asm/%s.s" % name for name in needs] + ["asm/link.lds"],
                         "$python tools/dspasm.py $in %s %s %s %s $outdir/asm" % (LAYOUT, UNITS, FUNCTIONS, SYMBOLS), b.firmware(orig),
                         needs=[LAYOUT, UNITS, FUNCTIONS, SYMBOLS])
    objects = [b.run("obj/%s.o" % name, "$BINUTILS_TIC6X/bin/tic6x-elf-as -march=c64x -mlittle-endian -mno-dsbt "
                     "-I $outdir/units -o $out $in", source, needs=needs[name]) for name, source in zip(needs, asm)]
    program = b.run("NvDspCodecs.linked", "$BINUTILS_TIC6X/bin/tic6x-elf-ld -EL -e 0 --no-warn-rwx-segments -T %s "
                    "-o $out $in" % script, *objects, needs=[script])
    b.run(out, "$python tools/dspelf.py $in %s $out" % LAYOUT, program, needs=[LAYOUT])
