out = "pci-sh7785"
orig = "ifs-root_41/mnt/ifs-root/usr/bin/pci-sh7785"


def build(b):
    start, end = b.crt("crt1", "crti", "crtbegin")
    slog = b.slog("sh3e")
    original = b.firmware(orig)
    libc = b.soshdr("libc.so.2", original, b.firmware("ifs-root_41/proc/boot/libc.so.2"))

    order, parts = b.firmware_asm("pci-sh7785", original, b.cobjects("layout/pci-sh7785.cobjects"), "sh4a",
                                  {"@LIBS": libc}, real=b.defined(slog))

    program = b.link("pci-sh7785.elf", *start, "$$(cat %s)" % order, slog, *end, needs=[*parts, libc])
    b.qnx_info(program, "pci-sh7785", usage="pci-sh7785.use", NAME="pci-sh7785", DATE="2007/07/13_14-34-49_UTC",
               HOST="OEKAN22I", USER="BAchauer", PLABEL="PL_qnx_pci-sh7785_07285A", QNX_VERSION="632",
               QNX_LABEL="RL_qnx_os_632a_PSP3_07283A", GCC_VERSION="3.4.4", CPU="sh")
