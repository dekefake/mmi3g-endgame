out = "tagit"
orig = "efs-system_41/usr/bin/tagit"
fw = "hnav-eu hnav-us hnav-cn"


def build(b):
    b.gcc, b.ld = "2.95", "2.15"
    start, end = b.crt("crti", "crt1", "crtbegin")
    libgcc = b.archive("libgcc.a", *(b.sdk(name, flags, abs=True) for name, flags in (
        ("libgcc1", "--isa=sh3e"), ("_udivsi3_i4", "--isa=sh4"), ("divdi", "--isa=sh3 --no-pad-sections"),
        ("_udivmoddi4", "--isa=sh4 --no-pad-sections"))))
    slog = b.slog("sh3e")
    libc = b.stub("libc.so.2", "sdk2.sizes")
    unit = b.cc("tagit.c", "-O0", "sh3e", headers="none", objcopy=b.ABS)

    program = b.link("tagit.ld", *start, unit, libgcc, libc, slog, *end, options="-z now -z nocombreloc -s")
    b.run("tagit", "$python tools/qnx_usemsg.py --legacy $in $out src/tagit/tagit.c NAME=tagit "
          "DATE=2007-07-13WEDT-13:49:00", program, needs=["src/tagit/tagit.c"])
