out = "getTime"
orig = "efs-system_41/usr/bin/getTime"

SHM = ("-O2 -fPIC -fno-omit-frame-pointer -falign-functions=1 -falign-jumps=1 -falign-labels=1 -falign-loops=1 "
       "-fno-regmove -frename-registers -fno-gcse -fno-defer-pop")


def build(b):
    start, end = b.crt("crt1", "crti", "crtbegin", nonote=(), shared=False)
    libgcc = b.archive("libgcc.a", b.sdk("libgcc1", "--isa=sh3e", abs=True))
    libc = b.stub("libc.so.2", "sdk5.sizes")
    unit = b.cc("getTime.c", "-O0", headers="none", gcc="2.95")
    shm = b.cc("hbsystime_shm.c", SHM, headers="none", asflags="--defsym __PIC__=1 --defsym __pic__=1")

    b.link("getTime", *start, unit, shm, libgcc, libc, *end, options="-z now")
