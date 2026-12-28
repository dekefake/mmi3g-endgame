out = "libjprof.so.1"
orig = "ifs-root_41/mnt/ifs-root/lsd/libjprof.so.1"


def build(b):
    b.gcc, b.ld = "2.95", "2.15"
    start, end = b.crt("crti", "crtbegin", old=True)
    libc = b.stub("libc.so.2", "sdk1.sizes")
    unit = b.cc("jprof.c", "-fPIC -O -fno-delayed-branch -fno-function-cse", headers="none")
    slog = b.slog("sh3e", "$QNX_SLOG/slog.s", "--no-pad-sections")

    library = b.link_shared("libjprof.elf", "libjprof.so.1", *start, unit, libc, slog, *end)
    b.mkifs_strip(library, "libjprof.so.1", size=False)
