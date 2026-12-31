out = "srv_drivehandler"
orig = "ifs-root_41/mnt/ifs-root/usr/bin/srv_drivehandler"

BASE = "src/MMI3GEmergencyApp/framework/core/base/private/"
DEFINES = {"hnav-eu": "", "hnav-cn": "-DOLD_LIST -DOLD_STUB_IDS -DPROCESS_CHECKSUM=0xe44cb5f3", "hnav-us": "-DPROCESS_CHECKSUM=0x6fbee5cb", "bnav-eu": "-DPROCESS_CHECKSUM=0xb799ff54"}


def build(b):
    start, end = b.crt("crt1", "crti", "crtbegin", nonote=b.CRT)
    slog = b.slog("sh4")
    libgcc = b.libgcc("movstr_i4", "sdivsi3_i4", "udivsi3_i4", "set_fpscr", "floatdisf", "divdi", "udivmoddi4", "clz",
                      isa="sh4")
    libsocket, libecpp, libc = b.stubs("libsocket.so.2", "libecpp-ne.so.4", "libc.so.2")

    tables = b.run("crcTables.txt", "$python -I $in > $out", BASE + "crcTables_gen.py")
    b.header("crc32Table.inc", "sed -n '2s/,$$//p' $in > $out", tables)
    objects = b.harman_objects(b.source("objects.txt"), b.folder, extra=DEFINES[b.fw])

    program = b.link("srv_drivehandler.elf", *start, *objects, libsocket, b.pure(), libecpp, libgcc, libc, slog, *end)
    b.qnx_info(program, "srv_drivehandler", "--load-paddr", "--fill-bss", usage_raw="srv_drivehandler.use")
