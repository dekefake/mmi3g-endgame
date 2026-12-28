out = "showtimes"
orig = "ifs-root_41/mnt/ifs-root/usr/sbin/showtimes"

FLAGS = ("-nostdinc -I$QNX_INCLUDE -D__QNX__ -D__QNXNTO__ -D__unix__ -D__ELF__ -D__SH__ -D__SH4__ -D__sh__ "
         "-D__LITTLEENDIAN__ -O2")


def build(b):
    b.gcc, b.ld = "2.95", "2.15"
    start, end = b.crt("crti", "crt1", "crtbegin", nonote=(), shared=False, abs=False)
    libgcc = b.archive("libgcc.a", b.sdk("libgcc1", "--isa=sh4"), b.sdk("_udivsi3_i4", "--isa=sh4"))
    libc = b.stub("libc.so.2", "sdk1.sizes")
    unit = b.cc("showtimes.c", FLAGS, "sh4", headers="none")

    program = b.link("showtimes.ld", *start, unit, libgcc, libc, *end, options="-z now -z nocombreloc -s")
    b.qnx_info(program, "showtimes", "--crlf", usage="showtimes.c", NAME="showtimes", DATE="2005/11/28_08-44-29_UTC",
               HOST="OEKAP81W", USER="JFelleisen", PLABEL="PL_qnx_showtimes_05481A", QNX_VERSION="630",
               QNX_LABEL="RL_qnx_os_630SP2_PSP6_EFTDK110_05464A", GCC_VERSION="2.95.3", CPU="sh")
