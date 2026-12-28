out = "dev-adjmanager"
orig = "ifs-root_41/mnt/ifs-root/usr/bin/dev-adjmanager"

UNITS = "bios", "flash", "uptime", "crc", "byteorder", "startpattern", "main", "version"


def build(b):
    start, end = b.crt("crt1", "crti", "crtbegin")
    libgcc = b.libgcc("udivsi3_i4", "set_fpscr", "divdi", "udivmoddi4", "clz", isa="sh4")
    libc, = b.stubs("libc.so.2", sizes="sdk3.sizes")
    units = [b.cc(name + ".c", "-O2 -fomit-frame-pointer -fno-regmove -fno-crossjumping", "sh4") for name in UNITS]

    program = b.link("dev-adjmanager.elf", *start, *units, libgcc, libc, b.slog("sh4"), *end)
    b.qnx_info(program, "dev-adjmanager", "--fill-bss", "--data-paddr", "--crlf", usage="dev-adjmanager.use",
               NAME="dev-adjmanager", DATE="2008/04/29_12-08-24_UTC", HOST="OEKAP727", USER="WDoczkal",
               PLABEL="PL_qnx_dev-adjmanager_08182A", QNX_VERSION="632", QNX_LABEL="RL_qnx_os_632_PSP3_08154A",
               GCC_VERSION="3.4.4", CPU="sh")
