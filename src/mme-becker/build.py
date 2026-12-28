import os

from component import xgcc
import listed

out = "mme-becker"
orig = "ifs-root_41/mnt/ifs-root/sbin/mme-becker"
differs = "A2DP fixes, layout/mme-becker.pinned"

LINK = "layout/mme-becker.link"
FETCHED = {
    ".cache/libgsm-1.0.10": ("libgsm_1.0.10.orig.tar.gz",
                             "677589d49b7fe505d59ea346a3dd5165991ae3e18ebcc5a582d76f3f146e61c7",
                             "https://snapshot.debian.org/file/47dd71b946e0705d74b728c85ef1b5d0a10eabed"),
    ".cache/zlib-1.1.3": ("zlib-1.1.3.tar.gz", "cae5847bc0e1cf113d3f70d037400da3e47c2e2b7b1c96b0b08447a5fbb906f4",
                          "https://zlib.net/fossils/zlib-1.1.3.tar.gz",
                          "https://downloads.sourceforge.net/project/libpng/zlib/1.1.3/zlib-1.1.3.tar.gz"),
    ".cache/libupnp-1.4.1": ("libupnp-1.4.1.tar.gz", "0c549192c00f5a494032a370ff1cc84f66b752cd756a0d7ba707ee4332137a8a",
                             "https://downloads.sourceforge.net/project/pupnp/pupnp/libUPnP%201.4.1/libupnp-1.4.1.tar.gz"),
    ".cache/libtommath-0.30": ("libtommath-0.30.tar.gz",
                               "1d3efd96ddadcfc0e2c6385fbd08f4dd076c9b96f5eeb194bcef0482961805dc",
                               "https://github.com/libtom/libtommath/archive/refs/tags/0.30.tar.gz"),
}


def covered(b, unit, output, gcc, flags):
    stem, name = os.path.splitext(os.path.basename(unit.source))[0], os.path.basename(output)
    return b.edge("run", [output, "c/%s.bb" % stem, "c/%s.bbg" % stem], [unit.source], order_only=b.headers,
                  depfile="%s/%s.d" % (b.out, output), deps="gcc",
                  command="cd %s/c && %s -m4 -ml -fno-leading-underscore -I$$OLDPWD/%s %s -Wp,-MD,%s.d -S -o %s $$OLDPWD/%s" % (
                      b.out, xgcc(gcc), os.path.dirname(unit.source), flags, name, name, unit.source))[0]


def compiled(b, unit, exports):
    name, gcc, flags = "c/" + unit.name, listed.option(unit, "gcc", "2.95"), " ".join(unit.flags)
    compiler = covered if "-ftest-coverage" in unit.flags else listed.compiled
    asm = compiler(b, unit, name + ".cc.s", gcc, flags)
    edits, needs = ["cp $in $out"], [exports]
    if "leaf" in unit.options:
        needs.append(listed.compiled(b, unit, name + ".leaf.s", gcc, flags + " -fcall-used-pr"))
        edits.append("$python -I tools/ccsplice.py $out %s '%s'" % (needs[-1], listed.option(unit, "leaf")))
    if "extstr" in unit.options:
        edits.append("$python -I tools/extstr.py $out '' '%s'" % listed.option(unit, "extstr"))
    if "linkonce" in unit.options:
        edits.append("$python -I tools/drop_linkonce.py $out '%s'" % listed.option(unit, "linkonce"))
    edits.append("$python -I tools/hide.py %s $out $as %s" % (exports, listed.isa(unit)))
    asm = b.run(name + ".s", " && ".join(edits), asm, needs=needs)
    redefine = " ".join("--redefine-sym=" + pair for pair in unit.options.get("redefine-sym", []))
    return unit, b.assemble(asm, name + ".o", listed.isa(unit), redefine)


def build(b):
    b.ld = "2.15"
    start, end = b.crt("crti", "crt1", "crtbegin", shared=False)
    original = b.firmware(orig)
    exports = listed.exports(b, LINK)
    units = list(listed.units(b, b.pinned_list() or "layout/mme-becker.cobjects"))
    for folder, fetched in FETCHED.items():
        sources = dict.fromkeys(unit.source[len(folder) + 1:] for unit in units if unit.source.startswith(folder + "/"))
        b.headers += b.fetch(folder, sources, *fetched)[:1]
    objects = listed.listed(b, "cobjects", [compiled(b, unit, exports) for unit in units])
    if b.pinned_list():
        b.pinned(out, original, objects)
        return

    libm = b.soshdr("libm.so.2", original, b.firmware("ifs-root_41/mnt/ifs-root/usr/lib/libm.so.2"))
    libc = b.soshdr("libc.so.2", original, b.firmware("ifs-root_41/proc/boot/libc.so.2"))
    order, parts = b.firmware_asm("mme-becker", original, [objects], "sh4", {"@LIBM": libm})

    program = b.link("mme-becker.elf", *start, "$$(cat %s) %s/units/align.o" % (order, b.out), libc, *end,
                     options="-z now -z nocombreloc -E", needs=[*parts, libm])
    b.qnx_info(program, out, "--pack", "--usemsg", usage_raw="mme-becker.use", NAME="mme-becker",
               DESCRIPTION="MME Becker build", DATE="2009/01/12-11:07:56-EST", STATE="stable", HOST="ccbuild",
               USER="builder", VERSION="12.7.14.2.K", TAGID="2039@210807")
