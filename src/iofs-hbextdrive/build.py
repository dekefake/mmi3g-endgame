out = "iofs-hbextdrive.so"
orig = "ifs-root_41/mnt/ifs-root/lib/dll/iofs-hbextdrive.so"


def build(b):
    b.gcc, b.ld = "2.95", "2.15"
    start, end = b.crt("crti", "crtbegin", old=True)
    libc = b.stub("libc.so.2", "sdk1.sizes")
    slog = b.slog("sh3e", "$QNX_SLOG/slog.s", "--no-pad-sections")
    gotorder = b.run("gotorder.txt", "$python tools/gotorder.py $in > $out", b.source("iofs-hbextdrive.gotorder"))
    units = [b.cc(name + ".c", "-O -fPIC -fno-delayed-branch -Isrc/iofs-hbextdrive", "sh3e", names=[gotorder],
                  objcopy="$$(cat %s)" % gotorder, program="$BINUTILS_2_16_1/binutils/objcopy")
             for name in ("driver", "hbextdrive", "device", "fsys")]

    exports = b.write("exports.ver", "{ global: iofs_module; local: *; };\n")
    library = b.link_shared("iofs-hbextdrive.elf", "iofs-hbextdrive.so", *start, *units, libc, slog, *end,
                            exports=exports)
    b.qnx_info(library, "iofs-hbextdrive.so", "--usemsg", "--no-trim", NAME="iofs-hbextdrive.so",
               DESCRIPTION="External MOST Drive Device Library", DATE="2009/01/12-11:02:50-EST", STATE="stable",
               HOST="ccbuild", USER="builder", VERSION="12.7.14.2.K", TAGID="2039@210807")
