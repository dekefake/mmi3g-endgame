out = "dspwatch"
orig = "efs-system_41/usr/sbin/dspwatch"
fw = "hnav-eu hnav-us hnav-cn"

RPATH = "/home/rkamathankar/perforce/sw/tools/embedded/qnx/qnx630/target/qnx6/shle/lib"
LIB1FUNCS = ("sed -e '/gcc\\/\\/\"$$/d' -e 's|/home/sysbuild/bdevereaux/cvs/tools/gcc-3.4/"
             "win32-x86-o-ntosh/../gcc/config|/home/toolsbuild/cvs/tools/gcc/gcc/config|' $in > $out")


def build(b):
    b.gcc, b.ld = "q3.3", "2.15"
    start, end = b.crt("crti", "crt1", "crtbegin", shared=False)
    lib1funcs = b.run("lib1funcs.s", LIB1FUNCS, "qnx/libgcc/lib1funcs-3.4.s")
    libgcc = b.archive("libgcc.a", b.assemble(lib1funcs, "_set_fpscr.o", "--isa=sh4 --defsym L_set_fpscr=1",
                                              "--strip-symbol L_set_fpscr " + b.ABS))
    libc = b.stub("libc.so.2", "sdk1.sizes")
    b.header("dspcode.inc", "$python -I tools/symbytes.py $in code $out", b.firmware(orig))
    units = [b.cc(name + ".c", "-nostdinc -I$QNX_INCLUDE -Isrc/dspwatch -I%s -O0%s" % (b.out, flags), "sh4",
                  headers="none", objcopy=b.ABS)
             for name, flags in (("tsapi", ""), ("dspwatch", " -fomit-frame-pointer"))]

    b.link("dspwatch", *start, *units, libgcc, libc, *end, options="-z now -z nocombreloc -rpath " + RPATH)
