out = "checkPersistence"
orig = "ifs-root_41/mnt/ifs-root/usr/bin/checkPersistence"


def build(b):
    cn = b.fw == "hnav-cn"
    start, end = b.crt("crt1", "crti", "crtbegin", nonote=b.CRT if cn else (), abs=not cn)
    libgcc = b.archive("libgcc.a", b.lib1func("set_fpscr", "sh3e", strip=True, abs=not cn))
    libc = b.stub("libc.so.2", "sdk2.sizes")
    unit = b.cc("checkPersistence.c", "-fno-builtin -O0", "sh3e", headers="none",
                extra="-DNO_ARGC" if cn else "", objcopy="" if cn else b.ABS)

    program = b.link("checkPersistence.elf", *start, unit, libgcc, libc, *end, ld="2.18" if cn else None)
    b.mkifs_strip(program, "checkPersistence", "--fill-bss")
