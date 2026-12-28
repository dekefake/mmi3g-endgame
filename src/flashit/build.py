out = "flashit"
orig = "ifs-root_41/mnt/ifs-root/usr/bin/flashit"


def build(b):
    start, end = b.crt("crti", "crt1", "crtbegin")
    libgcc = b.archive("libgcc.a", *(b.lib1func(name, "sh4", strip=True, abs=True)
                                     for name in ("udivsi3_i4", "set_fpscr")))
    libc = b.stub("libc.so.2", "sdk2.sizes")
    unit = b.cc("flashit.c", "-O2 -fomit-frame-pointer -fno-regmove", "sh4", headers="sdk", objcopy=b.ABS)

    program = b.link("flashit.ld", *start, unit, libgcc, libc, *end)
    b.qnx_info(program, "flashit", "--pack", usage="flashit.c",
               NAME="flashit", DATE="2007/07/13_13-04-17_UTC", HOST="OEKAN22I", USER="BAchauer",
               PLABEL="PL_qnx_flashit_07285A", QNX_VERSION="632", QNX_LABEL="RL_qnx_os_632a_PSP3_07283A",
               GCC_VERSION="3.4.4", CPU="sh")
