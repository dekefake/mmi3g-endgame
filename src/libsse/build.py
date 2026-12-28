out = "libsse.so"
orig = "ifs-root_41/mnt/ifs-root/usr/lib/libsse.so"

FLAGS = ("-fno-omit-frame-pointer -falign-functions=1 -falign-jumps=1 -falign-labels=1 -falign-loops=1 -Os -fPIC "
         "-ffunction-sections -fno-gcse -fno-unit-at-a-time -fno-zero-initialized-in-bss -Isrc/libsse")


def build(b):
    units = [b.cc(name + ".c", FLAGS, "sh4", edit=b.DATA_REL) for name, in b.words(b.source("objects.txt"))]
    b.speech_library(units, "libpal_core.so", "libtools.so", "libm.so.2", "libasound.so.2",
                     exports=b.source("libsse.map"))
