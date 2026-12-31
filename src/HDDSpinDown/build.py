out = "HDDSpinDown"
orig = "efs-system_41/usr/bin/HDDSpinDown"
fw = "hnav-eu hnav-us hnav-cn"

LIBRARIES = "libgf.so.1", "libFF-T2K.so.2", "libsocket.so.2", "libecpp-ne.so.4", "libc.so.2"

INCLUDE = "/qnx/qssl/nto/qnx632/Trunk/target/qnx6/usr/include"
SOURCE = r"\project\sysctrl\collect\hddspindown\src\private\HDDSpinDown.c"


def build(b):
    folder, drive = b.checkout()
    include = drive.replace("\\", "/").rstrip("/") + INCLUDE
    start, end = b.crt("crt1", "crti", "crtbegin", nonote=b.CRT, edits=["s|/home/osbuild/|/home/oscomp/|"], bare=True)
    libraries = [b.stub(name, "sdk2.sizes") for name in LIBRARIES]

    asm = b.compile_at("HDDSpinDown.c", "HDDSpinDown.s", folder, drive + SOURCE,
                       [("$QNX_INCLUDE", include), (b.source("include/sys/cpt.h"), include + "/sys/cpt.h")],
                       "-I%s -D__LANGUAGE_C -D_LANGUAGE_C %s -Os -ffunction-sections -fno-crossjumping -g" % (include, b.DEFINES),
                       "--slash", edit=b.LEB128)
    unit = b.assemble(asm, "HDDSpinDown.o")

    b.link("HDDSpinDown", *start, unit, *libraries, *end, options="-z now -z nocombreloc --gc-sections")
