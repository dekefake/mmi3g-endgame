out = "iofs-usb-ipod.so"
orig = "ifs-root_41/mnt/ifs-root/lib/dll/iofs-usb-ipod.so"


def build(b):
    b.gcc, b.ld = "2.95", "2.15"
    start, end = b.crt("crti", "crtbegin", old=True)
    libusbdi, libc = (b.stub(name, "sdk1.sizes") for name in ("libusbdi.so.2", "libc.so.2"))
    unit = b.cc("usb_ipod.c", "-O -fPIC -fno-delayed-branch -Isrc/iofs-usb-ipod")

    exports = b.write("exports.ver", "{ global: iofs_module; local: *; };\n")
    library = b.link_shared("iofs-usb-ipod.elf", "iofs-usb-ipod.so", *start, unit, libusbdi, libc, *end, exports=exports)
    b.qnx_info(library, "iofs-usb-ipod.so", "--usemsg", "--no-trim", size=False, NAME="iofs-usb-ipod.so",
               DESCRIPTION="IPOD Driver", DATE="2009/01/12-11:03:20-EST", STATE="stable", HOST="ccbuild", USER="builder",
               VERSION="12.7.14.2.K", TAGID="2039@210807")
