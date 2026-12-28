import re

PIC = "--defsym __PIC__=1"
VARIANT = "--defsym VARIANT_a=1 --defsym VARIANT_le=1 --defsym VARIANT_startup=1"
ABS = "--add-symbol '*ABS*=0,local'"
NO_NOTE = r"/^\t\.section \.note,/{N;d}"
CRT = "crt1", "crti", "crtn", "crtbegin", "crtend"
LIB1FUNCS = "movstr_i4", "sdivsi3_i4", "udivsi3_i4", "set_fpscr"
DEFINES = "-D__QNX__ -D__QNXNTO__ -D__unix__ -D__unix -D__ELF__ -D__SH__ -D__SH4__ -D__sh__ -D__LITTLEENDIAN__"
LIBGCC2 = "-DIN_GCC -DIN_LIBGCC2 -D__GCC_FLOAT_NOT_NEEDED -Dinhibit_libc -O2 -fno-delayed-branch"
LIBGCC2_FLAGS = {
    "3.4": "-nostdinc -Isrc/ndr/libgcc -I$GCC_3_4_4_SRC/gcc -I$GCC_3_4_4_SRC/gcc/config -I$GCC_3_4_4_SRC/include "
           "-isystem $GCC_3_4_4/gcc/ginclude -I$QNX_INCLUDE %s %s -fno-regmove -w" % (DEFINES, LIBGCC2),
    "2.95": "-nostdinc -I$QNX_INCLUDE %s -D__LANGUAGE_C -D_LANGUAGE_C -Isrc/mme-becker/libgcc "
            "-I$GCC_2_95_QNX_SRC/gcc -I$GCC_2_95_QNX_SRC/gcc/config -I$GCC_2_95_QNX_SRC/include -D_PTHREADS %s" % (
                DEFINES, LIBGCC2),
}
LIBGCC2_SOURCE = {"3.4": "$GCC_3_4_4_SRC/gcc/libgcc2.c", "2.95": "$GCC_2_95_QNX_SRC/gcc/libgcc2.c"}


class Runtime:
    def crt(self, *start, shared=True, abs=None, nonote=("crt1",), edits=(), old=False, bare=False):
        if abs is None:
            abs = "crt1" in start
        if old:
            edits = "/__set_fpscr/d", "/__dso_handle/d"
        if bare:
            edits = *edits, r"/^\t\.\(global\|hidden\)\t__\(dso_handle\|set_fpscr\)$$/d"
        objects = {}
        for name in dict.fromkeys(start + ("crtn", "crtbegin", "crtend")):
            plain = old and name == "crtn"
            sed = [NO_NOTE] if name in nonote else []
            sed += [] if plain else edits
            source = "qnx/crt/%s.s" % name
            if sed:
                source = self.run(name + ".s", "sed %s $in > $out" % " ".join("-e '%s'" % edit for edit in sed), source)
            flags = VARIANT if name == "crt1" else "%s %s%s" % (PIC, "--defsym __pic__=1 " if bare else "", VARIANT)
            if name != "crt1" and shared and not plain:
                flags += " --defsym SHARED=1"
            if old and not plain:
                flags = "--no-pad-sections " + flags
            objcopy = ["--strip-symbol SHARED"] if bare else []
            objcopy += [ABS] if abs and name in ("crt1", "crtbegin", "crtend") else []
            objects[name] = self.assemble(source, name + ".o", flags, " ".join(objcopy))
        return [objects[name] for name in start], [objects["crtend"], objects["crtn"]]

    def lib1func(self, name, isa, asflags="", strip=False, abs=False):
        edit = ["--strip-symbol L_" + name] if strip else []
        return self.assemble("qnx/libgcc/lib1funcs-3.4.s", "_%s.o" % name,
                             " ".join(["--isa=%s" % isa, asflags, "--defsym L_%s=1" % name]),
                             " ".join(edit + ([ABS] if abs else [])))

    def sdk(self, name, flags="", abs=False):
        return self.assemble("qnx/libgcc/%s.s" % name, name + ".o", flags, ABS if abs else "")

    def libgcc2(self, name, isa, asflags="", output=None, objcopy="", gcc="3.4"):
        source = "$GCC_3_3_QNX_SRC/gcc/config/sh/divdi.c" if name == "divdi" else LIBGCC2_SOURCE[gcc]
        flags = LIBGCC2_FLAGS[gcc] + ("" if name == "divdi" else " -DL_" + name)
        return self.cc(source, flags, isa, output=output or "_" + name, asflags=asflags, objcopy=objcopy, gcc=gcc,
                       headers="none")

    def libgcc_member(self, name, output, isa, asflags="", objcopy=""):
        if name in LIB1FUNCS:
            source = self.run(output + ".s", r"printf '\t.set\tL_%s,1\n' | cat - $in > $out" % name,
                              "qnx/libgcc/lib1funcs-3.4.s")
            return self.assemble(source, output + ".o", " ".join(["--isa=" + isa, asflags]).strip(), objcopy)
        if name == "floatdisf":
            return self.assemble("qnx/libgcc/_floatdisf.s", output + ".o", " ".join(["--isa=" + isa, asflags]).strip(),
                                 objcopy)
        return self.libgcc2(name, isa, asflags, output=output, objcopy=objcopy)

    def archive(self, output, *objects):
        return self.edge("ar", output, objects)

    def libgcc(self, *names, isa, asflags=""):
        return self.archive("libgcc.a", *[self.libgcc_member(name, "_" + name, isa, asflags) for name in names])

    def slog(self, isa, source="qnx/slog/slog-1.17-nopic.s", asflags="", edit="", abs=False):
        source = self.source(source)
        if edit:
            source = self.run("slog.s", edit, source)
        return self.assemble(source, "slog.o", ("--isa=%s %s" % (isa, asflags)).strip(), ABS if abs else "")

    def stub(self, library, sizes=None, versions=False, spec=None, edit=""):
        spec = spec or "layout/so/" + library
        exports = "%s/%s.map" % (self.out, library) if versions else None
        sizes = sizes and self.sizes(sizes)
        needs = [sizes] if sizes else []
        asm = self.run([library + ".s"] + ([library + ".map"] if versions else []),
                       "$python tools/sostub.py %s %s %s %s/%s.s > /dev/null%s" % (
                           "--sizes-from " + sizes if sizes else "", "--version-script " + exports if versions else "", spec, self.out, library, " && %s %s/%s.s" % (edit, self.out, library) if edit else ""),
                       needs=[spec, *needs])[0]
        return self.link_shared(library, library, self.assemble(asm, library + ".o"), options="", exports=exports)

    def sizes(self, name):
        return name if "/" in name else "layout/so/" + name

    def stubs(self, *libraries, sizes=None):
        stubs = []
        for library in libraries:
            path = "layout/so/" + library
            text = open(path).read()
            spec = self.run(library + ".spec", "tac $in > $out", path)
            edit = ""
            if re.search(r"^_DYNAMIC .* 0x1 0xfff1", text, re.M):
                edit = r"printf '\t.hidden %s\n\t.long %s\n' _DYNAMIC _DYNAMIC _GLOBAL_OFFSET_TABLE_ _GLOBAL_OFFSET_TABLE_ >>"
            stubs.append(self.stub(library, sizes,
                                   any(len(line.split()) > 5 for line in text.splitlines()), spec, edit))
        return stubs
