out = "libpdiparser.so"
orig = "ifs-root_41/mnt/ifs-root/usr/lib/libpdiparser.so"

def build(b):
    units = [b.cc(name, b.SPEECH_FLAGS, b.speech_isa("sh3e"), edit=b.DATA_REL) for name in ("pdiparser.c", "codec.c", "utf8.c")]
    exports = b.write("libpdiparser.map", "VERSION { global: PDIParser_*; local: *; };\n")
    b.speech_library(units, "libpal_core.so", "libm.so.2", "libasound.so.2", exports=exports)
