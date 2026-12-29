out = "NvDspCodecs.elf"
orig = "efs-system_41/etc/NvDspCodecs.elf"
fw = "hnav"

LAYOUT = "layout/NvDspCodecs.sections"
UNITS = "layout/NvDspCodecs.units"
SYMBOLS = "layout/NvDspCodecs.symbols"
CC = "$GCC_TIC6X/bin/tic6x-elf-gcc -march=c64x -mlittle-endian -ffreestanding"


def unit(b, source, flags):
    stem = source.rsplit("/", 1)[-1].rsplit(".", 1)[0]
    asm = b.run("cc/%s.s" % stem, "%s %s -S -o $out $in" % (CC, " ".join(flags)), source)
    return b.run("units/%s.s" % stem, "$python tools/dspunit.py $in $out " + stem, asm)


def build(b):
    parts = [(words[0], int(words[1], 16), int(words[2], 16)) for words in b.words(LAYOUT)]
    needs = {name: [] for name, _, _ in parts}
    for address, _, source, *flags in b.words(UNITS):
        name = next(n for n, start, size in parts if start <= int(address, 16) < start + size)
        needs[name].append(unit(b, source, flags or ["-O2"]))

    *asm, script = b.run(["asm/%s.s" % name for name in needs] + ["asm/link.lds"],
                         "$python tools/dspasm.py $in %s %s %s $outdir/asm" % (LAYOUT, UNITS, SYMBOLS), b.firmware(orig),
                         needs=[LAYOUT, UNITS, SYMBOLS])
    objects = [b.run("obj/%s.o" % name, "$BINUTILS_TIC6X/bin/tic6x-elf-as -march=c64x -mlittle-endian -mno-dsbt "
                     "-I $outdir/units -o $out $in", source, needs=needs[name]) for name, source in zip(needs, asm)]
    program = b.run("NvDspCodecs.linked", "$BINUTILS_TIC6X/bin/tic6x-elf-ld -EL -e 0 --no-warn-rwx-segments -T %s "
                    "-o $out $in" % script, *objects, needs=[script])
    b.run(out, "$python tools/dspelf.py $in %s $out" % LAYOUT, program, needs=[LAYOUT])
