import os

out = "libhybrid.so"
orig = "efs-system_41/lsd/libhybrid.so"

EGL = "libGLES_CM.so.1", "libEGL.so.6"
HIGH = ["", "hnav"], "20080626", "hb_high", EGL
VARIANTS = {"hnav-eu": HIGH, "hnav-us": HIGH, "hnav-cn": (["hnav", "", "hnav-cn"], "20080703", "hb_high", EGL),
            "bnav-eu": (["", "bnav"], "20081127", "hb_basic", ())}
ZLIB_FOLDER = ".cache/zlib-1.2.2"
ZLIB = ("zlib-1.2.2.tar.gz", "ebb6f4ded5d95b9c4915c60b53926e4268c4ff06079a4ee15b1714df16d61881",
        "https://zlib.net/fossils/zlib-1.2.2.tar.gz",
        "https://downloads.sourceforge.net/project/libpng/zlib/1.2.2/zlib-1.2.2.tar.gz")
FLAGS = "-O -fno-merge-constants -fno-zero-initialized-in-bss -ffunction-sections"


def build(b):
    folders, version, variant, gl = VARIANTS[b.fw]
    start, end = b.crt("crti", "crtbegin", shared=False)
    libm, libff, libimg, *gl, libgf, libc = b.stubs("libm.so.2", "libFF-T2K.so.2", "libimg.so.1", *gl, "libgf.so.1",
                                                    "libc.so.2", sizes="sdk11.sizes")
    libraries = {"@libm": [libm], "@libimg": [libff, libimg]}

    folders = [os.path.join(b.folder, name).rstrip("/") for name in folders]
    objects = next(path for path in (folder + "/objects.txt" for folder in folders) if os.path.exists(path))
    entries = [line.split() for line in open(objects)]
    includes = ["-Isrc/libsysutil/include", *("-I" + folder for folder in reversed(folders))]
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
        if name == "hwgversion":
            flags.append("-DVERSION='\"%s\"'" % version)
        if b.fw == "hnav-cn":
            flags.append("-DREPORT_OUT_OF_MEMORY")
        inputs.append(b.cc(paths[name], " ".join([*includes, FLAGS, *flags]), "sh2a-or-sh4",
                           gcc="3.4" if name.startswith("hgs") else "q3.3",
                           asflags="--no-pad-sections" if name == "fontfileread" else ""))

    exports = b.write("exports.ver", "{ global: Java_*; local: *; };\n")
    library = b.link_shared("libhybrid.elf", "", *start, *inputs, *gl, libgf, libc, *end, options="-s -z now",
                            exports=exports)
    b.qnx_usemsg(library, "libhybrid.so", os.path.relpath(folders[-1], b.folder) + "/version.c", "--crlf", "--note '1:%s\\libhybrid.so'" % variant)
