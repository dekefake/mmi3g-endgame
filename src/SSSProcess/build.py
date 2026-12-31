out = "SSSProcess"
orig = "ifs-root_41/mnt/ifs-root/usr/bin/SSSProcess"


DSR = {"hnav-us": ("Jan 11 2010", "16:48:37"), "hnav-cn": ("Jun 10 2011", "15:06:08")}


def build(b):
    start, end = b.crt("crt1", "crti", "crtbegin")
    sizes = "sdk2.sizes"
    sss = b.stubs("libpal_core.so", "libpal_audio.so", "libtools.so", "libparsercreator.so", "libsac.so",
                  "libscp_core.so", sizes=sizes)
    system = b.stubs("libsvox.so", "libsse.so", "libm.so.2", "libasound.so.2", "libsocket.so.2", sizes=sizes)
    libc, = b.stubs("libc.so.2", sizes=sizes)

    date = "'-DDSR_DATE=\"%s\"' '-DDSR_TIME=\"%s\"'" % DSR.get(b.fw, ("Aug 11 2011", "13:39:01"))
    asms = []
    for path in b.sources():
        flags = b.cflags(path).replace("-gcc=3.4 ", "")
        asms.append(("/dev/null", b.compile(path, "cs/%s.s" % b.stem(path), "%s -ffunction-sections "
                                            "-fno-zero-initialized-in-bss" % flags, extra=date)))
    first, *rest = b.regroup(b.source("objects.txt"), asms, "sh4", "--function-sections")
    fpscr = b.lib1func("set_fpscr", "sh3e")

    program = b.link("SSSProcess.elf", *start, first, *sss, *rest, *system, fpscr, libc, *end,
                     options="-z now --gc-sections")
    b.qnx_info(program, "SSSProcess", "--fill-bss", "--load-paddr", usage_raw={"hnav-us": "hnav-us/SSSProcess.use", "hnav-cn": "hnav-cn/SSSProcess.use"}.get(b.fw, "SSSProcess.use"))
