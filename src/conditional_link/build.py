out = "conditional_link"
orig = "ifs-root_41/mnt/ifs-root/usr/bin/conditional_link"


def build(b):
    b.ld = "2.15"
    start, end = b.crt("crti", "crt1", "crtbegin", shared=False, abs=False)
    libgcc = b.archive("libgcc.a", *(b.lib1func(name, "sh4") for name in ("sdivsi3_i4", "set_fpscr")))
    libecpp, libc = (b.stub(name, "sdk1.sizes") for name in ("libecpp-ne.so.4", "libc.so.2"))
    unit = b.cc("conditional_link.c", "-O0", "sh4", headers="none")

    program = b.link("conditional_link.ld", *start, unit, libecpp, libgcc, libc, *end,
                     options="-z now -z nocombreloc -s")
    b.mkifs_strip(program, "conditional_link", "--legacy")
