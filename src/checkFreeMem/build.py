out = "checkFreeMem"
orig = "ifs-root_41/mnt/ifs-root/usr/bin/checkFreeMem"


def build(b):
    b.gcc = "2.95"
    start, end = b.crt("crti", "crt1", "crtbegin")
    libgcc = b.archive("libgcc.a", *(b.sdk(name, flags, abs=True) for name, flags in (
        ("libgcc1", "--isa=sh3e"), ("_udivsi3_i4", "--isa=sh4"), ("divdi", "--isa=sh3 --no-pad-sections"),
        ("_udivmoddi4", "--isa=sh4 --no-pad-sections"))))
    slog = b.slog("sh3e")
    libc = b.stub("libc.so.2", "sdk2.sizes")
    unit = b.cc("checkFreeMem.c", "-O0", "sh3e", objcopy=b.ABS)

    program = b.link("checkFreeMem.ld", *start, unit, libgcc, libc, slog, *end)
    b.qnx_info(program, "checkFreeMem", "--usemsg", "--note-size 0x20", usage_raw="checkFreeMem.use")
