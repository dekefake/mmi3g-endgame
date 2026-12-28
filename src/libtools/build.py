import os

out = "libtools.so"
orig = "ifs-root_41/mnt/ifs-root/usr/lib/libtools.so"

ZLIB_FOLDER = ".cache/zlib-1.2.2"
ZLIB = ("zlib-1.2.2.tar.gz", "ebb6f4ded5d95b9c4915c60b53926e4268c4ff06079a4ee15b1714df16d61881",
        "https://zlib.net/fossils/zlib-1.2.2.tar.gz",
        "https://downloads.sourceforge.net/project/libpng/zlib/1.2.2/zlib-1.2.2.tar.gz")
FLAGS = ("-fno-omit-frame-pointer -falign-functions=1 -falign-jumps=1 -falign-labels=1 -falign-loops=1 -Os -fPIC "
         "-ffunction-sections -fno-gcse %s -fno-zero-initialized-in-bss -Isrc/libtools")
OWN = FLAGS % "-fno-unit-at-a-time -fdata-sections"
LOCAL = r"""sed 's/^\t\.section\t\.data\.rel.*/\t.section\t.data.rel.local,"aw",@progbits/' $in > $out"""


def build(b):
    names = [name for name, in b.words(b.source("objects.txt"))]
    norm_gen, unicode, patch = map(b.source, ("norm_gen.py", "UnicodeData-4.0.1.txt", "zlib-1.2.2.patch"))
    sources = {name: b.source(name + ".c") for name in names if os.path.exists(b.source(name + ".c"))}
    sources["norm_tables"] = b.run("norm_tables.c", "$python -I %s $in $out" % norm_gen, unicode, needs=[norm_gen])
    zlib = [name for name in names if name not in sources]
    fetched = dict(zip(zlib, b.fetch(ZLIB_FOLDER, [name + ".c" for name in zlib], *ZLIB)))
    fetched["inftrees"] = b.run("inftrees.c", "patch -s -o $out $in %s" % patch, fetched["inftrees"], needs=[patch])

    units = [b.cc(sources[name], OWN, "sh4", edit=LOCAL) if name in sources else
             b.cc(fetched[name], FLAGS % "-funit-at-a-time" + " -I" + ZLIB_FOLDER, "sh4", edit=LOCAL) for name in names]
    b.speech_library(units, "libpal_core.so", "libm.so.2", "libasound.so.2", exports=b.source("libtools.map"))
