out = "proc_tracker"
fw = "hnav-eu hnav-us bnav-eu"
orig = "ifs-root_41/mnt/ifs-root/usr/bin/proc_tracker"


def build(b):
    start, end = b.crt("crt1", "crti", "crtbegin")
    sdivsi3, fpscr, udivsi3 = (b.lib1func(name, "sh4", strip=True)
                               for name in ("sdivsi3_i4", "set_fpscr", "udivsi3_i4"))
    divdi, udivmoddi4, clz = (b.libgcc2(name, "sh4") for name in ("divdi", "udivmoddi4", "clz"))
    libgcc = b.archive("libgcc.a", sdivsi3, fpscr, divdi, udivmoddi4, udivsi3, clz)
    libecpp, libc = b.stubs("libecpp-ne.so.4", "libc.so.2")
    units = [b.cc(name, b.cflags(b.source(name)), "sh4") for name in ("proc_tracker.c", "kprintf.c")]

    program = b.link("proc_tracker.elf", *start, *units, libecpp, libgcc, libc, *end)
    b.qnx_info(program, "proc_tracker", "--usemsg", "--note-size 0x5c", usage_raw="proc_tracker.usage",
               NAME="proc_tracker", DATE="2008-07-30WEDT-08:29:59", TOOLBOX_VERSION="T08.08",
               QNX_VERSION="MOMENTICS_6_3_2", QNX_LABEL=r"D:\p4\cocsys_products\sh4-qnx-m632-3.4.4-osp-trc-rel",
               GCC_VERSION="3_4_4", CPU="SH4")
