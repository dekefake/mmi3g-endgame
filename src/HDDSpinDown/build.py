out = "HDDSpinDown"
orig = "efs-system_41/usr/bin/HDDSpinDown"
fw = "hnav"

LIBRARIES = "libgf.so.1", "libFF-T2K.so.2", "libsocket.so.2", "libecpp-ne.so.4", "libc.so.2"


def build(b):
    start, end = b.crt("crt1", "crti", "crtbegin", nonote=b.CRT, edits=["s|/home/osbuild/|/home/oscomp/|"], bare=True)
    libraries = [b.stub(name, "sdk2.sizes") for name in LIBRARIES]

    script = b.source("compile.sh")
    asm = b.run("HDDSpinDown.gcc.s", script + " $GCC_3_4_4/gcc $QNX_INCLUDE $in $out", b.source("HDDSpinDown.c"),
                b.source("include/sys/cpt.h"), needs=[script])
    asm = b.run("HDDSpinDown.s", "cp $in $out && $python tools/leb128_bytes.py $out", asm)
    unit = b.assemble(asm, "HDDSpinDown.o")

    b.link("HDDSpinDown", *start, unit, *libraries, *end, options="-z now -z nocombreloc --gc-sections")
