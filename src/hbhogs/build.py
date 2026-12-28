out = "hbhogs"
orig = "efs-system_41/usr/bin/hbhogs"


def build(b):
    start, end = b.crt("crt1", "crti", "crtbegin", nonote=())
    libgcc = b.archive("libgcc.a", b.lib1func("set_fpscr", "sh4", strip=True), b.sdk("_floatdisf", "--isa=sh4"))
    libc = b.stub("libc.so.2", "sdk2.sizes")
    unit = b.cc("hbhogs.cc", "-fno-exceptions -fno-builtin -O0", "sh4", headers="none")

    program = b.link("hbhogs.ld", *start, unit, libgcc, libc, *end, options="-z now -z nocombreloc -s")
    b.qnx_usemsg(program, "hbhogs", "hbhogs.cc", "--note 1:shogs")
