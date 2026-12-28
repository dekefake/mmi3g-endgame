out = "libpdiparser.so"
orig = "ifs-root_41/mnt/ifs-root/usr/lib/libpdiparser.so"

FLAGS = ("-fno-omit-frame-pointer -falign-functions=1 -falign-jumps=1 -falign-labels=1 -falign-loops=1 -Os -fPIC "
         "-ffunction-sections -fno-gcse -fno-unit-at-a-time -fno-zero-initialized-in-bss")


def build(b):
    units = [b.cc(name, FLAGS, "sh3e", edit=b.DATA_REL) for name in ("pdiparser.c", "codec.c", "utf8.c")]
    exports = b.write("libpdiparser.map", "VERSION { global: PDIParser_*; local: *; };\n")
    b.speech_library(units, "libpal_core.so", "libm.so.2", "libasound.so.2", exports=exports)
