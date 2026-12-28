out = "PrintTime"
orig = "ifs-root_41/mnt/ifs-root/usr/bin/PrintTime"

LIBC = "-O2 -fdelayed-branch -msmallpools"
PLAIN = "--no-pad-sections"


def unit(b, source, options):
    kind, _, member = source.partition(":")
    if kind == "libgcc":
        return b.libgcc_member(member, member, "sh4")
    if kind == "kercall":
        return b.kercall(member, member, "sh4", PLAIN)
    if source.startswith("src/"):
        return b.cc(source, "-O0 -fno-builtin", "sh4", asflags=PLAIN, headers="plain")
    leaf = patch = ""
    flags = []
    for option in options:
        if option == "-leaf":
            flags.append("-fcall-used-pr")
        elif option.startswith("-leaf="):
            leaf = option[6:]
        elif option.startswith("-patch="):
            patch = option[7:]
        else:
            flags.append(option)
    return b.openqnx(source, b.stem(source).rpartition("/")[2], LIBC, "sh4", " ".join(flags), patch, leaf, asflags=PLAIN)


def build(b):
    start, end = b.crt("crt1", "crti", "crtbegin", shared=False, abs=False, nonote=())
    units = [unit(b, source, options) for source, *options in b.words("src/PrintTime/objects.txt")]
    program = b.link_static("PrintTime", "_start", *start, *units, *end, ld="2.15")
    b.mkifs_strip(program, "PrintTime", "--zero-rw-paddr", "--note-size 0x34")
