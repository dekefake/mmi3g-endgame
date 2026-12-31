out = "dev-irc"
orig = "ifs-root_41/mnt/ifs-root/usr/apps/dev-irc"

BASE = "src/MMI3GEmergencyApp/framework/core/base/private/"


def build(b):
    start, end = b.crt("crt1", "crti", "crtbegin", nonote=b.CRT)
    slog = b.slog("sh4")
    libgcc = b.libgcc("movstr_i4", "sdivsi3_i4", "udivsi3_i4", "set_fpscr", "divdi", "udivmoddi4", "clz", isa="sh4")
    libsocket, libecpp, libc = b.stubs("libsocket.so.2", "libecpp-ne.so.4", "libc.so.2")

    tables = b.run("crcTables.txt", "$python -I $in > $out", BASE + "crcTables_gen.py")
    b.header("crc32Table.inc", "sed -n '2s/,$$//p' $in > $out", tables)
    old = {"hnav-us": "-DNO_EXCEPTION_RU", "hnav-cn": "-DNO_EXCEPTION_RU -DOLD_IRC -DOLD_LIST"}
    us = {"extra": old[b.fw], "without": b.source(b.fw + "/dropped.txt")} if b.fw in old else {}
    objects = b.harman_objects(b.source("objects.txt"), b.folder, **us)

    program = b.link("dev-irc.elf", *start, *objects, libsocket, b.pure(), libecpp, libgcc, libc, slog, *end)
    b.qnx_info(program, "dev-irc", "--load-paddr", "--fill-bss", usage_raw="dev-irc.use")
