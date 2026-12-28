out = "lnAll"
orig = "ifs-root_41/mnt/ifs-root/bin/lnAll"


def build(b):
    b.gcc = "2.95"
    start, end = b.crt("crt1", "crti", "crtbegin", nonote=(), abs=False)
    libgcc = b.archive("libgcc.a", *(b.sdk(name, flags) for name, flags in (
        ("_movstr_i4", "--isa=sh3e --no-pad-sections"), ("libgcc1", "--isa=sh3e"),
        ("_movstr", "--isa=sh3e --no-pad-sections"))))
    libc = b.stub("libc.so.2", "sdk2.sizes")
    unit = b.cc("lnAll.c", "-O0", "sh3e", headers="none")

    program = b.link("lnAll.elf", *start, unit, libgcc, libc, *end, options="-z now -z nocombreloc -s -u __movstr")
    b.mkifs_strip(program, "lnAll", "--zero-rw-paddr")
