out = "mmi3g-flashctl"
orig = "efs-system_41/usr/sbin/mmi3g-flashctl"


def build(b):
    start, end = b.crt("crt1", "crti", "crtbegin", nonote=())
    libgcc = b.archive("libgcc.a", b.lib1func("set_fpscr", "sh3e", strip=True))
    slog = b.slog("sh3e", edit=r"sed 's/\$$IQ: slog.c,v 1.17 \$$/$$IQ$$/' $in > $out")
    libc = b.stub("libc.so.2", "sdk2.sizes")
    unit = b.cc("mmi3g-flashctl.c", "-O0", "sh3e", headers="none")

    program = b.link("mmi3g-flashctl.ld", *start, unit, libgcc, libc, slog, *end, options="-z now -z nocombreloc -s")
    b.qnx_usemsg(program, "mmi3g-flashctl", "mmi3g-flashctl.c", "--legacy", "--crlf", "--no-final-newline")
