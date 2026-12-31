out = "fileset"
orig = "efs-system_41/usr/sbin/fileset"
fw = "hnav-eu hnav-us hnav-cn"


def build(b):
    b.gcc, b.ld = "2.95", "2.15"
    start, end = b.crt("crti", "crt1", "crtbegin", shared=False)
    libgcc = b.archive("libgcc.a", b.sdk("libgcc1", "--isa=sh3e", abs=True))
    libc = b.stub("libc.so.2", "sdk1.sizes")
    unit = b.cc("fileset.c", "-O0", headers="none", objcopy=b.ABS)

    b.link("fileset", *start, unit, libgcc, libc, *end)
