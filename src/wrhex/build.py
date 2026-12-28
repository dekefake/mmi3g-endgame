out = "wrhex"
orig = "ifs-root_41/mnt/ifs-root/usr/bin/wrhex"


def build(b):
    start, end = b.crt("crti", "crt1", "crtbegin")
    flags = "-O2 -fomit-frame-pointer -fno-regmove -fno-gcse-lm"
    units = [b.cc(name, flags, "sh3e", headers="sdk", objcopy=b.ABS) for name in ("hblog.c", "wrhex.c")]
    libgcc = b.archive("libgcc.a", b.lib1func("set_fpscr", "sh3e", strip=True, abs=True))
    libc = b.stub("libc.so.2", "sdk2.sizes")

    program = b.link("wrhex.ld", *start, *units, libgcc, libc, b.slog("sh3e"), *end)
    b.qnx_info(program, "wrhex", "--pack", usage="wrhex.c", NAME="wrhex", DATE="2008/04/30_15-21-20_UTC",
               HOST="OEKAP1R3", USER="MKaya", PLABEL="PL_qnx_dev-sysregs_08183A", QNX_VERSION="632",
               QNX_LABEL="RL_qnx_os_632_PSP3_08154A", GCC_VERSION="3.4.4", CPU="sh")
