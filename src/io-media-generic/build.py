import listed

out = "io-media-generic"
orig = "ifs-root_41/mnt/ifs-root/sbin/io-media-generic"
fw = "bnav"
differs = "Bluetooth time, track and pause events, layout/io-media-generic.pinned"

LINK = "layout/io-media-generic.link"
MAP = "layout/io-media-generic.map"
GSM_FOLDER = ".cache/libgsm-1.0.10"
GSM = ("libgsm_1.0.10.orig.tar.gz", "677589d49b7fe505d59ea346a3dd5165991ae3e18ebcc5a582d76f3f146e61c7",
       "https://snapshot.debian.org/file/47dd71b946e0705d74b728c85ef1b5d0a10eabed")
REAL = "libasound.so.2", "libsocket.so.2", "libaoi.so.1", "libc.so.2"


def compiled(b, unit):
    name = "c/" + unit.name
    own = unit.source.startswith("src/io-media-generic/")
    asm = listed.compiled(b, unit, name + (".s" if own else ".cc.s"), "2.95", " ".join(unit.flags))
    if not own:
        asm = b.run(name + ".s", "cp $in $out && $python -I tools/relabel.py %s $out" % MAP, asm, needs=[MAP])
    redefine = " ".join("--redefine-sym=" + pair for pair in unit.options.get("redefine-sym", []))
    return unit, b.assemble(asm, name + ".o", listed.isa(unit), redefine)


def build(b):
    b.ld = "2.15"
    start, end = b.crt("crti", "crt1", "crtbegin", shared=False)
    units = list(listed.units(b, b.pinned_list() or "layout/io-media-generic.cobjects", "-fno-delayed-branch ",
                              "-qnx -O1 -fno-function-cse -fno-delayed-branch"))
    gsm = [unit.source[len(GSM_FOLDER) + 1:] for unit in units if unit.source.startswith(GSM_FOLDER)]
    b.headers += b.fetch(GSM_FOLDER, gsm, *GSM)[:1]
    objects = listed.listed(b, "cobjects", [compiled(b, unit) for unit in units])
    if b.pinned_list():
        b.pinned(out, b.firmware(orig), objects)
        return

    asound = listed.asound(b, "sdk17.sizes", "__movstr_i4_odd", "__movstrSI12_i4", "__udivmoddi4", "strcat")
    libsocket, *libc = b.stubs("libsocket.so.2", "libaoi.so.1", "libc.so.2", sizes="sdk17.sizes")
    real = b.changed("real.txt", "awk 'NF > 4 { print $$1 }' $in | sort -u > $out", *("layout/so/" + name for name in REAL))
    order, parts = listed.place(b, LINK, objects, {"@ASOUND": [asound], "@SOCKET": [libsocket], "@LIBC": libc}, real)

    program = b.link("io-media-generic.elf", *start, order, *end, needs=[*parts, asound, libsocket, *libc])
    b.qnx_info(program, out, "--pack", "--usemsg", poke="leftovers.txt", usage_raw="io-media-generic.use",
               NAME="io-media-generic", DESCRIPTION="TEST io-media system", DATE="2009/01/12-11:05:42-EST",
               STATE="stable", HOST="ccbuild", USER="builder", VERSION="12.7.14.2.K", TAGID="2039@210807")
