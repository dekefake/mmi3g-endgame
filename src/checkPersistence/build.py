out = "checkPersistence"
orig = "ifs-root_41/mnt/ifs-root/usr/bin/checkPersistence"


def build(b):
    start, end = b.crt("crt1", "crti", "crtbegin", nonote=())
    libgcc = b.archive("libgcc.a", b.lib1func("set_fpscr", "sh3e", strip=True, abs=True))
    libc = b.stub("libc.so.2", "sdk2.sizes")
    unit = b.cc("checkPersistence.c", "-fno-builtin -O0", "sh3e", headers="none", objcopy=b.ABS)

    program = b.link("checkPersistence.elf", *start, unit, libgcc, libc, *end)
    b.mkifs_strip(program, "checkPersistence", "--fill-bss")
