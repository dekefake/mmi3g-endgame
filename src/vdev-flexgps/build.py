import os

out = "vdev-flexgps"
orig = "ifs-root_41/mnt/ifs-root/usr/bin/vdev-flexgps"

DEFINES = "-D__QNX__ -D__QNXNTO__ -D__unix__ -D__unix -D__ELF__ -D__SH__ -D__SH4__ -D__sh__ -D__LITTLEENDIAN__"
CXX = "-O3 -fno-regmove -fno-crossjumping -fdelayed-branch -fomit-frame-pointer -Isrc/vdev-flexgps"
C = "-fno-unit-at-a-time " + CXX
LIBC = "-O2 -fno-delayed-branch -msmallpools"
LIBGCC2 = ("-nostdinc -Isrc/ndr/libgcc -I$GCC_3_4_4_SRC/gcc -I$GCC_3_4_4_SRC/gcc/config -I$GCC_3_4_4_SRC/include "
           "-isystem $GCC_3_4_4_SJLJ/gcc/ginclude -I$QNX_INCLUDE %s -DIN_GCC -DIN_LIBGCC2 -D__GCC_FLOAT_NOT_NEEDED "
           "-Dinhibit_libc -O2 -fno-delayed-branch -fno-regmove -w -DL_" % DEFINES)
KINDS = "-libc", "-libcpp", "-gccrt", "-divdi", "-supcxx"
RELRO = r"""sed 's/^\t\.section\t\.data\.rel\.ro\.local\(,.*\)\?$$/\t.section\t.data.rel.ro,"aw",@progbits/' $in > $out"""


def unit(b, source, name, options):
    kind, _, member = source.partition(":")
    if kind == "lib1funcs":
        return b.libgcc_member(member[2:], name, "sh4a", "--no-pad-sections")
    if kind == "kercall":
        return b.kercall(member, name, "sh4a")
    if kind == "libgcc2":
        return b.cc("$GCC_3_4_4_SRC/gcc/libgcc2.c", LIBGCC2 + member, "sh4a", output=name, gcc="sjlj", headers="none")
    kind = next((option for option in options if option in KINDS), "")
    drop = [option[6:] for option in options if option.startswith("-drop=")]
    patch = next((option[7:] for option in options if option.startswith("-patch=")), "")
    flags = [option for option in options if option not in KINDS and not option.startswith(("-drop=", "-patch="))]
    if kind == "-libc":
        return b.openqnx(source, name, LIBC, "sh4a", " ".join(["-ffunction-sections"] * bool(drop) + flags), patch,
                         drop=drop)
    dropped = "$python -I tools/drop_sections.py $out " + " ".join(drop) if drop else ""
    if kind == "-supcxx":
        cxx = source.endswith(".cc")
        asm = b.cxx_runtime(source, name + ".cc.s", "-ffunction-sections -fdata-sections" if cxx else "")
        edits = [RELRO, "$python -I tools/lsda_uleb128.py $out", dropped]
        return b.assemble(b.run(name + ".s", " && ".join(filter(None, edits)), asm), name + ".o", "--isa=sh4a")
    if kind == "-gccrt":
        return b.assemble(b.cxx_runtime(source, name + ".s"), name + ".o", "--isa=sh4a")
    if kind == "-libcpp":
        return b.assemble(b.libcpp_asm(source, name + ".s", "-fno-exceptions -D_NO_EX"), name + ".o", "--isa=sh4a")
    if kind == "-divdi":
        return b.cc(source, "-O2 -fno-delayed-branch -nostdinc -I$QNX_INCLUDE", "sh4a", output=name, gcc="sjlj",
                    headers="none")
    c = source.endswith(".c")
    return b.cc(source, " ".join([C if c else CXX, *flags]), "sh4a", output=name, gcc="sjlj", cpu="-m4a",
                headers="plain" if c else "c++", edit="cp $in $out && " + dropped if drop else "")


def build(b):
    (crt1, crti), (_, crtn) = b.crt("crt1", "crti", abs=False, nonote=b.CRT)
    units = {}
    for source, *options in b.words("src/vdev-flexgps/objects.txt"):
        folder, name = os.path.split(source.replace(":", "/"))
        name = os.path.splitext(name)[0]
        if name in units:
            name = "%s-%s" % (os.path.basename(folder), name)
        units[name] = unit(b, source, name, options)

    program = b.link_static("vdev-flexgps", "0x080400c0", crt1, crti, b.crtstuff("BEGIN", "sh4a"), *units.values(),
                            b.crtstuff("END", "sh4a"), crtn, ld="2.17")
    b.qnx_info(program, "vdev-flexgps", "--fill-bss", "--load-paddr", usage="vdev-flexgps.use", NAME="vdev-flexgps",
               DATE="2010/07/02_08-41-27_UTC", HOST="OEHHOBRUEGGMANN", USER="OBrueggmann",
               PLABEL="PL_qnx_vdev-flexgps_10265A", QNX_LABEL="RL_qnx_632_PSP3_09452A", QNX_VERSION="632",
               GCC_VERSION="3.4.4")
