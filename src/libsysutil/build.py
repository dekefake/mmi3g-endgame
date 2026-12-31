out = "libsysutil.so"
orig = "efs-system_41/lsd/libsysutil.so"

INCLUDE = "/qnx/qssl/nto/qnx632/Trunk/target/qnx6/usr/include"
JNI = "/project/dsi/base/java/native/src"
SOURCE = r"\project\dsi\trace\java\native\private\sysutil.c"


def build(b):
    folder, drive = b.checkout()
    root = drive.replace("\\", "/").rstrip("/")
    start, end = b.crt("crti", "crtbegin", abs=True, edits=["s|/home/osbuild/|/home/oscomp/|"], bare=True)
    libraries = [b.stub(name, "sdk2.sizes") for name in ("libgf.so.1", "libFF-T2K.so.2", "libsocket.so.2",
                                                          "libecpp-ne.so.4", "libc.so.2")]
    asm = b.compile_at("sysutil.c", "sysutil.s", folder, drive + SOURCE,
                       [("$QNX_INCLUDE", root + INCLUDE), (b.source("include"), root + JNI)],
                       "-I%s -I%s -D__LANGUAGE_C -D_LANGUAGE_C %s -Os -fPIC -ffunction-sections -g" % (root + JNI, root + INCLUDE, b.DEFINES),
                       "--slash", edit=b.LEB128)
    unit = b.assemble(asm, "sysutil.o", "--defsym __PIC__=1 --defsym __pic__=1")

    b.link_shared("libsysutil.so", "libsysutil.so", *start, unit, *libraries, *end,
                  options="-u _start -z now -z nocombreloc")
