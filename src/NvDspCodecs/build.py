import os
import re
import sys

sys.path.insert(0, "tools")
import ticoff
import ticompile

out = "NvDspCodecs.elf"
outs = "improved/NvDspCodecs.elf"
orig = "efs-system_41/etc/NvDspCodecs.elf"
fw = "hnav"

LAYOUT = "layout/NvDspCodecs.sections"
UNITS = "layout/NvDspCodecs.units"
FUNCTIONS = "layout/NvDspCodecs.functions"
IMPROVED = "layout/NvDspCodecs.improved"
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


def functions(b, needs, section, compilers, lines, layout=FUNCTIONS, place="", define=""):
    listed, split, gaps = {}, set(), {}
    for address, size, source, name, *flags in lines:
        if name.startswith(".gap="):
            gaps[source] = gaps.get(source, "") + " %s=%s" % (name[len(".gap="):], size)
            continue
        listed.setdefault(source, (flags, []))[1].append((int(address, 16), ticoff.unit_name(source, name)))
        if name.startswith(".text:"):
            split.add(source)
    headers = [path for path in b.files(b.folder) if path.endswith(".h")]
    for source, (flags, names) in listed.items():
        stem = os.path.splitext(os.path.relpath(source, b.folder))[0]
        version, flags = ticompile.version(flags)
        if version not in compilers:
            package, link, _ = ticompile.COMPILERS[version]
            compilers[version] = b.run(link, "nix build --out-link $out .#" + package)
        cgt = compilers[version]
        obj = b.run("%sti/%s.obj" % (place, stem), "$python tools/ticompile.py %s $in $out%s -- %s%s %s -i%s -i%s -i%s/include" % (
            cgt, gaps.get(source, ""), ticompile.COMPILERS[version][2], define, " ".join(["-mo"] * (source in split) + flags), os.path.dirname(source), b.folder, cgt),
                    source, needs=[cgt, *headers, *included(source)])
        placed = [(section(address), name) for address, name in names if section(address)]
        made = b.run(["%sunits/%s.s" % (place, name) for _, name in placed],
                     "$python tools/dspcoff.py %s %s $in $outdir/%sunits" % (layout, source, place), obj, needs=layout.split("+"))
        for (part, _), path in zip(placed, made):
            needs[part].append(path)


def build(b):
    parts = [(words[0], int(words[1], 16), int(words[2], 16)) for words in b.words(LAYOUT)]
    needs = {name: [] for name, _, _ in parts}

    def section(address):
        return next((n for n, start, size in parts if start <= address < start + size), None)

    for address, _, source, *flags in b.words(UNITS):
        needs[section(int(address, 16))].append(unit(b, source, flags or ["-O2"]))
    compilers = {}
    functions(b, needs, section, compilers, b.words(FUNCTIONS))
    image(b, needs, FUNCTIONS)

    layout, changed = FUNCTIONS + "+" + IMPROVED, {words[2] for words in b.words(IMPROVED)}
    improved = {name: list(units) for name, units in needs.items()}
    functions(b, improved, section, compilers, [["%x" % address, "%x" % size, source, name, *flags] for address, size, source, name, flags
                                                in ticoff.lines(layout) if source in changed], layout, "improved/", " -DIMPROVED")
    image(b, improved, layout, "improved/", pcipic)


def pcipic(b, program):
    folder, tool = b.folder + "/pcipic", "$BINUTILS_TIC6X/bin/tic6x-elf-"
    asm = b.run("improved/pcipic/pcipic.s", "%s -O2 -fno-builtin -mlong-calls -msdata=none -S -o $out $in" % CC, folder + "/pcipic.c",
                needs=[folder + "/pcipic.h", folder + "/dsp.h"])
    objects = [b.run("improved/pcipic/%s.o" % name, tool + "as -march=c64x -mlittle-endian -o $out $in", source)
               for name, source in (("entry", folder + "/entry.s"), ("pcipic", asm))]
    return b.run("improved/pcipic/pcipic.elf", tool + "ld -EL --no-warn-rwx-segments -T %s/pcipic.ld -R %s -o $out $in" % (folder, program),
                 *objects, needs=[folder + "/pcipic.ld", program])


def image(b, needs, layout, place="", added=None):
    *asm, script = b.run(["%sasm/%s.s" % (place, name) for name in needs] + [place + "asm/link.lds"],
                         "$python tools/dspasm.py $in %s %s %s %s $outdir/%sasm" % (LAYOUT, UNITS, layout, SYMBOLS, place), b.firmware(orig),
                         needs=[LAYOUT, UNITS, *layout.split("+"), SYMBOLS])
    objects = [b.run("%sobj/%s.o" % (place, name), "$BINUTILS_TIC6X/bin/tic6x-elf-as -march=c64x -mlittle-endian -mno-dsbt "
                     "%s-I $outdir/units -o $out $in" % ("-I $outdir/%sunits " % place if place else ""), source, needs=needs[name])
               for name, source in zip(needs, asm)]
    program = b.run(place + "NvDspCodecs.linked", "$BINUTILS_TIC6X/bin/tic6x-elf-ld -EL -e 0 --no-warn-rwx-segments -T %s "
                    "-o $out $in" % script, *objects, needs=[script])
    more = [added(b, program)] if added else []
    b.run(place + out, "$python tools/dspelf.py %s %s $out %s" % (program, LAYOUT, " ".join(more)), program, *more, needs=[LAYOUT])
