out = "mme-update"
orig = "ifs-root_41/mnt/ifs-root/usr/bin/mme-update"

UNITS = "db", "options", "hblog", "linkmap", "main", "symlink", "sdcard", "usb"
STRIP = "-R .comment -R .ident"


def build(b):
    start, end = b.crt("crt1", "crti", "crtbegin", shared=False)
    bssorder = b.run("bssorder.txt", "$python tools/gotorder.py $in > $out", b.source("mme-update.bssorder"))
    units = [b.cc(name + ".c", "-Isrc/mme-update -O0 -fomit-frame-pointer", "sh4", names=[bssorder],
                  objcopy="%s $$(cat %s)" % (STRIP, bssorder)) for name in UNITS]
    units += [b.cc("src/qdb/%s.c" % name, "-Isrc/qdb -O1 -fno-function-cse -fno-delayed-branch", "sh4", gcc="2.95",
                   objcopy=STRIP) for name in ("qdb_connect", "qdb", "printf")]
    units += [b.lib1func(name, "sh4", "--no-pad-sections") for name in ("sdivsi3_i4", "set_fpscr")]
    units += [b.libgcc2(name, "sh4") for name in ("divdi", "udivmoddi4", "clz")]
    units.append(b.lib1func("udivsi3_i4", "sh4", "--no-pad-sections"))
    slog = b.cc("$QNX_SLOG/slog.c", "-O2 -fno-delayed-branch -msmallpools", "sh4", gcc="2.95",
                asflags="--no-pad-sections")
    libc, = b.stubs("libc.so.2", sizes="sdk14.sizes")

    program = b.link("mme-update.elf", *start, *units, libc, slog, *end)
    b.qnx_info(program, "mme-update", "--data-paddr", "--fill-bss", "--no-final-newline", usage="mme-update.use",
               NAME="mme-update", DATE="2008/03/04_16-15-10_UTC", HOST="OEKAP692", USER="NPatil",
               PLABEL="PL_qnx_vdev-medialaunch_08102A", QNX_VERSION="630",
               QNX_LABEL="RL_qnx_os_630SP2_PSP10_08101A", GCC_VERSION="3.4.4", CPU="sh")
