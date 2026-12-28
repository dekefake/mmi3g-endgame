out = "iofs-ipod.so"
orig = "ifs-root_41/mnt/ifs-root/lib/dll/iofs-ipod.so"

UNITS = "acp", "ipod", "config", "devctl", "transport", "mount", "readdir", "driver", "menu", "dump"


def build(b):
    b.gcc, b.ld = "2.95", "2.15"
    start, end = b.crt("crti", "crtbegin", old=True)
    libgcc = b.archive("libgcc.a", b.lib1func("udivsi3_i4", "sh4", strip=True))
    libc = b.stub("libc.so.2", "sdk1.sizes")
    units = [b.cc(name + ".c", "-O -fPIC -fno-delayed-branch -Isrc/iofs-ipod", "sh4") for name in UNITS]

    exports = b.write("exports.ver",
                      "{ global: ipod_dev_timer; ipod_notify; ipod_device_add; iofs_module; local: *; };\n")
    library = b.link_shared("iofs-ipod.elf", "iofs-ipod.so", *start, *units, libgcc, libc, *end, exports=exports)
    b.qnx_info(library, "iofs-ipod.so", "--usemsg", "--no-trim", size=False, NAME="iofs-ipod.so",
               DESCRIPTION="IPOD Driver", DATE="2009/01/12-11:03:07-EST", STATE="stable", HOST="ccbuild",
               USER="builder", VERSION="12.7.14.2.K", TAGID="2039@210807")
