import re

PIC = "--defsym __PIC__=1"
VARIANT = "--defsym VARIANT_a=1 --defsym VARIANT_le=1 --defsym VARIANT_startup=1"
ABS = "--add-symbol '*ABS*=0,local'"
NO_NOTE = r"-e '/^\t\.section \.note,/{N;d}'"
CRT = "crt1", "crti", "crtn", "crtbegin", "crtend"
LIB1FUNCS = "movstr_i4", "sdivsi3_i4", "udivsi3_i4", "set_fpscr"
LIBGCC2 = ("-nostdinc -Isrc/ndr/libgcc -I$GCC_3_4_4_SRC/gcc -I$GCC_3_4_4_SRC/gcc/config -I$GCC_3_4_4_SRC/include "
           "-isystem $GCC_3_4_4/gcc/ginclude -I$QNX_INCLUDE -D__QNX__ -D__QNXNTO__ -D__unix__ -D__unix -D__ELF__ "
           "-D__SH__ -D__SH4__ -D__sh__ -D__LITTLEENDIAN__ -DIN_GCC -DIN_LIBGCC2 -D__GCC_FLOAT_NOT_NEEDED "
           "-Dinhibit_libc -O2 -fno-delayed-branch -fno-regmove -w")


class Runtime:
    def crt(self, *start, shared=True, abs=None, nonote=("crt1",), drop=(), old=False):
        if abs is None:
            abs = "crt1" in start
        objects = {}
        for name in dict.fromkeys(start + ("crtn", "crtbegin", "crtend")):
            plain = old and name == "crtn"
            edits = [NO_NOTE] if name in nonote else []
            edits += [] if plain or name == "crt1" else ["-e '/%s/d'" % symbol for symbol in drop]
            source = "qnx/crt/%s.s" % name
            if edits:
                source = self.run(name + ".s", "sed %s $in > $out" % " ".join(edits), source)
            flags = VARIANT if name == "crt1" else "%s %s" % (PIC, VARIANT)
            if name != "crt1" and shared and not plain:
                flags += " --defsym SHARED=1"
            if old and not plain:
                flags = "--no-pad-sections " + flags
            objects[name] = self.assemble(source, name + ".o", flags,
                                          ABS if abs and name in ("crt1", "crtbegin", "crtend") else "")
        return [objects[name] for name in start], [objects["crtend"], objects["crtn"]]

    def lib1func(self, name, isa, asflags="", strip=False, abs=False):
        edit = ["--strip-symbol L_" + name] if strip else []
        return self.assemble("qnx/libgcc/lib1funcs-3.4.s", "_%s.o" % name,
                             " ".join(["--isa=%s" % isa, asflags, "--defsym L_%s=1" % name]),
                             " ".join(edit + ([ABS] if abs else [])))

    def libgcc2(self, name, isa, asflags="", output=None, objcopy=""):
        source = "$GCC_3_3_QNX_SRC/gcc/config/sh/divdi.c" if name == "divdi" else "$GCC_3_4_4_SRC/gcc/libgcc2.c"
        flags = LIBGCC2 if name == "divdi" else "%s -DL_%s" % (LIBGCC2, name)
        return self.cc(source, flags, isa, output=output or "_" + name, asflags=asflags, objcopy=objcopy, gcc="3.4",
                       headers="none")

    def libgcc_member(self, name, output, isa, asflags="", objcopy=""):
        if name in LIB1FUNCS:
            source = self.run(output + ".s", r"printf '\t.set\tL_%s,1\n' | cat - $in > $out" % name,
                              "qnx/libgcc/lib1funcs-3.4.s")
            return self.assemble(source, output + ".o", " ".join(["--isa=" + isa, asflags]).strip(), objcopy)
        if name == "floatdisf":
            return self.assemble("qnx/libgcc/_floatdisf.s", output + ".o", "--isa=" + isa, objcopy)
        return self.libgcc2(name, isa, output=output, objcopy=objcopy)

    def archive(self, output, *objects):
        return self.edge("ar", output, objects)

    def libgcc(self, *names, isa, asflags=""):
        return self.archive("libgcc.a", *[self.libgcc_member(name, "_" + name, isa, asflags) for name in names])

    def slog(self, isa, source="qnx/slog/slog-1.17-nopic.s", asflags=""):
        return self.assemble(self.source(source), "slog.o", ("--isa=%s %s" % (isa, asflags)).strip())

    def stub(self, library, sizes=None, versions=False, spec=None, append=""):
        spec = spec or "layout/so/" + library
        exports = "%s/%s.map" % (self.out, library) if versions else None
        sizes = sizes and self.sizes(sizes)
        needs = [sizes] if sizes else []
        asm = self.run([library + ".s"] + ([library + ".map"] if versions else []),
                       "$python tools/sostub.py %s %s %s %s/%s.s > /dev/null%s" % (
                           "--sizes-from " + sizes if sizes else "", "--version-script " + exports if versions else "", spec, self.out, library, append),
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
            append = ""
            if re.search(r"^_DYNAMIC .* 0x1 0xfff1", text, re.M):
                append = r" && printf '\t.hidden %%s\n\t.long %%s\n' _DYNAMIC _DYNAMIC %s %s >> %s/%s.s" % (
                    "_GLOBAL_OFFSET_TABLE_", "_GLOBAL_OFFSET_TABLE_", self.out, library)
            stubs.append(self.stub(library, sizes,
                                   any(len(line.split()) > 5 for line in text.splitlines()), spec, append))
        return stubs
