out = "MMI3GPerfLoad"
orig = "ifs-root_41/mnt/ifs-root/usr/bin/MMI3GPerfLoad"


def build(b):
    b.gcc, b.ld = "2.95", "2.15"
    start, end = b.crt("crti", "crt1", "crtbegin", shared=False)
    floats = [b.libgcc2(name, "sh4", "--no-pad-sections", gcc="2.95") for name in ("floatdidf", "floatdisf")]
    libgcc = b.archive("libgcc.a", *floats, *(b.sdk(name, flags, abs=True) for name, flags in (
        ("_sdivsi3_i4", "--isa=sh4"), ("libgcc1", "--isa=sh3e"), ("divdi", "--isa=sh3 --no-pad-sections"),
        ("_udivmoddi4", "--isa=sh4 --no-pad-sections"), ("_udivsi3_i4", "--isa=sh4"))))
    slog = b.slog("sh3e", "qnx/slog/slog-nopic.s", "--no-pad-sections")
    libc = b.stub("libc.so.2", "sdk1.sizes")
    unit = b.cc("MMI3GPerfLoad.c", "-O0", "sh4", objcopy=b.ABS)

    program = b.link("MMI3GPerfLoad.ld", *start, unit, libgcc, libc, slog, *end)
    b.qnx_info(program, "MMI3GPerfLoad", "--usemsg", "--pack", "--note-size 0x54", usage_raw="MMI3GPerfLoad.use",
               NAME="MMI3GPerfLoad", DESCRIPTION="MMI3G Project Specific Tool", DATE="2005/11/24-09:29:43-WEST",
               STATE="Experimental", HOST="OEHEP005", USER="jschuler")
