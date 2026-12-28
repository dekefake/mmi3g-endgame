out = "devc-ser8250hb"
orig = "ifs-root_41/mnt/ifs-root/usr/bin/devc-ser8250hb"

REDEFINE = "layout/devc-ser8250hb.redefine"
PSS = "src/PSSBSSProcess/"
UNITS = """
    dbg fpga set_port create_device ser_intr uptime_ms main options build_info query_defdev stackdump ser_stty tto
    iochar_funcs
""".split()
IO_CHAR = """
    wait tti_page tti_unpage tto_checkclients tcflush_dev iochar_init_power iochar_pm_activate iochar_setpower
    iochar_power_thread io_close_dup io_close_ocb devctl_wait_power iochar_endian_swap io_devctl io_notify io_pathconf
    io_read tto_findchar tti_raw tti_canon tti_pty io_unblock io_write tx_inject job pstore_create pstore_delete
    pstore_save_state pstore_restore_state pstore timer_queue timer_tick tto_echo tti_edit
""".split()
LIBPM = """
    _pm_connect pm_valid_hdl _pm_pathname pmd_activate pmd_attach pmd_power_null pmd_attr pmd_lock pmd_handler pmd_power
    pmd_setmode
""".split()
LIBPS = """
    drv_ps_obj_id ps_obj_close ps_connect ps_obj_load ps_obj_loadable ps_obj_store ps_obj_open ps_obj_unlink
""".split()


def library(b, source):
    flags = b.cflags(b.source(source)).split()
    gcc = "nto2.95" if "-gcc=nto2.95" in flags else "2.95"
    asflags = "--no-pad-sections" if "-nopad" in flags else ""
    flags = [flag for flag in flags if flag != "-nopad" and not flag.startswith("-gcc=")]
    return b.cc(source, " ".join(["-fdelayed-branch", *flags]), "sh4", gcc=gcc, asflags=asflags,
                objcopy="--redefine-syms=" + REDEFINE, names=[REDEFINE])


def build(b):
    start, end = b.crt("crt1", "crti", "crtbegin")
    slog = b.slog("sh3e")
    libgcc = b.archive("libgcc.a", *(b.lib1func(name, "sh4a", "--no-pad-sections")
                                     for name in ("movstr_i4", "udivsi3_i4", "set_fpscr")),
                       *(b.libgcc2(name, "sh4a") for name in ("divdi", "udivmoddi4", "clz")))
    libc, = b.stubs("libc.so.2")
    units = [b.cc(name + ".c", "-O2 -fomit-frame-pointer -fno-regmove -fno-crossjumping", "sh4a", cpu="-m4a",
                  objcopy="--redefine-syms=" + REDEFINE, names=[REDEFINE]) for name in UNITS]
    sources = [PSS + "io-char/%s.c" % name for name in
               ("ttc", "iochar_send_event", "tte", "check_drain", "tti_flags", "tti", "tti2")]
    sources += ["tto_getchar.c", "tto_clients.c"]
    for folder, names in (("io-char", IO_CHAR), ("libpm", LIBPM), ("libps", LIBPS)):
        sources += [PSS + "%s/%s.c" % (folder, name) for name in names]
    units += [library(b, source) for source in sources]
    salloc = library(b, PSS + "libc/_salloc.c")

    program = b.link("devc-ser8250hb.elf", *start, *units, libgcc, libc, salloc, slog, *end)
    b.qnx_info(program, "devc-ser8250hb", usage="devc-ser8250hb.use",
               NAME="devc-ser8250hb", DATE="2008/11/03_09-14-05_UTC", HOST="OEKAN238", USER="JFelleisen",
               PLABEL="PL_qnx_devc-ser8250hb_FMod07411A_08451A", QNX_VERSION="632",
               QNX_LABEL="RL_qnx_os_632_PSP3_08443A", GCC_VERSION="3.4.4", CPU="sh")
