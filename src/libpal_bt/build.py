out = "libpal_bt.so"
orig = "ifs-root_41/mnt/ifs-root/usr/lib/libpal_bt.so"
differs = "UART reader survives a lost byte and stops"

FLAGS = ("-Os -fPIC -ffunction-sections -fno-gcse -fno-unit-at-a-time -fno-zero-initialized-in-bss -fno-common "
         "-Isrc/libpal_audio")


def build(b):
    gotorder = b.run("gotorder.txt", "$python tools/gotorder.py $in > $out", b.source("libpal_bt.gotorder"))
    units = [b.cc(name, FLAGS, "sh3e", headers="pal", edit=b.DATA_REL, objcopy="$$(cat %s)" % gotorder,
                  program="$BINUTILS_2_16_1/binutils/objcopy", names=[gotorder]) for name in ("libpal_bt.c", "state.c")]
    exports = b.write("libpal_bt.map",
                      "VERSION { global: StarRec_PAL_BT*; getSpeedOption; getRadioType; local: *; };\n")
    b.speech_library(units, "libpal_core.so", "libm.so.2", "libasound.so.2", exports=exports, plain=True)
