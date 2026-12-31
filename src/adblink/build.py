out = "adblink"
fw = "hnav-eu hnav-us hnav-cn"
files = {"efs+:bin/adblink": "adblink"}

UNITS = "adb", "chan", "cksum", "rsa", "keygen", "sha256", "entropy", "auth", "sdlog", "main"


def build(b):
    start, end = b.crt("crt1", "crti", "crtbegin", shared=False, abs=False, nonote=())
    libgcc = b.archive("libgcc.a", *[b.sdk(name, "--isa=sh4") for name in ("_udivsi3_i4", "_sdivsi3_i4", "_movstr_i4")])
    libraries = [b.stub(name) for name in ("libusbdi.so.2", "libsocket.so.2", "libc.so.2")]
    units = [b.cc(name + ".c", "-O2 -Wall", "sh4") for name in UNITS]
    b.link("adblink", *start, *units, libgcc, *libraries, *end, options="-z now -z nocombreloc -s")
