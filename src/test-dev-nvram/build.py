out = "test-dev-nvram"
orig = "ifs-root_41/mnt/ifs-root/usr/bin/test-dev-nvram"


def build(b):
    b.ld = "2.15"
    start, end = b.crt("crti", "crt1", "crtbegin")
    libgcc = b.archive("libgcc.a", b.lib1func("set_fpscr", "sh3e", strip=True, abs=True))
    libc = b.stub("libc.so.2", "sdk2.sizes")
    unit = b.cc("test-dev-nvram.c", "-O0", "sh3e", headers="none", objcopy=b.ABS)

    program = b.link("test-dev-nvram.ld", *start, unit, libgcc, libc, *end)
    b.qnx_info(program, "test-dev-nvram", usage="test-dev-nvram.c", NAME="test-dev-nvram",
               DATE="2006/08/07_14-56-16_UTC", HOST="OEKAP81W", USER="JFelleisen",
               PLABEL="PL_qnx_test-dev-nvram_06321A", QNX_VERSION="632",
               QNX_LABEL="RL_qnx_os_632_PSP2b_06311A", GCC_VERSION="3.4.4", CPU="sh")
