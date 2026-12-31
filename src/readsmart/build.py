out = "readsmart"
orig = "ifs-root_41/mnt/ifs-root/usr/bin/readsmart"
fw = "hnav-eu hnav-us hnav-cn"


def build(b):
    b.gcc, b.ld = "2.95", "2.15"
    start, end = b.crt("crti", "crt1", "crtbegin", shared=False)
    libgcc = b.archive("libgcc.a", b.sdk("libgcc1", "--isa=sh3e", abs=True),
                       b.sdk("_udivsi3_i4", "--isa=sh4", abs=True))
    slog = b.slog("sh3e", "qnx/slog/slog-nopic.s", "--no-pad-sections")
    libc = b.stub("libc.so.2", "sdk1.sizes")
    units = [b.cc(name, "-O0 -g -I$GCC_2_95_3/gcc/ginclude", "sh3e", headers="none", objcopy=b.ABS)
             for name in ("hblog.c", "readsmart.c")]

    program = b.link("readsmart.ld", *start, *units, libgcc, libc, slog, *end)
    b.qnx_info(program, "readsmart", "--pack", usage="readsmart.c", NAME="readsmart", DATE="2006/05/22_15-08-10_UTC",
               HOST="LAP_SBEHNSEN", USER="sbehnsen", PLABEL="PL_qnx_readsmart_06211A", QNX_VERSION="630",
               QNX_LABEL="RL_qnx_os_630SP2_PSP8_INFOREP_06145A", GCC_VERSION="2.95.3", CPU="sh")
