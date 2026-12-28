out = "libsysutil.so"
orig = "efs-system_41/lsd/libsysutil.so"

COMPILE = "src/libsysutil/compile.sh"


def build(b):
    start, end = b.crt("crti", "crtbegin", abs=True, edits=["s|/home/osbuild/|/home/oscomp/|"], bare=True)
    libraries = [b.stub(name, "sdk2.sizes") for name in ("libgf.so.1", "libFF-T2K.so.2", "libsocket.so.2",
                                                          "libecpp-ne.so.4", "libc.so.2")]
    asm = b.run("sysutil.s", COMPILE + " $GCC_3_4_4/gcc $QNX_INCLUDE $in $out && $python tools/leb128_bytes.py $out",
                *map(b.source, ("sysutil.c", "include/jni.h", "include/jniport.h")), needs=[COMPILE])
    unit = b.assemble(asm, "sysutil.o", "--defsym __PIC__=1 --defsym __pic__=1")

    b.link_shared("libsysutil.so", "libsysutil.so", *start, unit, *libraries, *end,
                  options="-u _start -z now -z nocombreloc")
