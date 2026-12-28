out = "if-start"
orig = "ifs-root_41/mnt/ifs-root/usr/bin/if-start"


def build(b):
    b.gcc, b.ld = "2.95", "2.15"
    start, end = b.crt("crti", "crt1", "crtbegin", nonote=(), shared=False, abs=False)
    libgcc = b.archive("libgcc.a", b.sdk("libgcc1", "--isa=sh3e"))
    libc = b.stub("libc.so.2", "sdk8.sizes")
    unit = b.cc("if-start.c", "-O3", "sh3e", headers="none")

    program = b.link("if-start.ld", *start, unit, libgcc, libc, *end, options="-z now -z nocombreloc -s")
    b.mkifs_strip(program, "if-start", "--zero-rw-paddr")
