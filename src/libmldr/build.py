out = "libmldr.so"
orig = "ifs-root_41/mnt/ifs-root/usr/lib/libmldr.so"

UNITS = ("camctrl", "rawatapictrl", "AtapiCtrl", "drive_generic", "drive_fujitsu", "drive_shinwa", "drive_philips",
         "drive_philips_dvdm5", "drive_matsushita", "mldr")
FLAGS = ("-Os -fPIC -fno-rerun-cse-after-loop -fno-unit-at-a-time -fno-crossjumping -fno-strict-aliasing "
         """'-DMLDR_DATE="%s"' '-DMLDR_TIME="%s"' -Isrc/libmldr""")


def build(b):
    start, end = b.crt("crti", "crtbegin", edits=["/__set_fpscr/d"])
    libgcc = b.archive("libgcc.a", *(b.sdk(name, "--isa=sh4") for name in ("_sdivsi3_i4", "_udivsi3_i4")))
    libsocket, libecpp, libc = (b.stub(name, "sdk2.sizes")
                                for name in ("libsocket.so.2", "libecpp-ne.so.4", "libc.so.2"))
    flags = FLAGS % (b.settings["MLDR_DATE"], b.settings["MLDR_TIME"])
    units = [b.cc(name + ".c", flags, "sh4", edit=b.DATA_REL) for name in UNITS]

    library = b.link_shared("libmldr.elf", "libmldr.so", *start, *units, libsocket, libecpp, libgcc, libc,
                            b.slog("sh3e", "$QNX_SLOG/slog-mux.s"), *end)
    b.mkifs_strip(library, "libmldr.so")
