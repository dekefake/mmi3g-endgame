out = "dev-ipc"
orig = "ifs-root_41/mnt/ifs-root/usr/bin/dev-ipc"

UNITS = """
    list strbuf flowctrl fpga hal version options handler main mutex queue channel script statistics thread timer trace
    cycles watchdog
""".split()


def build(b):
    start, end = b.crt("crt1", "crti", "crtbegin")
    libgcc = b.libgcc("udivsi3_i4", "set_fpscr", "divdi", "udivmoddi4", "clz", isa="sh4a")
    libc, = b.stubs("libc.so.2", sizes="sdk9.sizes")
    units = [b.cc(name + ".c", "-O2 -fomit-frame-pointer -fno-regmove", "sh4a", cpu="-m4a") for name in UNITS]

    program = b.link("dev-ipc.elf", *start, *units, libgcc, libc, b.slog("sh4a"), *end)
    b.qnx_info(program, "dev-ipc", usage="dev-ipc.use", NAME="dev-ipc", DATE="2008/04/18_05-44-15_UTC",
               HOST="OEKAP66P", USER="TLink", PLABEL="PL_qnx_dev-ipc_08165A", QNX_VERSION="632",
               QNX_LABEL="RL_qnx_os_632_PSP3_08154A", GCC_VERSION="3.4.4", CPU="sh")
