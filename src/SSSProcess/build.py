out = "SSSProcess"
orig = "ifs-root_41/mnt/ifs-root/usr/bin/SSSProcess"


def build(b):
    start, end = b.crt("crt1", "crti", "crtbegin")
    sizes = "sdk2.sizes"
    sss = b.stubs("libpal_core.so", "libpal_audio.so", "libtools.so", "libparsercreator.so", "libsac.so",
                  "libscp_core.so", sizes=sizes)
    system = b.stubs("libsvox.so", "libsse.so", "libm.so.2", "libasound.so.2", "libsocket.so.2", sizes=sizes)
    libc, = b.stubs("libc.so.2", sizes=sizes)

    asms = []
    for path in b.sources():
        flags = b.cflags(path).replace("-gcc=3.4 ", "").replace("-nopad", "")
        asms.append(("/dev/null", b.compile(path, "cs/%s.s" % b.stem(path), "-fdelayed-branch %s -ffunction-sections "
                                            "-fno-zero-initialized-in-bss" % flags)))
    first, *rest = b.regroup(b.source("objects.txt"), asms, "sh4", "--function-sections")
    fpscr = b.lib1func("set_fpscr", "sh3e")

    program = b.link("SSSProcess.elf", *start, first, *sss, *rest, *system, fpscr, libc, *end,
                     options="-z now --gc-sections")
    b.qnx_info(program, "SSSProcess", "--fill-bss", "--load-paddr", usage_raw="SSSProcess.use")
