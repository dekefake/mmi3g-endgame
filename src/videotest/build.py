out = "videotest"
orig = "ifs-root_41/mnt/ifs-root/usr/bin/videotest"


def build(b):
    start, end = b.crt("crt1", "crti", "crtbegin")
    libgf, libc = b.stubs("libgf.so.1", "libc.so.2", sizes="sdk9.sizes")
    unit = b.cc("videotest.c", "-O2 -fomit-frame-pointer -fno-regmove", "sh2e")

    program = b.link("videotest.elf", *start, unit, libgf, libc, *end)
    b.qnx_info(program, "videotest", usage="videotest.use", NAME="videotest", DATE="2008/04/08_08-15-28_UTC",
               HOST="OEVSN224", USER="HSaier", PLABEL="PL_qnx_dev-videoctrl_08152A", QNX_VERSION="632",
               QNX_LABEL="RL_qnx_os_632_PSP3_08134A", GCC_VERSION="3.4.4", CPU="sh")
