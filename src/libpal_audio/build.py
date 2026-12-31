out = "libpal_audio.so"
orig = "ifs-root_41/mnt/ifs-root/usr/lib/libpal_audio.so"


def build(b):
    unit = b.cc("libpal_audio.c", "-Os -fPIC -ffunction-sections -fno-gcse", b.speech_isa("sh3e"), headers="none")
    exports = b.write("libpal_audio.map", "VERSION { global: StarRec_PAL_Audio*; local: *; };\n")
    b.speech_library([unit], "libasound.so.2", "libpal_core.so", "libm.so.2", exports=exports, plain=True, size=False)
