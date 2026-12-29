out = "dev-i2c-hbfpga"
orig = "ifs-root_41/mnt/ifs-root/usr/bin/dev-i2c-hbfpga"

IN_ORDER = "bus_speed", "devctl_read_serial_cdrom", "ctl", "hb_fpga", "dump_fpga", "recv", "send", "init"
UNITS = ("devctl", *IN_ORDER[:7], "hblog", "init", "master_funcs", "attach", "main", "ocb", "options", "devctl_recv",
         "devctl_send", "devctl_sendrecv", "i2c_error")


def build(b):
    start, end = b.crt("crt1", "crti", "crtbegin", shared=False)
    units = [b.cc(name + ".c", "-O2 -fomit-frame-pointer -fno-regmove" + " -fno-unit-at-a-time" * (name in IN_ORDER),
                  "sh4a", cpu="-m4a") for name in UNITS]
    libgcc = b.libgcc("set_fpscr", isa="sh4a")
    libc, = b.stubs("libc.so.2", sizes="sdk14.sizes")
    slog = b.cc("$QNX_SLOG/slog.c", "-O2 -msmallpools", "sh3e", gcc="2.95", asflags="--no-pad-sections")

    program = b.link("dev-i2c-hbfpga.elf", *start, *units, libgcc, libc, slog, *end)
    b.qnx_info(program, "dev-i2c-hbfpga", "--pack", "--no-final-newline", usage="dev-i2c-hbfpga.use",
               NAME="dev-i2c-hbfpga", DATE="2008/09/02_11-19-32_UTC", HOST="OEKAP1R3", USER="MKaya",
               PLABEL="PL_qnx_dev-i2c-hbfpga_08362A", QNX_VERSION="630", QNX_LABEL="RL_qnx_os_630SP2_PSP10_08353A",
               GCC_VERSION="3.4.4", CPU="sh")
