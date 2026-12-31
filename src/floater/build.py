out = "floater"
orig = "ifs-root_41/mnt/ifs-root/usr/apps/floater"
fw = "hnav-eu hnav-us"


def build(b):
    start, end = b.crt("crt1", "crti", "crtbegin", nonote=())
    libgcc = b.archive("libgcc.a", b.lib1func("set_fpscr", "sh3e", strip=True, abs=True))
    libc = b.stub("libc.so.2", "sdk2.sizes")
    unit = b.cc("floater.c", "-O0", "sh3e", headers="none", objcopy=b.ABS)

    program = b.link("floater.elf", *start, unit, libgcc, libc, *end)
    b.mkifs_strip(program, "floater", "--fill-bss")
