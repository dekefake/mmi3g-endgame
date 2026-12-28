import os

out = "libscp_core.so"
orig = "ifs-root_41/mnt/ifs-root/usr/lib/libscp_core.so"

FLAGS = ("-fno-omit-frame-pointer -falign-functions=1 -falign-jumps=1 -falign-labels=1 -falign-loops=1 -Os -fPIC "
         "-ffunction-sections -fno-gcse -fno-unit-at-a-time -fno-zero-initialized-in-bss -Isrc/libscp_core "
         "-Isrc/libparsercreator -Isrc/libpal_audio")


def build(b):
    paths = [b.source(name + ".c") for name, in b.words(b.source("objects.txt"))]
    paths = [path if os.path.exists(path) else path.replace(b.folder, "src/libparsercreator") for path in paths]
    units = [b.cc(path, FLAGS, "sh3e", edit=b.DATA_REL) for path in paths]
    b.speech_library(units, "libpal_core.so", "libparsercreator.so", "libtools.so", "libm.so.2", "libasound.so.2",
                     exports=b.source("libscp_core.map"))
