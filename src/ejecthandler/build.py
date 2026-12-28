out = "ejecthandler"
orig = "ifs-root_41/mnt/ifs-root/usr/bin/ejecthandler"

LIBRARIES = "libgf.so.1", "libFF-T2K.so.2", "libsocket.so.2", "libecpp-ne.so.4", "libc.so.2"


def build(b):
    start, end = b.crt("crt1", "crti", "crtbegin", nonote=b.CRT, bare=True)
    libraries = [b.stub(name, "sdk2.sizes") for name in LIBRARIES]
    unit = b.cc("ejecthandler.c", "-Os -fno-zero-initialized-in-bss -fno-crossjumping -fno-rerun-cse-after-loop "
                "-fno-strict-aliasing")

    program = b.link("ejecthandler.elf", *start, unit, *libraries, *end)
    b.qnx_info(program, "ejecthandler", "--load-paddr", "--fill-bss", usage_raw="ejecthandler.use")
