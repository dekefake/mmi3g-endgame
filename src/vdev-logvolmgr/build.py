out = "vdev-logvolmgr"
orig = "ifs-root_41/mnt/ifs-root/usr/bin/vdev-logvolmgr"

UNITS = """
    io_close io_dir io_hello io_lseek io_notify io_open io_read io_resmgr io_stat io_write loader_config_nfm
    loader_filedef loader_pkgdesc md5 res_callback res_objbase res_comm res_env res_env_thread res_filedb res_filedef
    io_acdb_dev io_comm_dev res_list res_recalc res_if res_package_ctl res_package res_storagedev lvm_term
    tool_link_test tool_assisted tool_auth_dvd tool_auth_sd tool_cam tool_crc tool_dbc tool_scramble tool_copy tool_fsys
    tool_xor tool_md5 tool_persistency tool_shmem lvm_util vdev_logvolmgr
""".split()


def build(b):
    start, end = b.crt("crt1", "crti", "crtbegin")
    libgcc = b.libgcc("movstr_i4", "sdivsi3_i4", "udivsi3_i4", "set_fpscr", "divdi", "udivmoddi4", "clz", isa="sh4")
    libsocket, libc = b.stubs("libsocket.so.2", "libc.so.2", sizes="sdk3.sizes")
    units = [b.cc(name + ".c", "-O3 -fno-regmove -fomit-frame-pointer", "sh4") for name in UNITS]

    program = b.link("vdev-logvolmgr.elf", *start, *units, libsocket, libgcc, libc, b.slog("sh3e"), *end)
    b.qnx_info(program, "vdev-logvolmgr", "--data-paddr", "--fill-bss", usage="vdev-logvolmgr.use",
               NAME="vdev-logvolmgr", DATE="2008/09/10_11-23-08_UTC", HOST="OEHHOBRUEGGMANN", USER="OBrueggmann",
               PLABEL="PL_qnx_vdev-logvolmgr_08373A", QNX_VERSION="632", QNX_LABEL="RL_qnx_os_632_PSP3_08204A",
               GCC_VERSION="3.4.4", CPU="sh")
