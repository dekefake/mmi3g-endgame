out = "devb-sdc-hbfpga"
orig = "ifs-root_41/mnt/ifs-root/usr/bin/devb-sdc-hbfpga"


def build(b):
    start, end = b.crt("crt1", "crti", "crtbegin")
    libgcc = [b.lib1func("set_fpscr", "sh4a", strip=True), *(b.libgcc2(name, "sh4a") for name in (
        "ashldi3", "divdi", "udivmoddi4", "clz"))]
    original = b.firmware(orig)
    libcam = b.soshdr("libcam.so.2", original, b.firmware("ifs-root_41/mnt/ifs-root/lib/libcam.so.2"))
    libc = b.soshdr("libc.so.2", original, b.firmware("ifs-root_41/proc/boot/libc.so.2"))

    objects = b.cobjects("layout/devb-sdc-hbfpga.cobjects", includes="-Isrc/deva-ctrl-hbfab ")
    order, parts = b.firmware_asm("devb-sdc-hbfpga", original, objects, "sh4a",
                                  {"@CAM": libcam, "@LIBC": " ".join([*libgcc, libc])}, real=b.defined(*libgcc), pic=True)

    program = b.link("devb-sdc-hbfpga.elf", *start, "$$(cat %s)" % order, *end, needs=[*parts, *libgcc, libcam, libc])
    b.qnx_info(program, "devb-sdc-hbfpga", usage="devb-sdc-hbfpga.use", NAME="devb-sdc-hbfpga",
               DATE="2008/11/13_07-26-02_UTC", HOST="OEKAN238", USER="JFelleisen",
               PLABEL="PL_qnx_devb-sdc-hbfpga_FVer2.1.6_08464A", QNX_VERSION="632",
               QNX_LABEL="RL_qnx_os_632_PSP3_08452A", GCC_VERSION="3.4.4", CPU="sh")
