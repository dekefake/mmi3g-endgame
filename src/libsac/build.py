out = "libsac.so"
orig = "ifs-root_41/mnt/ifs-root/usr/lib/libsac.so"


def build(b):
    start, end = b.crt("crti", "crtbegin")
    unit = b.cc("libsac.c", "-Os -fPIC -ffunction-sections -fno-gcse -Isrc/libpal_audio", "sh3e", headers="none")
    libgcc = b.archive("libgcc.a", b.lib1func("set_fpscr", "sh3e", "--defsym __PIC__=1"))
    libm, libasound, libsocket, libc = (
        b.stub(name, "sdk2.sizes") for name in ("libm.so.2", "libasound.so.2", "libsocket.so.2", "libc.so.2"))
    libpal_core = b.stub("libpal_core.so", "sdk2.sizes", versions=True)

    exports = b.write("libsac.map", "VERSION { global: sss_*; local: *; };\n")
    library = b.link_shared("libsac.elf", "libsac.so", *start, unit, libpal_core, libm, libasound, libsocket, libgcc,
                            libc, *end, exports=exports)
    b.mkifs_strip(library, "libsac.so", size=False)
