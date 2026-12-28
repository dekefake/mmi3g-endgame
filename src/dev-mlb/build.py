out = "dev-mlb"
orig = "ifs-root_41/mnt/ifs-root/usr/bin/dev-mlb"

DEVN = "src/devn-mlb"
UNITS = ("list", "strbuf", "fpga", "hal", "handler", "main", DEVN + "/mutex", "info", "options", "queue", "device",
         "script", DEVN + "/thread", DEVN + "/trace")


def build(b):
    start, end = b.crt("crt1", "crti", "crtbegin")
    libgcc = b.libgcc("set_fpscr", "divdi", "udivmoddi4", "clz", "udivsi3_i4", isa="sh4a")
    libc, = b.stubs("libc.so.2", sizes="sdk9.sizes")
    units = [b.cc(name + ".c", "-I%s -O2 -fomit-frame-pointer -fno-regmove" % DEVN, "sh4a", cpu="-m4a")
             for name in UNITS]

    program = b.link("dev-mlb.elf", *start, *units, libgcc, libc, b.slog("sh4a"), *end)
    b.qnx_info(program, "dev-mlb", usage="dev-mlb.use", NAME="dev-mlb", DATE="2008/04/18_05-37-06_UTC",
               HOST="OEKAP66P", USER="TLink", PLABEL="PL_qnx_dev-mlb_08165A", QNX_VERSION="632",
               QNX_LABEL="RL_qnx_os_632_PSP3_08154A", GCC_VERSION="3.4.4", CPU="sh")
