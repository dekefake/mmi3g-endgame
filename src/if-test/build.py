out = "if-test"
orig = "ifs-root_41/mnt/ifs-root/usr/bin/if-test"

STRINGS = r"""\t.section\t.rodata.str1.2,"aMS",@progbits,1\n"""
EMPTY = (r"""sed -E -i -z -e 's/^/%s/' -e 's/\t\.align 2\n(\.LC[0-9]+:\n\t\.string\t"")/%s\t.align 1\n\1\n"""
         r"""\t.section\t.rodata.str1.4,"aMS",@progbits,1\n\t.subsection\t-1/g' $out""") % (STRINGS, STRINGS)


def build(b):
    b.ld = "2.15"
    start, end = b.crt("crti", "crt1", "crtbegin")
    libgcc = b.archive("libgcc.a", *(b.lib1func(name, "sh4", strip=True)
                                     for name in ("sdivsi3_i4", "udivsi3_i4", "set_fpscr")))
    libsocket, libc = b.stubs("libsocket.so.2", "libc.so.2")
    units = [b.cc(name + ".c", b.cflags(b.source(name + ".c")), "sh4a", cpu="-m4a",
                  edit="cp $in $out && $python tools/mergestr.py $out && " + EMPTY)
             for name in ("main", "version", "tests", "vars")]

    program = b.link("if-test.elf", *start, *units, libsocket, libgcc, libc, *end)
    b.qnx_info(program, "if-test", "--e-flags 0x11", usage="if-test.use",
               NAME="if-test", DATE="2007/06/05_09-07-31_UTC", HOST="OEKAN238", USER="JFelleisen",
               PLABEL="PL_qnx_if-test_07232A", QNX_VERSION="632", QNX_LABEL="RL_qnx_os_632_PSP2b_06311A",
               GCC_VERSION="3.4.4", CPU="sh")
