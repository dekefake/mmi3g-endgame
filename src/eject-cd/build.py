out = "eject-cd"
orig = "ifs-root_41/mnt/ifs-root/usr/sbin/eject-cd"

VARIANT = "--no-pad-sections --defsym VARIANT_a=1 --defsym VARIANT_le=1 --defsym VARIANT_startup=1"
PIC = VARIANT + " --defsym __PIC__=1"
SCRIPT = (r"sed -e '/^  \.dynamic /d' -e 's/\*(\.dynstr)/& . += 5;/' -e '/^  \.sbss  /,/^  }/d' -e '/_etext = /d' "
          r"-e 's/^  \.fini  .*/  _etext = .;\n&/' "
          r"-e 's/^  \.got  .*/&\n  .dynamic : { *(.dynamic) }\n  . = ADDR(.dynamic) + 0x88;/' $in > $out")
SYMBOLS = r"printf '\t.global %s\n\t.type %s, @object\n'" + "".join(
    " %s %s" % (name, name) for name in ("_btext", "_etext", "_edata", "__bss_start", "_end")) + " >>"


def crt(b, name, flags, edit=""):
    source = "qnx/crt/%s.s" % name
    if edit:
        source = b.run(name + ".s", "sed '%s' $in > $out" % edit, source)
    return b.assemble(source, name + ".o", flags)


def build(b):
    b.gcc, b.ld = "2.95", "2.15"
    start = [crt(b, "crti", PIC, r"/^\t\.align\t5/d"), crt(b, "crt1", VARIANT, r"/^\t\.section \.note,/{N;d}"),
             crt(b, "crtbegin", PIC + " --defsym SHARED=1", "/__set_fpscr/d; /__dso_handle/d")]
    end = [crt(b, name, PIC) for name in ("crtend", "crtn")]
    libc = b.stub("libc.so.2", "layout/eject-cd.imports", edit=SYMBOLS)
    unit = b.cc("eject-cd.c", "-nostdinc -O1 -fdelayed-branch", "sh4", headers="sdk", asflags="--no-pad-sections")

    script = b.run("eject-cd.lds", SCRIPT, b.source("$BINUTILS_2_15/ld/ldscripts/shlelf_nto.x"))
    linked = b.link("eject-cd.ld", *start, unit, libc, *end, needs=[script],
                    options="-T %s -z now -z nocombreloc --no-check-sections" % script)
    program = b.run("eject-cd.elf", "cp $in $out && $python tools/ld_old_dynamic.py $out exit:__set_fpscr", linked)
    b.qnx_info(program, "eject-cd", "--usemsg", "--note-size 0x64", poke="plt0.poke",
               NAME="eject-cd", DATE="2003-11-13ZN13:07:28", PLABEL="PL_qnx_eject-cd_03464A", AUTHOR="sbehnsen")
