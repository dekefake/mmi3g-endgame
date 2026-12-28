out = "libparsercreator.so"
orig = "ifs-root_41/mnt/ifs-root/usr/lib/libparsercreator.so"

UNITS = "gcfparse.c", "gcfstruct.c", "gcflexer.c", "gcfcreator.c", "gcflist.c", "gcfstring.c"
FLAGS = ("-Os -fPIC -ffunction-sections -fno-gcse -fno-unit-at-a-time -fno-zero-initialized-in-bss -fno-common "
         "-Isrc/libpal_audio")


def build(b):
    gotorder = b.run("gotorder.txt", "$python tools/gotorder.py $in > $out", b.source("libparsercreator.gotorder"))
    units = [b.cc(name, FLAGS, "sh3e", headers="pal", edit=b.DATA_REL, objcopy="$$(cat %s)" % gotorder,
                  program="$BINUTILS_2_16_1/binutils/objcopy", names=[gotorder]) for name in UNITS]
    exports = b.write("libparsercreator.map",
                      "VERSION { global: GCFParse_*; GCFStruct_*; GCFCreator_*; local: *; };\n")
    b.speech_library(units, "libpal_core.so", "libm.so.2", "libasound.so.2", exports=exports, plain=True)
