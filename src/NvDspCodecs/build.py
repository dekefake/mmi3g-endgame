import os
import sys

sys.path.insert(0, "tools")
import ticoff

out = "NvDspCodecs.elf"
orig = "efs-system_41/etc/NvDspCodecs.elf"
fw = "hnav"

LAYOUT = "layout/NvDspCodecs.sections"
UNITS = "layout/NvDspCodecs.units"
FUNCTIONS = "layout/NvDspCodecs.functions"
SYMBOLS = "layout/NvDspCodecs.symbols"
CC = "$GCC_TIC6X/bin/tic6x-elf-gcc -march=c64x -mlittle-endian -ffreestanding"
CL6X = "/bin/cl6x -mv6400 -g --mem_model:data=far"


def unit(b, source, flags):
    stem = source.rsplit("/", 1)[-1].rsplit(".", 1)[0]
    asm = b.run("cc/%s.s" % stem, "%s %s -S -o $out $in" % (CC, " ".join(flags)), source)
    return b.run("units/%s.s" % stem, "$python tools/dspunit.py $in $out " + stem, asm)


def functions(b, needs, section):
    listed, split = {}, set()
    for address, _, source, name, *flags in b.words(FUNCTIONS):
        listed.setdefault(source, (flags, []))[1].append((int(address, 16), ticoff.unit_name(source, name)))
        if name.startswith(".text:"):
            split.add(source)
    headers = [path for path in b.files(b.folder) if path.endswith(".h")]
    cgt = b.run("cgt", "nix build --out-link $out .#ti-cgt-c6000")
    for source, (flags, names) in listed.items():
        stem = os.path.splitext(os.path.relpath(source, b.folder))[0]
        folder = "%s/ti/%s" % (b.out, os.path.dirname(stem))
        obj = b.run("ti/%s.obj" % stem, "%s%s %s -i%s -i%s -i%s/include -c -fr%s -ft%s $in" % (
            cgt, CL6X, " ".join(["-mo"] * (source in split) + flags), os.path.dirname(source), b.folder, cgt, folder, folder), source, needs=[cgt, *headers])
        placed = [(section(address), name) for address, name in names if section(address)]
        made = b.run(["units/%s.s" % name for _, name in placed],
                     "$python tools/dspcoff.py %s %s $in $outdir/units" % (FUNCTIONS, source), obj, needs=[FUNCTIONS])
        for (part, _), path in zip(placed, made):
            needs[part].append(path)


def build(b):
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
