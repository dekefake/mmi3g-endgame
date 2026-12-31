out = "MMI3GEmergencyApp"
orig = "ifs-emg_41/usr/apps/MMI3GEmergencyApp"

PADDR = {"hnav-eu": "0x08724000", "hnav-us": "0x08724000", "hnav-cn": "0x08755000", "bnav-eu": "0x084f6000"}
SWITCHES = {"hnav-cn": " -DNO_EXCEPTION_RU -DOLD_IRC -DOLD_LIST -DOLD_HMI"}
STOCK = {"hnav-cn": "layout/MMI3GEmergencyApp.hnav-cn.stock"}
SHARED = "layout/MMI3GEmergencyApp.shared"
ZLIB_FOLDER = ".cache/zlib-1.2.3"
ZLIB = ("zlib-1.2.3.tar.gz", "1795c7d067a43174113fdf03447532f373e1c6c57c08d61d9e4e9be5e244b05e",
        "https://zlib.net/fossils/zlib-1.2.3.tar.gz",
        "https://downloads.sourceforge.net/project/libpng/zlib/1.2.3/zlib-1.2.3.tar.gz")
ZLIB_FLAGS = ("-Os -fno-crossjumping -fno-strict-aliasing -fno-rerun-cse-after-loop -ffunction-sections "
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
CPP_FLAGS = ("-gcc=sjlj -Os -finline-limit=47 -fno-crossjumping -fno-exceptions -fno-rtti -fno-builtin "
             "-fcheck-new -fno-strict-aliasing -fno-rerun-cse-after-loop")


def zlib(b):
    paths = dict(zip(ZLIB_DROPPED, b.fetch(ZLIB_FOLDER, [name + ".c" for name in ZLIB_DROPPED], *ZLIB)))
    return [b.cc(paths[name], ZLIB_FLAGS, "sh4", output="zlib/" + name, includes="-I%s " % ZLIB_FOLDER,
                 edit=("cp $in $out && $python -I tools/drop_sections.py $out " + dropped).strip())
            for name, dropped in ZLIB_DROPPED.items()]


def compiled(b, shared, path):
    flags, extra = b.cflags(path), "-ffunction-sections -fno-zero-initialized-in-bss" + SWITCHES.get(b.fw, "")
    if path.endswith(".cpp"):
        flags = (flags or CPP_FLAGS) + " -Isrc/ircCtrl"
        extra += " '-DHB_SOURCE_FILE=\"%s\"'" % path.rpartition("/")[2]
        if path.startswith(b.folder + "/"):
            flags = "-Isrc/MMI3GEmergencyApp " + flags
    name = "cs/" + b.stem(path, "src")
    asm = b.harman(path, name + ".in.s", flags, extra)
    return b.changed(name + ".s", "$python -I tools/sharesyms.py %s%s %s $in 0x0808f28c $out" % (
        "--partial " * (b.fw in STOCK), shared, path), asm,
                     needs=[shared, path])


def placed(b, layout, asms):
    asm = b.run("app.s", "$python -I tools/stockasm.py object %s %s app $out $in" % (layout, b.firmware(orig)), *asms,
                needs=[layout, b.firmware(orig)])
    return [b.assemble(asm, "app.o", "--isa=sh4 --no-pad-sections")]


def build(b):
    start, end = b.crt("crt1", "crti", "crtbegin", nonote=b.CRT)
    libgcc = b.libgcc("floatdisf", isa="sh4")
    sizes = "sdk22.sizes" if b.fw in STOCK else "sdk12.sizes"
    libraries = b.stubs("libm.so.2", sizes=sizes) if b.fw in STOCK else []
    libgf, libff, libsocket, libecpp, libc = b.stubs("libgf.so.1", "libFF-T2K.so.2", "libsocket.so.2",
                                                     "libecpp-ne.so.4", "libc.so.2", sizes=sizes)

    shared = b.run("shared", "sed 's/^086e9a9c .*/086e9a9c stat/' $in > $out", SHARED) if b.fw in STOCK else SHARED
    b.header("crcTables.inc", "$python -I $in > $out", b.source("framework/core/base/private/crcTables_gen.py"))
    owned = [words[1] for words in b.words(SHARED) if words[0] == "source"]
    asms = [("/dev/null", compiled(b, shared, path)) for path in sorted({*owned, *b.sources()})]
    if b.fw in STOCK:
        objects = placed(b, STOCK[b.fw], [asm for _, asm in asms])
    else:
        objects = b.regroup(b.source("objects.txt"), asms, "sh4", files={"zlib": zlib(b)})

    program = b.link("MMI3GEmergencyApp.elf", *start, *libraries, libgf, libff, *objects, b.pure(), libsocket, libecpp, libgcc, libc,
                     *end)
    b.finish("mkifs_strip.py", program, "MMI3GEmergencyApp",
             ["--paddr " + PADDR[b.fw], "--size 0x586ac" if b.fw in STOCK else "--size 0x60818", "--zero-rw-paddr"], [])
