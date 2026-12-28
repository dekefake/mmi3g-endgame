out = "iofs-pfs.so"
orig = "ifs-root_41/mnt/ifs-root/lib/dll/iofs-pfs.so"

UNITS = ["pfs", "mtp_api", "mtp_datasets", "mtp_errors", "pfs_fsys", "mtp_serialize", "pfs_mtp", "ptp", "pfs_readlink",
         "mtp_usb", "mtp_propval"]


def build(b):
    b.gcc, b.ld = "2.95", "2.15"
    start, end = b.crt("crti", "crtbegin", old=True)
    libc, libusbdi = (b.stub(name, "sdk1.sizes") for name in ("libc.so.2", "libusbdi.so.2"))
    slog = b.slog("sh3e", "$QNX_SLOG/slog.s", "--no-pad-sections")
    gotorder = b.run("gotorder.txt", "$python tools/gotorder.py $in > $out", b.source("iofs-pfs.gotorder"))
    units = [b.cc(name + ".c", "-O -fPIC -fno-delayed-branch -Isrc/iofs-pfs", "sh3e", names=[gotorder],
                  objcopy="$$(cat %s)" % gotorder, program="$BINUTILS_2_16_1/binutils/objcopy") for name in UNITS]

    exports = b.write("exports.ver", "{ global: iofs_module; local: *; };\n")
    library = b.link_shared("iofs-pfs.elf", "iofs-pfs.so", *start, *units, libusbdi, libc, slog, *end, exports=exports)
    b.qnx_info(library, "iofs-pfs.so", "--usemsg", "--no-trim", NAME="iofs-pfs.so", DESCRIPTION="Play for Sure Library",
               DATE="2009/01/12-11:03:58-EST", STATE="stable", HOST="ccbuild", USER="builder", VERSION="12.7.14.2.K",
               TAGID="2039@210807")
