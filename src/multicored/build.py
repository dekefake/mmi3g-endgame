out = "multicored"
orig = "ifs-root_41/mnt/ifs-root/usr/bin/multicored"

LINK = "layout/multicored.link"
SPLIT = "-O2 -fno-regmove -fomit-frame-pointer"
CLEAN = "-R .comment -R .ident"


def compiled(b, address, source, rest):
    sections = [word for word in rest if word.startswith(".") and "=" in word]
    flags = [word for word in rest if word not in sections]
    if source.startswith("libgcc:"):
        name = "libgcc_" + source[7:]
        return (name, b.libgcc_member(source[7:], "c/" + name, "sh4a", objcopy=CLEAN), address, *sections)
    source, name = b.source(source), "c_" + address
    flags = flags or b.cflags(source).split()
    old = "-gcc=2.95" in flags
    asflags = "--no-pad-sections" if "-nopad" in flags else ""
    flags = [flag for flag in flags if flag not in ("-gcc=2.95", "-nopad")]
    unit = b.cc(source, " ".join(flags), "sh3e" if old else "sh4a", output="c/" + name, asflags=asflags, objcopy=CLEAN,
                gcc="2.95" if old else "3.4", cpu="-m4" if old else "-m4a", includes="-I%s " % source.rpartition("/")[0])
    return (name, unit, address, *sections)


def build(b):
    start, end = b.crt("crt1", "crti", "crtbegin", shared=False)
    original = b.firmware(orig)
    libsocket = b.soshdr("libsocket.so.2", original, b.firmware("ifs-root_41/mnt/ifs-root/usr/lib/libsocket.so.2"))
    libc = b.soshdr("libc.so.2", original, b.firmware("ifs-root_41/proc/boot/libc.so.2"))

    objects = []
    for address, source, *rest in b.words("layout/multicored.cobjects"):
        if address == "split":
            asm = b.compile(source, "cs/%s.s" % b.stem(source), " ".join(rest) or SPLIT, extra="-ffunction-sections",
                            cpu="-m4a", includes="-Isrc/multicored ")
            objects.append(b.split(asm, original, LINK, "0x0805a894", "sh4a"))
        else:
            objects.append(compiled(b, address, source, rest))
    order, parts = b.firmware_asm("multicored", original, objects, "sh4a", {"@SOCKET": libsocket, "@LIBC": libc})

    program = b.link("multicored.elf", *start, "$$(cat %s)" % order, *end, needs=[*parts, libsocket, libc])
    b.qnx_info(program, "multicored", "--data-paddr", "--fill-bss", usage="multicored.use", NAME="multicored",
               DESCRIPTION="Multicore daemon", DATE="2008/12/04-17:48:45-", STATE="Experimental", HOST="oehhp022",
               USER="UVoelker", GCC_VERSION="3.4.4", QNX_VERSION="630", QNX_LABEL="RL_qnx_os_630SP2_PSP10_08064A")
