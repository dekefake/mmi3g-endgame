out = "dev-mv2trace"
orig = "ifs-root_41/mnt/ifs-root/usr/bin/dev-mv2trace"

BASE = "src/MMI3GEmergencyApp/framework/core/base/private/"


def build(b):
    start, end = b.crt("crt1", "crti", "crtbegin", nonote=b.CRT)
    slog = b.slog("sh3e")
    libgcc = b.libgcc("movstr_i4", "sdivsi3_i4", "udivsi3_i4", "set_fpscr", "divdi", "udivmoddi4", "clz", isa="sh4")
    libsocket, libecpp, libc = b.stubs("libsocket.so.2", "libecpp-ne.so.4", "libc.so.2", sizes="sdk13.sizes")

    b.header("crcTables.inc", "$python -I $in > $out", BASE + "crcTables_gen.py")
    b.header("crc32Table.inc", "sed -n '2s/,$$//p' $in > $out", b.out + "/crcTables.inc")
    objects = b.harman_objects(b.source("objects.txt"), b.folder, flags="--function-sections")

    program = b.link("dev-mv2trace.elf", *start, *objects, libsocket, b.pure(), libecpp, libgcc, libc, slog, *end)
    b.qnx_info(program, "dev-mv2trace", "--load-paddr", "--fill-bss", usage_raw="dev-mv2trace.use")
