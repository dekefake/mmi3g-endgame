out = "dev-sysregs"
orig = "ifs-root_41/mnt/ifs-root/usr/bin/dev-sysregs"

HBFAB, HBFACB = "src/deva-ctrl-hbfab", "src/deva-ctrl-hbfacb"
UNITS = """
    bcmu globals hblog main area open read write devctl status shutdown dma_error dma_error_isr dma_channels options
    shadow parse_line config fpga_attach cpu_map access
""".split()
PCIDMA = ("pcidma", HBFACB + "/pcidma_7751", HBFACB + "/pcidma_7780", HBFACB + "/pcidma_7785", HBFAB + "/pcidma_bitfield",
          "pcidma_fpga")


def build(b):
    start, end = b.crt("crt1", "crti", "crtbegin")
    libgcc = b.libgcc("set_fpscr", "ashldi3", isa="sh4a")
    libc, = b.stubs("libc.so.2", sizes="sdk10.sizes")
    units = [b.cc(name + ".c", "-I%s %s" % (HBFAB, flags), "sh4a", cpu="-m4a") for names, flags in (
        (UNITS, "-O2 -fomit-frame-pointer -fno-regmove"), (PCIDMA, "-O2 -fpic")) for name in names]

    program = b.link("dev-sysregs.elf", *start, *units, libgcc, libc, b.slog("sh4a"), *end)
    b.qnx_info(program, "dev-sysregs", "--fill-bss", "--data-paddr", usage="dev-sysregs.use", NAME="dev-sysregs",
               DATE="2008/09/23_12-41-04_UTC", HOST="OEKAP1R3", USER="MKaya", PLABEL="PL_qnx_dev-sysregs_08392A",
               QNX_VERSION="632", QNX_LABEL="RL_qnx_os_632_PSP3_08392A", GCC_VERSION="3.4.4", CPU="sh")
