out = "libmhpfilter.so.1"
orig = "ifs-root_41/mnt/ifs-root/usr/lib/libmhpfilter.so.1"


def build(b):
    b.ld = "2.15"
    start, end = b.crt("crti", "crtbegin", old=True)
    libc = b.stub("libc.so.2", "sdk1.sizes")
    units = [b.cc(source, "-fPIC -O0 -g -Isrc/libmamacfilter", "sh3e", headers="none")
             for source in ("mhpfilter.c", "src/libmamacfilter/trace.c")]
    slog = b.slog("sh3e", "$QNX_SLOG/slog.s", "--no-pad-sections")

    library = b.link_shared("libmhpfilter.elf", "libmhpfilter.so.1", *start, *units, libc, slog, *end)
    b.qnx_info(library, "libmhpfilter.so.1", size=False, NAME="libmhpfilter.so", DESCRIPTION="MHP filter library",
               DATE="2006/10/31-10:48:38-WEST", STATE="Experimental", HOST="oekap84h", USER="TLink",
               GCC_VERSION="3.4.4", QNX_VERSION="630", QNX_LABEL="RL_qnx_os_630SP2_PSP10_AGTDK2_06413B")
