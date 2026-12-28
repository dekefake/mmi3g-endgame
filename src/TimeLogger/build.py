out = "TimeLogger"
orig = "ifs-root_41/mnt/ifs-root/usr/apps/bench/TimeLogger"


def build(b):
    b.gcc, b.ld = "2.95", "2.15"
    start, end = b.crt("crti", "crt1", "crtbegin", nonote=(), shared=False, abs=False)
    libgcc = b.archive("libgcc.a", b.sdk("_sdivsi3_i4", "--isa=sh4"), b.sdk("_set_fpscr", "--isa=sh4"))
    libc = b.stub("libc.so.2", "sdk7.sizes",
                  edit=r"sed -i 's/^\t\.global __fpscr_values$$/\t.weak __fpscr_values/'")
    unit = b.cc("TimeLogger.c", "-O1", "sh4", headers="none")

    program = b.link("TimeLogger.ld", *start, unit, libgcc, libc, *end, options="-z now -z nocombreloc -s")
    b.mkifs_strip(program, "TimeLogger", "--fill-bss")
