import listed
from addresses import Addresses

out = NAME = "io-media-nvidia"
orig = "ifs-root_41/mnt/ifs-root/sbin/io-media-nvidia"
fw = "hnav-eu hnav-us hnav-cn"

LAYOUT = "layout/" + NAME
SWITCHES = {"hnav-cn": ["-DOLD_NVAUDIO"]}
STAMP = {"hnav-cn": ("2009/01/12-11:05:45-EST", "2039@210807")}
LIBGCC = ("-nostdinc -Isrc/io-media-nvidia/libgcc -I$GCC_3_3_QNX_SRC/gcc -I$GCC_3_3_QNX_SRC/gcc/config "
          "-I$GCC_3_3_QNX_SRC/include -isystem $GCC_3_3_QNX/gcc/include -I$QNX_INCLUDE "
          + listed.QNX.partition("$QNX_INCLUDE ")[2] + " -DIN_GCC -DIN_LIBGCC2 -D__GCC_FLOAT_NOT_NEEDED -Dinhibit_libc "
          "-fexceptions -w")
ALIGN = (r"{ grep -o '\.gnu\.linkonce\.t\.[A-Za-z0-9_.$$]*' $out | sort -u | sed 's/^/\t.section\t/; s/$$/\n\t.p2align 5/'; } >> $out")
ALIGN_TEXT = r"printf '\t.text\n\t.p2align 5\n' >> $out"


def compiled(b, unit, exports):
    name, gcc = "c/" + unit.name, listed.option(unit, "gcc", "q3.3")
    lsda_align = "-lsda-align" in unit.flags
    flags = ["-O2 -fno-delayed-branch", *(["-fno-merge-constants"] if gcc == "q3.3" and not b.pinned_list() else []),
             *SWITCHES.get(b.fw, []), *(flag for flag in unit.flags if flag != "-lsda-align")]
    asm = listed.compiled(b, unit, name + ".cc.s", gcc, " ".join(LIBGCC if flag == "-libgcc" else flag for flag in flags))
    head = r"""{ printf '\t.section\t.gcc_except_table,"aw",@progbits\n\t.align 2\n'; cat $in; } > $out"""
    edits, tables = [head if lsda_align else "cp $in $out"], []
    if "linkonce" in unit.options:
        edits.append("$python -I tools/drop_linkonce.py $out '%s'" % listed.option(unit, "linkonce"))
    if "lsda" in unit.options:
        bind = listed.option(unit, "lsda")
        edits.append("$python -I tools/bind_lsda.py --orig $in $out '%s' %s/c > /dev/null" % (bind, b.out))
        tables = [to.split(":", 1)[0] for _, to in (pair.split("=") for pair in bind.split(","))
                  if listed.address(to.split(":", 1)[0])]
    if "nopad" in unit.options and gcc == "q3.3" and "-O0" not in unit.flags:
        edits += [ALIGN] if b.pinned_list() else [ALIGN, ALIGN_TEXT]
    edits.append("$python -I tools/hide.py %s $out $as %s" % (exports, listed.isa(unit)))
    command = " && ".join(edits).replace("$out", "%s/%s.s" % (b.out, name))
    asm, *asms = b.run([name + ".s"] + ["c/v_%s.s" % to for to in tables], command, asm, needs=[exports])
    placed = [(listed.data(to, ".gcc_except_table"), b.assemble(table, "c/v_%s.o" % to, "--isa=sh4 --no-pad-sections"))
              for to, table in zip(tables, asms)]
    return (unit, b.assemble(asm, name + ".o", listed.isa(unit))), placed


def stock(b, at, objects):
    original, spans, users = b.firmware(orig), at.stock(LAYOUT + ".stock"), listed.listed(b, "users", objects)
    layout = at.layout + ".stock"
    asms = b.run(["stock/v_%s.s" % address for address, *_ in spans],
                 "$python -I tools/stockspans.py %s %s %s %s/stock" % (original, layout, users, b.out),
                 needs=[original, layout, users, b.out + "/users"], rule="run_changed")
    return [(listed.data(address, section), b.edge("as", "stock/v_%s.o" % address, [asm], [original],
                                                   flags="--isa=sh4 --no-pad-sections"))
            for (address, _, _, section), asm in zip(spans, asms)]


def build(b):
    b.ld = "2.15"
    start, (_, crtn) = b.crt("crti", "crt1")
    begin, end = (b.source("$GCC_3_3_QNX/gcc/%s.o" % name) for name in ("crtbegin", "crtend"))
    at = Addresses(b, NAME, ["cobjects", "link", "stock"], ["src/io-media"])
    link = at.layout + ".link"
    exports = listed.exports(b, link)
    built = [compiled(b, unit, exports) for unit in listed.units(b, b.pinned_list() or LAYOUT + ".cobjects", at=at)]
    objects, tables = [unit for unit, _ in built], [table for _, placed in built for table in placed]
    if b.pinned_list():
        b.pinned(out, b.firmware(orig), listed.listed(b, "cobjects", objects))
        return
    objects += sorted(tables + stock(b, at, objects + tables), key=lambda entry: entry[0].name)
    objects = listed.listed(b, "cobjects", objects)

    asound = listed.asound(b, "sdk18.sizes", "strcat", "__movstr_i4_odd")
    libsocket, libaoi, libmmedia, libstdcxx, libm, libc = libraries = b.stubs(
        "libsocket.so.2", "libaoi.so.1", "libmmedia.so.1", "libstdc++.so.5", "libm.so.2", "libc.so.2", sizes="sdk18.sizes")
    order, parts = listed.place(b, link, objects, {"@ASOUND": [asound], "@SOCKET": [libsocket], "@LIBS1": [libaoi, libmmedia],
                                                   "@LIBS2": [libstdcxx, libm], "@LIBC": [libc]})

    program = b.link("io-media-nvidia.elf", *start, begin, order, end, crtn, needs=[*parts, asound, *libraries])
    date, tag = STAMP.get(b.fw, ("2009/03/04-16:49:05-EST", "2039@214626"))
    b.qnx_info(program, out, "--pack", "--usemsg", poke="hnav-cn/" * (b.fw == "hnav-cn") + "leftovers.txt",
               usage_raw="io-media-nvidia.use", NAME="io-media-nvidia", DATE=date, STATE="stable", HOST="ccbuild", USER="builder",
               VERSION="12.7.14.2.K", TAGID=tag, NMSDK="nMSDK 6.0097.0033 (R9.29c)")
