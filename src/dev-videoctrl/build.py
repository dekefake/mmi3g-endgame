out = "dev-videoctrl"
orig = "ifs-root_41/mnt/ifs-root/usr/bin/dev-videoctrl"


def build(b):
    start, end = b.crt("crt1", "crti", "crtbegin")
    libgf, libc = b.stubs("libgf.so.1", "libc.so.2", sizes="sdk9.sizes")
    unit = b.cc("videoctrl.c", "-O2 -fomit-frame-pointer -fno-regmove", "sh4a", cpu="-m4a")

    program = b.link("dev-videoctrl.elf", *start, unit, libgf, libc, *end)
    b.qnx_info(program, "dev-videoctrl", "--fill-bss", "--data-paddr", usage="dev-videoctrl.use", NAME="dev-videoctrl",
               DATE="2008/04/08_08-14-14_UTC", HOST="OEVSN224", USER="HSaier", PLABEL="PL_qnx_dev-videoctrl_08152A",
               QNX_VERSION="632", QNX_LABEL="RL_qnx_os_632_PSP3_08134A", GCC_VERSION="3.4.4", CPU="sh")
