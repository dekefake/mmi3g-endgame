out = "usbPowerMonitor"
orig = "ifs-root_41/mnt/ifs-root/usr/sbin/usbPowerMonitor"


def build(b):
    start, end = b.crt("crti", "crt1", "crtbegin")
    libgcc = b.archive("libgcc.a", b.lib1func("set_fpscr", "sh3e", strip=True, abs=True))
    slog = b.slog("sh3e")
    stub = b.run("libc.so.2.s", "$python tools/sostub.py --sizes-from layout/so/sdk2.sizes --bss $in $out > /dev/null",
                 "layout/so/libc.so.2", needs=["layout/so/sdk2.sizes"])
    libc = b.link_shared("libc.so.2", "libc.so.2", b.assemble(stub, "libc.so.2.o"), options="")
    order = b.run("bssorder.txt", "$python tools/gotorder.py $in > $out", b.source("usbPowerMonitor.bssorder"))
    units = [b.cc(name + ".c", "-O0 -fomit-frame-pointer", "sh4a", headers="sdk", cpu="-m4a", names=[order],
                  objcopy="$$(cat %s) %s/%s.o && $objcopy %s" % (order, b.out, name, b.ABS))
             for name in ("usbpower", "ocstatus", "ocmonitor", "options", "hblog", "main")]

    program = b.link("usbPowerMonitor.ld", *start, *units, libgcc, libc, slog, *end)
    b.qnx_info(program, "usbPowerMonitor", usage="main.c", NAME="usbPowerMonitor", DATE="2008/04/03_16-52-42_UTC",
               HOST="OEKAN22R", USER="NPatil", PLABEL="PL_qnx_usbPowerMonitor_08144A", QNX_VERSION="632",
               QNX_LABEL="RL_qnx_os_632_PSP3_08134A", GCC_VERSION="3.4.4", CPU="sh")
