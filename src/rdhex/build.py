out = "rdhex"
orig = "ifs-root_41/mnt/ifs-root/usr/bin/rdhex"


def build(b):
    start, end = b.crt("crti", "crt1", "crtbegin")
    flags = "-O2 -fomit-frame-pointer -fno-regmove -fno-gcse-lm"
    units = [b.cc(source, flags, isa="sh3e", abs=True) for source in ("hblog.c", "rdhex.c")]
    libgcc = b.libgcc("set_fpscr", isa="sh3e", abs=True)
    libc = b.stub("libc.so.2", sizes="sdk2.sizes")
    slog = b.slog(isa="sh3e")

    program = b.link("rdhex.ld", *start, *units, libgcc, libc, slog, *end)
    b.qnx_info(program, "rdhex", "--pack", usage="rdhex.c",
               NAME="rdhex", DATE="2008/04/30_15-12-41_UTC", HOST="OEKAP1R3", USER="MKaya",
               PLABEL="PL_qnx_dev-sysregs_08183A", QNX_VERSION="632", QNX_LABEL="RL_qnx_os_632_PSP3_08154A",
               GCC_VERSION="3.4.4", CPU="sh")
