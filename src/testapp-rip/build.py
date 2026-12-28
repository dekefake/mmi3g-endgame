out = "testapp-rip"
orig = "efs-system_41/usr/sbin/testapp-rip"
fw = "hnav"


def build(b):
    b.gcc, b.ld = "2.95", "2.15"
    start, end = b.crt("crti", "crt1", "crtbegin", shared=False)
    libgcc = b.archive("libgcc.a", b.sdk("libgcc1", "--isa=sh3e", abs=True))
    libc = b.stub("libc.so.2", "sdk1.sizes")
    units = [b.cc(source, "-O -fno-delayed-branch -fno-function-cse -Isrc/iomedia-client", "sh3", headers="none",
                  objcopy=b.ABS) for source in ("rip.c", "src/iomedia-client/core.c", "src/iomedia-client/events.c")]

    program = b.link("testapp-rip.ld", *start, *units, libgcc, libc, *end)
    b.run("testapp-rip", "$python tools/qnx_usemsg.py --no-final-newline $in $out src/testapp-rip/rip.c "
          "NAME=testapp-rip 'DESCRIPTION=test app' DATE=2009/01/12-11:05:39-EST STATE=stable HOST=ccbuild USER=builder "
          "VERSION=12.7.14.2.K TAGID=2039@210807", program, needs=["src/testapp-rip/rip.c"])
