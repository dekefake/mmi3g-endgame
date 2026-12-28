out = "libhybrid.so"
orig = "efs-system_41/lsd/libhybrid.so"

HIGH = "hnav", "hb_high", ("libGLES_CM.so.1", "libEGL.so.6")
VARIANTS = {"hnav": HIGH, "hnav-us": HIGH, "bnav": ("bnav", "hb_basic", ())}
ZLIB_FOLDER = ".cache/zlib-1.2.2"
ZLIB = ("zlib-1.2.2.tar.gz", "ebb6f4ded5d95b9c4915c60b53926e4268c4ff06079a4ee15b1714df16d61881",
        "https://zlib.net/fossils/zlib-1.2.2.tar.gz",
        "https://downloads.sourceforge.net/project/libpng/zlib/1.2.2/zlib-1.2.2.tar.gz")
FLAGS = "-O -fno-merge-constants -fno-zero-initialized-in-bss -ffunction-sections"


def build(b):
    own, variant, gl = VARIANTS[b.fw]
    start, end = b.crt("crti", "crtbegin", shared=False)
    libm, libff, libimg, *gl, libgf, libc = b.stubs("libm.so.2", "libFF-T2K.so.2", "libimg.so.1", *gl, "libgf.so.1",
                                                    "libc.so.2", sizes="sdk11.sizes")
    libraries = {"@libm": [libm], "@libimg": [libff, libimg]}

    entries = [line.split() for line in open(b.source(own + "/objects.txt"))]
    folders = [b.source(own), b.folder]
    paths = {b.stem(path, folder): path for folder in folders for path in b.sources(folder, deep=False)}
    zlib = [name + ".c" for name, *_ in entries if name not in libraries and name not in paths]
    if zlib:
        paths.update((b.stem(path, ZLIB_FOLDER), path) for path in b.fetch(ZLIB_FOLDER, zlib, *ZLIB))

    inputs = []
    for name, *flags in entries:
        if name in libraries:
            inputs += libraries[name]
            continue
        flags = flags or ["-fPIC"]
        if name not in ("hgsfree", "hgsconnect", "hgsdev", "bitmapfont"):
            flags.append("-fno-ident")
        inputs.append(b.cc(paths[name], " ".join(["-Isrc/libsysutil/include", FLAGS, *flags, "-Isrc/libhybrid",
                                                  "-Isrc/libhybrid/" + own]), "sh2a-or-sh4",
                           gcc="3.4" if name.startswith("hgs") else "q3.3",
                           asflags="--no-pad-sections" if name == "fontfileread" else ""))

    exports = b.write("exports.ver", "{ global: Java_*; local: *; };\n")
    library = b.link_shared("libhybrid.elf", "", *start, *inputs, *gl, libgf, libc, *end, options="-s -z now",
                            exports=exports)
    b.qnx_usemsg(library, "libhybrid.so", own + "/version.c", "--crlf", "--note '1:%s\\libhybrid.so'" % variant)
