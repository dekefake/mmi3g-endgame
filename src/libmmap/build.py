out = "libmmap.so.1"
orig = "ifs-root_41/mnt/ifs-root/usr/lib/libmmap.so.1"


def build(b):
    b.gcc, b.ld = "2.95", "2.15"
    start, end = b.crt("crti", "crtbegin", edits=["/__set_fpscr/d"])
    libc = b.stub("libc.so.2", "sdk2.sizes")
    unit = b.cc("libmmap.c", "-fPIC -O -fno-delayed-branch -fno-function-cse", headers="none")

    library = b.link_shared("libmmap.elf", "libmmap.so.1", *start, unit, libc, *end)
    b.mkifs_strip(library, "libmmap.so.1", size=False)
