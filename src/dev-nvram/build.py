out = "dev-nvram"
orig = "ifs-root_41/mnt/ifs-root/usr/bin/dev-nvram"


def build(b):
    b.ld = "2.15"
    start, end = b.crt("crti", "crt1", "crtbegin")
    slog = b.slog("sh4a")
    runtime = [b.lib1func(name, "sh4a", strip=True) for name in ("set_fpscr", "udivsi3_i4")]
    libgcc = b.archive("libgcc.a", *runtime, *(b.libgcc2(name, "sh4a") for name in ("divdi", "udivmoddi4", "clz")))
    libc, = b.stubs("libc.so.2", sizes="layout/dev-nvram.imports")
    units = [b.cc(name + ".c", "-O2 -fno-regmove -fno-delayed-branch " + flags, "sh4a", cpu="-m4a",
                  edit="cp $in $out && $python -I tools/mergestr.py %s $out" % merge)
             for name, flags, merge in (("dev-nvram", "-fno-unit-at-a-time", "--empty"), ("info", "", ""),
                                        ("selfrefresh", "", ""))]

    program = b.link("dev-nvram.ld", *start, *units, libgcc, libc, slog, *end)
    b.qnx_info(program, "dev-nvram", "--fill-bss", "--data-paddr", "--e-flags 0x11", usage="dev-nvram.use",
               NAME="dev-nvram", DATE="2007/06/01_15-44-08_UTC", HOST="OEKAN238", USER="JFelleisen",
               PLABEL="PL_qnx_dev-nvram_07225A", QNX_VERSION="632", QNX_LABEL="RL_qnx_os_632_PSP2b_06311A",
               GCC_VERSION="3.4.4", CPU="sh")
