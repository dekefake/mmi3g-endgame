out = "devb-sdc-hbfpga"
orig = "ifs-root_41/mnt/ifs-root/usr/bin/devb-sdc-hbfpga"

HBFAB, HBFACB = "src/deva-ctrl-hbfab", "src/deva-ctrl-hbfacb"
BASE = "-O2 -fno-regmove -fno-crossjumping -fno-unit-at-a-time"
HARMAN = [
    ("src/pci-sh7785/bitmask", "-O2 -fno-regmove -fno-crossjumping"),
    ("dx", BASE),
    ("module", BASE),
    ("info", "-O2 -fno-regmove"),
    ("sdc_hw", BASE),
    ("sdc_init", BASE),
    ("sdc_card", BASE),
    ("sdc_ident", BASE + " -fno-trapping-math"),
    ("main", BASE),
    ("sdc_enumerate", BASE),
    ("attach", BASE),
    ("sim", BASE),
]
PCIDMA = ("pcidma", "pcidma_fpga", "pcidma_cpu", HBFACB + "/pcidma_7751", HBFACB + "/pcidma_7780",
          HBFACB + "/pcidma_7785", HBFAB + "/pcidma_bitfield")


def build(b):
    start, end = b.crt("crt1", "crti", "crtbegin")
    libgcc = b.libgcc("set_fpscr", "ashldi3", "divdi", "udivmoddi4", "clz", isa="sh4a")
    libcam, libc = b.stubs("libcam.so.2", "libc.so.2", sizes="sdk10.sizes")
    inc = "-I%s " % HBFAB
    harman = [b.cc(name + ".c", flags, "sh4a", cpu="-m4a", includes=inc) for name, flags in HARMAN]
    pcidma = [b.cc(name + ".c", "-O2 -fpic", "sh4a", cpu="-m4a", includes=inc) for name in PCIDMA]
    fmod = b.cc("fmod.c", "-O2 -fpic -fno-unit-at-a-time", "sh4a", cpu="-m4a", includes=inc)

    program = b.link("devb-sdc-hbfpga.elf", *start, *harman, *pcidma, libcam, fmod, libgcc, libc, *end)
    b.qnx_info(program, "devb-sdc-hbfpga", usage="devb-sdc-hbfpga.use", NAME="devb-sdc-hbfpga",
               DATE="2008/11/13_07-26-02_UTC", HOST="OEKAN238", USER="JFelleisen",
               PLABEL="PL_qnx_devb-sdc-hbfpga_FVer2.1.6_08464A", QNX_VERSION="632",
               QNX_LABEL="RL_qnx_os_632_PSP3_08452A", GCC_VERSION="3.4.4", CPU="sh")
