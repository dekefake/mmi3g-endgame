out = "deva-ctrl-hbfacb.so"
orig = "ifs-root_41/mnt/ifs-root/usr/lib/deva-ctrl-hbfacb.so"

HBFAB = "src/deva-ctrl-hbfab/"
UNITS = [HBFAB + "fpga.c", "hbfacb.c", "signal.c", "modulversion.c", "pcidma.c", "pcidma_7751.c", "pcidma_7780.c",
         "pcidma_7785.c", HBFAB + "pcidma_bitfield.c", "pcidma_fpga.c"]
FLAGS = ("-nostdinc -Isrc/deva-ctrl-hbfacb -Isrc/deva-ctrl-hbfab/include -Isrc/deva-ctrl-hbfab -I$QNX_INCLUDE "
         "-D__QNX__ -D__QNXNTO__ -D__SH__ -D__LITTLEENDIAN__ -D__unix__ -D__ELF__ -O2 -g -fPIC -fno-delayed-branch")


def build(b):
    b.ld = "2.15"
    start, end = b.crt("crti", "crtbegin", old=True)
    libgcc = b.archive("libgcc.a", *[b.sdk(name, "--isa=sh4") for name in (
        "_sdivsi3_i4", "_udivsi3_i4", "libgcc-3.4-fpic")])
    libc = b.stub("libc.so.2", "sdk1.sizes")
    slog = b.slog("sh3e", "$QNX_SLOG/slog.s", "--no-pad-sections")
    units = [b.cc(source, FLAGS, "sh4a", cpu="-m4a", headers="none",
                  edit="cp $in $out && $python tools/mergestr.py $out") for source in UNITS]

    library = b.link_shared("deva-ctrl-hbfacb.elf", "deva-ctrl-hbfacb.so", *start, *units, libgcc, libc, slog, *end)
    b.qnx_info(library, "deva-ctrl-hbfacb.so", "--e-flags 0x11", poke="leftovers.txt", usage="hbfacb.c",
               NAME="deva-ctrl-hbfacb.so", DATE="2007/05/04_09-40-04_UTC", HOST="LAP_SBEHNSEN", USER="sbehnsen",
               PLABEL="PL_qnx_deva-ctrl-hbfacb_07185A", QNX_VERSION="630", QNX_LABEL="RL_qnx_os_630SP2_PSP10_07142A",
               GCC_VERSION="3.4.4", CPU="sh")
