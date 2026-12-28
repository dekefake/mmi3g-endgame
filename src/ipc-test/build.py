out = "ipc-test"
orig = "ifs-root_41/mnt/ifs-root/usr/bin/ipc-test"


def build(b):
    b.ld = "2.15"
    start, end = b.crt("crti", "crt1", "crtbegin")
    libgcc = b.archive("libgcc.a", b.lib1func("set_fpscr", "sh3e", strip=True, abs=True))
    libc = b.stub("libc.so.2", "sdk3.sizes")
    units = [b.cc(name + ".c", "-O0", "sh3e", headers="none", objcopy=b.ABS)
             for name in ("ipc-test", "options", "script")]

    program = b.link("ipc-test.ld", *start, *units, libgcc, libc, *end)
    b.qnx_info(program, "ipc-test", usage="ipc-test.c",
               NAME="ipc-test", DATE="2006/11/03_12-10-21_UTC", HOST="OEKAP84H", USER="TLink",
               PLABEL="PL_qnx_ipc-test_06445A", QNX_VERSION="632", QNX_LABEL="RL_qnx_os_632_PSP1_06233A",
               GCC_VERSION="3.4.4", CPU="sh")
