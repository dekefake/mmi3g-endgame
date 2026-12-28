out = "proc_scriptlauncher"
orig = "ifs-root_41/mnt/ifs-root/bin/proc_scriptlauncher"

SLOG = ("-nostdinc -I$QNX_INCLUDE -D__QNX__ -D__QNXNTO__ -D__unix__ -D__ELF__ -D__SH__ -D__SH4__ -D__sh__ "
        "-D__LITTLEENDIAN__ -O2 -msmallpools")


def build(b):
    start, end = b.crt("crti", "crt1", "crtbegin", shared=False)
    libgcc = b.archive("libgcc.a", b.lib1func("set_fpscr", "sh3e", strip=True, abs=True))
    slog = b.cc("$QNX_SLOG/slog.c", SLOG, "sh3e", asflags="--no-pad-sections", gcc="2.95", headers="none")
    libc = b.stub("libc.so.2", "sdk6.sizes")
    order = b.run("bssorder.txt", "$python tools/gotorder.py $in > $out", b.source("proc_scriptlauncher.bssorder"))
    units = [b.cc(name + ".c", "-O2 -fomit-frame-pointer", "sh3e", headers="sdk", names=[order],
                  objcopy="$$(cat %s) %s/%s.o && $objcopy %s" % (order, b.out, name, b.ABS))
             for name in ("options", "decoder", "hblog", "main")]

    program = b.link("proc_scriptlauncher.ld", *start, *units, libgcc, libc, slog, *end)
    b.qnx_info(program, "proc_scriptlauncher", "--pack", "--crlf", usage="main.c", NAME="proc_scriptlauncher",
               DATE="2008/01/11_07-38-06_UTC", HOST="OEHHN014", USER="lkoslowski",
               PLABEL="PL_qnx_proc_scriptlauncher_08025A", QNX_VERSION="630",
               QNX_LABEL="RL_qnx_os_630SP2_PSP10_07371A", GCC_VERSION="3.4.4", CPU="sh")
