out = "dev-i2c-hbfpga"
orig = "ifs-root_41/mnt/ifs-root/usr/bin/dev-i2c-hbfpga"


def build(b):
    start, end = b.crt("crt1", "crti", "crtbegin", shared=False)
    original = b.firmware(orig)
    libc = b.soshdr("libc.so.2", original, b.firmware("ifs-root_41/proc/boot/libc.so.2"))

    order, parts = b.firmware_asm("dev-i2c-hbfpga", original, b.cobjects("layout/dev-i2c-hbfpga.cobjects"), "sh4a",
                                  {"@LIBC": libc})

    program = b.link("dev-i2c-hbfpga.elf", *start, "$$(cat %s)" % order, *end, needs=[*parts, libc])
    b.qnx_info(program, "dev-i2c-hbfpga", "--pack", "--no-final-newline", usage="dev-i2c-hbfpga.use",
               NAME="dev-i2c-hbfpga", DATE="2008/09/02_11-19-32_UTC", HOST="OEKAP1R3", USER="MKaya",
               PLABEL="PL_qnx_dev-i2c-hbfpga_08362A", QNX_VERSION="630", QNX_LABEL="RL_qnx_os_630SP2_PSP10_08353A",
               GCC_VERSION="3.4.4", CPU="sh")
