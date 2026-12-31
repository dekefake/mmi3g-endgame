out = "mmelauncher"
orig = "ifs-root_41/mnt/ifs-root/usr/bin/mmelauncher"


def build(b):
    start, end = b.crt("crt1", "crti", "crtbegin", nonote=b.CRT)
    libraries = b.stubs("libgf.so.1", "libFF-T2K.so.2", "libsocket.so.2", "libecpp-ne.so.4", "libc.so.2")
    extra = "-DCHECK_REMOUNT" if b.fw == "hnav-cn" else ""
    units = [b.cc(name, b.cflags(b.source(name)), "sh2a-or-sh4", extra=extra) for name in ("main.cc", "config.cc")]
    popen = b.cc("$OPENQNX/trunk/lib/c/1a/popen.c", "-O2 -msmallpools", "sh2a-or-sh4", gcc="2.95")

    program = b.link("mmelauncher.elf", *start, *units, *libraries, popen, *end)
    b.mkifs_strip(program, "mmelauncher", "--fill-bss")
