out = "libsse.so"
orig = "ifs-root_41/mnt/ifs-root/usr/lib/libsse.so"

def build(b):
    units = [b.cc(name + ".c", b.SPEECH_FLAGS + " -Isrc/libsse", b.speech_isa("sh4"), edit=b.DATA_REL)
             for name, in b.words(b.source("objects.txt"))]
    b.speech_library(units, "libpal_core.so", "libtools.so", "libm.so.2", "libasound.so.2",
                     exports=b.source("libsse.map"))
