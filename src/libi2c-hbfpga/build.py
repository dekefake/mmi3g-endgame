out = "libi2c-hbfpga.so.1"
orig = "ifs-root_41/mnt/ifs-root/usr/lib/libi2c-hbfpga.so.1"


def build(b):
    b.gcc, b.ld = "2.95", "2.15"
    start, end = b.crt("crti", "crtbegin", old=True)
    libgcc = b.archive("libgcc.a", b.sdk("_sdivsi3_i4", "--isa=sh4"))
    libc = b.stub("libc.so.2", "sdk1.sizes")
    units = [b.cc(name, "-O2 -fPIC -fno-delayed-branch -fomit-frame-pointer -g", "sh4")
             for name in ("i2c_hbfpga.c", "trace.c")]
    slog = b.slog("sh3e", "$QNX_SLOG/slog.s", "--no-pad-sections")

    library = b.link_shared("libi2c-hbfpga.elf", "libi2c-hbfpga.so.1", *start, *units, libgcc, libc, slog, *end)
    b.qnx_info(library, "libi2c-hbfpga.so.1", size=False, usage="i2c_hbfpga.c", NAME="libi2c-hbfpga.so",
               DESCRIPTION="hbfpga library", DATE="2006/10/17-11:42:09-WEDT", STATE="Experimental", HOST="oekap84h",
               USER="TLink", GCC_VERSION="2.95.3", QNX_VERSION="630", QNX_LABEL="RL_qnx_os_630SP2_PSP8_TDK11_06222A")
