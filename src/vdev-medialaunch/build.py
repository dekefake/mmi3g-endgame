out = "vdev-medialaunch"
orig = "ifs-root_41/mnt/ifs-root/usr/bin/vdev-medialaunch"

UNITS = """
    card cleanup hub options resmgr util config connect umass usb usb_remove net pfs serial hblog main
""".split()


def build(b):
    start, end = b.crt("crt1", "crti", "crtbegin")
    libgcc = b.libgcc("sdivsi3_i4", "set_fpscr", isa="sh4a")
    libusbdi, libsocket, libc = b.stubs("libusbdi.so.2", "libsocket.so.2", "libc.so.2", sizes="sdk9.sizes")
    units = [b.cc(name + ".c", "-O0 -fomit-frame-pointer", "sh4a", cpu="-m4a") for name in UNITS]

    program = b.link("vdev-medialaunch.elf", *start, *units, libusbdi, libsocket, libgcc, libc, b.slog("sh4a"), *end)
    b.qnx_info(program, "vdev-medialaunch", "--data-paddr", "--fill-bss", usage="vdev-medialaunch.use",
               NAME="vdev-medialaunch", DATE="2008/09/08_15-48-06_UTC", HOST="OEKAP692", USER="NPatil",
               PLABEL="PL_qnx_vdev-medialaunch_08371A", QNX_VERSION="632", QNX_LABEL="RL_qnx_os_632_PSP3_08353A",
               GCC_VERSION="3.4.4", CPU="sh")
