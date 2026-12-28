out = "MMI3GEmergencyApp"
orig = "ifs-emg_41/usr/apps/MMI3GEmergencyApp"

PADDR = {"hnav": "0x08724000", "bnav": "0x084f6000"}
SHARED = "layout/MMI3GEmergencyApp.shared"
ZLIB_FOLDER = ".cache/zlib-1.2.3"
ZLIB = ("zlib-1.2.3.tar.gz", "1795c7d067a43174113fdf03447532f373e1c6c57c08d61d9e4e9be5e244b05e",
        "https://zlib.net/fossils/zlib-1.2.3.tar.gz",
        "https://downloads.sourceforge.net/project/libpng/zlib/1.2.3/zlib-1.2.3.tar.gz")
ZLIB_PATCH = "src/MMI3GApplication/zlib-1.2.3.patch"
ZLIB_PATCHED = "inflate", "inftrees"
ZLIB_FLAGS = ("-Os -fdelayed-branch -fno-crossjumping -fno-strict-aliasing -fno-rerun-cse-after-loop -ffunction-sections "
              "-fdata-sections")
ZLIB_DROPPED = {
    "inflate": ".text.inflateCopy .text.inflateGetHeader .text.inflatePrime .text.inflateSetDictionary "
               ".text.inflateSync .text.inflateSyncPoint .text.syncsearch",
    "inffast": "",
    "deflate": ".rodata.deflate_copyright .rodata.my_version.0 .text.deflateBound .text.deflateCopy .text.deflateParams "
               ".text.deflatePrime .text.deflateSetDictionary .text.deflateSetHeader .text.deflateTune",
    "crc32": ".text.crc32_combine .text.get_crc_table .text.gf2_matrix_square .text.gf2_matrix_times",
    "adler32": ".text.adler32_combine",
    "zutil": ".text.zError .text.zlibCompileFlags .text.zlibVersion",
    "trees": ".text._tr_tally",
    "inftrees": ".rodata.inflate_copyright",
}
CPP_FLAGS = ("-gcc=sjlj -Os -finline-limit=47 -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-builtin "
             "-fcheck-new -fno-strict-aliasing -fno-rerun-cse-after-loop")


def zlib(b):
    paths = dict(zip(ZLIB_DROPPED, b.fetch(ZLIB_FOLDER, [name + ".c" for name in ZLIB_DROPPED], *ZLIB)))
    patched = b.run(["zlib/%s.c" % name for name in ZLIB_PATCHED],
                    "cp $in $outdir/zlib && patch -s -d $outdir/zlib -p1 < " + ZLIB_PATCH,
                    *[paths[name] for name in ZLIB_PATCHED], needs=[ZLIB_PATCH])
    paths.update(zip(ZLIB_PATCHED, patched))
    return [b.cc(paths[name], ZLIB_FLAGS, "sh4", output="zlib/" + name, includes="-I%s " % ZLIB_FOLDER,
                 edit=("cp $in $out && $python -I tools/drop_sections.py $out " + dropped).strip())
            for name, dropped in ZLIB_DROPPED.items()]


def compiled(b, path):
    flags, extra = b.cflags(path), "-ffunction-sections -fno-zero-initialized-in-bss"
    if path.endswith(".cpp"):
        flags = (flags or CPP_FLAGS) + " -Isrc/ircCtrl"
        extra += " '-DHB_SOURCE_FILE=\"%s\"'" % path.rpartition("/")[2]
        if path.startswith(b.folder + "/"):
            flags = "-Isrc/MMI3GEmergencyApp " + flags
    name = "cs/" + b.stem(path, "src")
    asm = b.harman(path, name + ".in.s", flags, extra)
    return b.changed(name + ".s", "$python -I tools/sharesyms.py %s %s $in 0x0808f28c $out" % (SHARED, path), asm,
                     needs=[SHARED, path])


def build(b):
    start, end = b.crt("crt1", "crti", "crtbegin", nonote=b.CRT)
    libgcc = b.libgcc("floatdisf", isa="sh4")
    libgf, libff, libsocket, libecpp, libc = b.stubs("libgf.so.1", "libFF-T2K.so.2", "libsocket.so.2",
                                                     "libecpp-ne.so.4", "libc.so.2", sizes="sdk12.sizes")

    b.header("crcTables.inc", "$python -I $in > $out", b.source("framework/core/base/private/crcTables_gen.py"))
    shared = [words[1] for words in b.words(SHARED) if words[0] == "source"]
    asms = [("/dev/null", compiled(b, path)) for path in sorted({*shared, *b.sources()})]
    objects = b.regroup(b.source("objects.txt"), asms, "sh4", files={"zlib": zlib(b)})

    program = b.link("MMI3GEmergencyApp.elf", *start, libgf, libff, *objects, b.pure(), libsocket, libecpp, libgcc, libc,
                     *end)
    b.finish("mkifs_strip.py", program, "MMI3GEmergencyApp",
             ["--paddr " + PADDR[b.fw], "--size 0x60818", "--zero-rw-paddr"], [])
