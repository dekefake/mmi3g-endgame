out = "thogs"
orig = "ifs-root_41/mnt/ifs-root/usr/bin/thogs"
fw = "hnav-eu hnav-us hnav-cn"

UNITS = ("main.cc", "SignalHandler.cc", "THBVector.cc", "tbox_log.c", "proc_utils.c", "tbox_spot_commander.c",
         "tbox_partitions.c")


def build(b):
    start, end = b.crt("crt1", "crti", "crtbegin")
    slog = b.slog("sh4")
    libgcc = b.archive("libgcc.a", *(b.lib1func(name, "sh4", strip=True)
                                     for name in ("sdivsi3_i4", "set_fpscr", "udivsi3_i4")),
                       b.sdk("_floatdisf", "--isa=sh4"),
                       *(b.libgcc2(name, "sh4") for name in ("divdi", "udivmoddi4", "clz")))
    libecpp, libc = (b.stub(name, "sdk3.sizes") for name in ("libecpp-ne.so.4", "libc.so.2"))
    units = [b.cc(name, b.cflags(b.source(name)), "sh4") for name in UNITS]

    program = b.link("thogs.elf", *start, *units, libecpp, libgcc, libc, slog, *end)
    b.qnx_info(program, "thogs", usage="thogs.use", NAME="thogs", DATE="2008-10-28WEST-13:33:07",
               TOOLBOX_VERSION="T08.11", QNX_VERSION="MOMENTICS_6_3_2", QNX_LABEL="RL_qnx_os_632_PSP3_08432A",
               GCC_VERSION="3_4_4", CPU="SH4")
