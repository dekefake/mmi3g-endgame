out = "testapp-cmdline"
orig = "efs-system_41/usr/sbin/testapp-cmdline"
fw = "hnav"

UNITS = "cmds.c", "lineio.c", "main.c", "variables.c", "src/iomedia-client/core.c", "src/iomedia-client/events.c"


def build(b):
    b.gcc, b.ld = "2.95", "2.15"
    start, end = b.crt("crti", "crt1", "crtbegin", shared=False)
    libgcc = b.archive("libgcc.a", *(b.sdk(name, flags, abs=name != "_sdivsi3_i4") for name, flags in (
        ("_ashldi3", "--isa=sh3 --no-pad-sections"), ("_movstr_i4", "--isa=sh4 --no-pad-sections"),
        ("_sdivsi3_i4", "--isa=sh4"), ("libgcc1", "--isa=sh3e"), ("_udivsi3_i4", "--isa=sh4"),
        ("divdi", "--isa=sh3 --no-pad-sections"), ("_udivmoddi4", "--isa=sh4 --no-pad-sections"))))
    libc = b.stub("libc.so.2", "sdk1.sizes")
    units = [b.cc(source, "-O -fno-delayed-branch -fno-function-cse -Isrc/iomedia-client", "sh4", headers="none",
                  objcopy=b.ABS) for source in UNITS]

    program = b.link("testapp-cmdline.ld", *start, *units, libgcc, libc, *end)
    b.run("testapp-cmdline", "$python tools/qnx_usemsg.py $in $out src/testapp-cmdline/main.c NAME=testapp-cmdline "
          "'DESCRIPTION=test app' DATE=2009/01/12-11:05:37-EST STATE=stable HOST=ccbuild USER=builder "
          "VERSION=12.7.14.2.K TAGID=2039@210807", program, needs=["src/testapp-cmdline/main.c"])
