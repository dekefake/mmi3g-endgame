out = "multicored"
orig = "ifs-root_41/mnt/ifs-root/usr/bin/multicored"

UNITS = (
    "log_conn", "send_loop", "cmd_args", "cmd_parser", "conf_parser", "mc_log", "line_buffer", "file_watch", "source",
    "mc_time", "inode_pool", "main", "multicons", "logfile", "log_open", "conn_buffers", "conn_output", "conn_poll",
    "buffer_ocb", "options", "process_loop", "starter", "resmgr_run", "isodd_open", "io_open", "out_buffer",
    "io_write", "io_devctl", "io_notify", "io_stat", "io_read", "io_read_reply", "notify", "resmgr_init", "file_attr",
    "sbuff", "slog_thread", "addr_trace", "sloop_net", "conn_socket", "sloop", "listener", "console_cmd",
    "slog_write", "net_entity", "console_tty", "udp",
)
SWITCHES = {"hnav-cn": " -fno-crossjumping -DOLD_MULTICORED"}


STOCK = {"hnav-cn": "layout/multicored.hnav-cn.stock"}


def build(b):
    start, end = b.crt("crt1", "crti", "crtbegin", shared=False)
    flags = "-O2 -fno-regmove -fomit-frame-pointer" + SWITCHES.get(b.fw, "")
    stock = STOCK.get(b.fw)
    asm = "$python tools/stockasm.py %%s %s %s %%s" % (stock, b.firmware(orig))
    needs = [stock, b.firmware(orig)] if stock else []
    spliced = [words[1] for words in b.words(stock) if words[0] == "object"] if stock else []
    units = [b.cc(name + ".c", flags, "sh4a", cpu="-m4a", asflags="--no-pad-sections" * bool(stock and name == "udp"),
                  needs=needs if name in spliced else (),
                  edit=asm % ("splice", name) + " $in $out" if name in spliced else "") for name in UNITS]
    if stock:
        libc = b.stub("libc.so.2", "sdk21.sizes", spec=b.run("libc.so.2.spec", "tac $in > $out", "layout/so/libc.so.2"))
        libsocket = b.assemble(b.run("socket.s", asm % ("object", "socket") + " $out", needs=needs), "socket.o", "--isa=sh4a")
    else:
        libsocket, libc = b.stubs("libsocket.so.2", "libc.so.2", sizes="sdk14.sizes")
    libgcc = b.libgcc("movstr_i4", "sdivsi3_i4", "udivsi3_i4", "set_fpscr", "floatdidf", "divdi", "udivmoddi4", "clz",
                      isa="sh4a")
    slog = b.cc("$QNX_SLOG/slog.c", "-O2 -msmallpools", "sh3e", gcc="2.95", asflags="--no-pad-sections")

    program = b.link("multicored.elf", *start, *units, libsocket, libgcc, libc, slog, *end)
    if stock:
        b.mkifs_strip(program, "multicored", "--fill-bss")
        return
    b.qnx_info(program, "multicored", "--data-paddr", "--fill-bss", usage="multicored.use", NAME="multicored",
               DESCRIPTION="Multicore daemon", DATE="2008/12/04-17:48:45-", STATE="Experimental", HOST="oehhp022",
               USER="UVoelker", GCC_VERSION="3.4.4", QNX_VERSION="630", QNX_LABEL="RL_qnx_os_630SP2_PSP10_08064A")
