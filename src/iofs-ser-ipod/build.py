out = "iofs-ser-ipod.so"
orig = "ifs-root_41/mnt/ifs-root/lib/dll/iofs-ser-ipod.so"


def build(b):
    b.gcc, b.ld = "2.95", "2.15"
    start, end = b.crt("crti", "crtbegin", old=True)
    libgcc = b.archive("libgcc.a", *[b.lib1func(name, "sh4", strip=True) for name in ("sdivsi3_i4", "udivsi3_i4")])
    libc = b.stub("libc.so.2", "sdk1.sizes")
    unit = b.cc("ser_ipod.c", "-O -fPIC -fno-delayed-branch -Isrc/iofs-ser-ipod -Isrc/iofs-usb-ipod")

    exports = b.write("exports.ver", "{ global: iofs_module; local: *; };\n")
    library = b.link_shared("iofs-ser-ipod.elf", "iofs-ser-ipod.so", *start, unit, libgcc, libc, *end, exports=exports)
    b.qnx_info(library, "iofs-ser-ipod.so", "--usemsg", "--no-trim", size=False, NAME="iofs-ser-ipod.so",
               DESCRIPTION="IPOD Driver", DATE="2009/01/12-11:03:16-EST", STATE="stable", HOST="ccbuild",
               USER="builder", VERSION="12.7.14.2.K", TAGID="2039@210807")
