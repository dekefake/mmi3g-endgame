out = "libpal_nad_ctrl.so"
orig = "ifs-root_41/mnt/ifs-root/usr/lib/libpal_nad_ctrl.so"


def build(b):
    unit = b.cc("libpal_nad_ctrl.c", "-Os -fPIC -ffunction-sections -fno-gcse -Isrc/libpal_audio", b.speech_isa("sh3e"),
                headers="none")
    exports = b.write("libpal_nad_ctrl.map", "VERSION { global: StarRec_PAL_NAD*; local: *; };\n")
    b.speech_library([unit], "libpal_core.so", "libm.so.2", "libasound.so.2", exports=exports, plain=True, size=False)
