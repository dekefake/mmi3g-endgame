out = "libsac.so"
orig = "ifs-root_41/mnt/ifs-root/usr/lib/libsac.so"


def build(b):
    start, end = b.speech_crt()
    unit = b.cc("libsac.c", "-Os -fPIC -ffunction-sections -fno-gcse -Isrc/libpal_audio", b.speech_isa("sh3e"), headers="none")
    libm, libasound, libsocket, libc = (
        b.speech_stub(name) for name in ("libm.so.2", "libasound.so.2", "libsocket.so.2", "libc.so.2"))
    libpal_core = b.speech_stub("libpal_core.so", versions=True)

    exports = b.write("libsac.map", "VERSION { global: sss_*; local: *; };\n")
    library = b.link_shared("libsac.elf", "libsac.so", *start, unit, libpal_core, libm, libasound, libsocket,
                            *b.speech_libgcc(), libc, *end, exports=exports)
    b.mkifs_strip(library, "libsac.so", size=False)
