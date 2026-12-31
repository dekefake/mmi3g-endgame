out = "srv-hddmgr"
orig = "ifs-root_41/mnt/ifs-root/usr/bin/srv-hddmgr"

UNITS = {
    "hnav-eu": ["hnav/hddmgrio.c", "hnav/fsm.c", "hnav/fsm_util.c", "hnav/eide.c", "hnav/smart.c", "hnav/confparser.c",
             "hnav/ctp_pool.c", "hnav/msg_queue.c", "timestamp.c", "hnav/state.c"],
    "bnav-eu": ["main.c", "bnav/confparser.c", "bnav/hddmgrio.c", "timestamp.c", "bnav/state.c"],
}
UNITS["hnav-us"] = UNITS["hnav-cn"] = UNITS["hnav-eu"]
FLAGS = ("-Os -fno-strict-aliasing -fno-unit-at-a-time -fno-crossjumping "
         "-fno-rerun-cse-after-loop -ffunction-sections -fdata-sections")
EXTRA = {"confparser": "-funit-at-a-time", "state": "-fno-data-sections"}


def build(b):
    start, end = b.crt("crt1", "crti", "crtbegin", nonote=("crt1",) if b.fw == "bnav-eu" else b.CRT)
    slog = b.slog("sh4")
    libgcc = b.libgcc("movstr_i4", "sdivsi3_i4", "udivsi3_i4", "set_fpscr", isa="sh4")
    libsocket, libecpp, libc = b.stubs("libsocket.so.2", "libecpp-ne.so.4", "libc.so.2")
    old = "-DOLD_HDDMGR" if b.fw == "hnav-cn" else ""
    units = [b.cc(source, " ".join(["-Isrc/srv-hddmgr", old, FLAGS, EXTRA.get(b.stem(source).rpartition("/")[2], "")]), "sh4",
                  asflags="--no-pad-sections" if source.endswith("state.c") else "") for source in UNITS[b.fw]]

    program = b.link("srv-hddmgr.elf", *start, *units, libsocket, libecpp, libgcc, libc, slog, *end,
                     options="-z now -z nocombreloc --gc-sections")
    b.qnx_info(program, "srv-hddmgr", "--load-paddr", "--fill-bss", usage_raw="srv-hddmgr.use")
