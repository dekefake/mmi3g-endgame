out = "libpal_core.so"
orig = "ifs-root_41/mnt/ifs-root/usr/lib/libpal_core.so"
differs = "Bluetooth audio thread priorities"

UNITS = "libpal_core", "timer", "math", "pipe", "vsnprintf", "dll", "fft", "mapfile", "crc"
FLAGS = "-fno-omit-frame-pointer -falign-functions=1 -falign-jumps=1 -falign-labels=1 -falign-loops=1"


def build(b):
    start, end = b.crt("crti", "crtbegin")
    libgcc = b.archive("libgcc.a", b.lib1func("set_fpscr", "sh3e", "--defsym __PIC__=1"))
    libasound, libm, libc = (b.stub(name, "sdk2.sizes") for name in ("libasound.so.2", "libm.so.2", "libc.so.2"))
    libsocket = b.stub("libsocket.so.2", "sdk2.sizes", versions=True)

    parked = b.files("src/libpal_core/asm")
    splice = "$python tools/splicefn.py $out src/libpal_core/asm"
    gotorder = b.run("gotorder.txt", "$python tools/gotorder.py $in > $out", b.source("libpal_core.gotorder"))
    units = [b.cc(name + ".c", FLAGS + " -Os -fPIC -ffunction-sections -fno-gcse -fno-unit-at-a-time "
                  "-fno-zero-initialized-in-bss", "sh4", headers="pal", needs=parked, names=[gotorder],
                  edit=r"sed 's/^\t\.section\t\.data\.rel.*/\t.data/' $in > $out && " + splice,
                  objcopy="$$(cat %s)" % gotorder, program="$BINUTILS_2_16_1/binutils/objcopy") for name in UNITS]
    hbsystime = b.cc("hbsystime.c", FLAGS + " -O2 -fno-regmove -frename-registers -fno-gcse -fno-defer-pop", "sh4",
                     headers="pal", edit="cp $in $out && " + splice, needs=parked)

    exports = b.write("libpal_core.map",
                      "VERSION { global: StarRec_*; internStarRec_*; starRec_*; local: *; };\n")
    library = b.link_shared("libpal_core.elf", "libpal_core.so", *start, *units, libm, libsocket, hbsystime, libasound,
                            libgcc, libc, *end, exports=exports)
    b.mkifs_strip(library, "libpal_core.so")
