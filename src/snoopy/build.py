out = "snoopy"
orig = "ifs-root_41/mnt/ifs-root/usr/bin/snoopy"


def build(b):
    start, end = b.crt("crt1", "crti", "crtbegin")
    slog = b.slog("sh4")
    libgcc = b.archive("libgcc.a", *(b.lib1func(name, "sh4", strip=True) for name in ("sdivsi3_i4", "set_fpscr")))
    libecpp, libc = b.stubs("libecpp-ne.so.4", "libc.so.2", sizes=b.write("libc.sizes", "resmgr_detach 360\n"))
    unit = b.cc("snoopy.c", b.cflags(b.source("snoopy.c")), "sh4")

    program = b.link("snoopy.elf", *start, unit, libecpp, libgcc, libc, slog, *end)
    b.qnx_info(program, "snoopy", usage="snoopy.use", NAME="snoopy", DATE="2008-04-30WEDT-14:14:42",
               TOOLBOX_VERSION="T08.05", QNX_VERSION="MOMENTICS_6_3_2",
               QNX_LABEL=r"D:\projects\SPOT\Spot_Trunk\Trunk\Toolbox_products\sh4-qnx-m632-3.4.4-osz-ntr-rel",
               GCC_VERSION="3_4_4", CPU="SH4")
