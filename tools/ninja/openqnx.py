import os

from runtime import DEFINES

LIBC = "$OPENQNX/trunk/lib/c"
KERCALLS = "$OPENQNX/trunk/services/system/public"
INCLUDES = ("-I$QNX_INCLUDE -I%s -I$OPENQNX/trunk/lib/m/public -I$OPENQNX/trunk/lib/m/inc -I$OPENQNX/trunk/lib/pm/public "
            "-idirafter %s/public -D__LANGUAGE_C -D_LANGUAGE_C %s" % (KERCALLS, LIBC, DEFINES))


class OpenQNX:
    def openqnx_patched(self, source, output, patch):
        patch = "patches/openqnx/%s.patch" % patch
        return self.run(output, "cp $in $out && chmod u+w $out && patch -s $out < " + patch, source, needs=[patch])

    def openqnx(self, source, name, flags, isa, options="", patch="", leaf="", drop=(), asflags=""):
        path = self.source(source)
        base = "%s -nostdinc -I%s/inc -I%%s %s" % (flags, LIBC, INCLUDES)
        flags = "%s %s" % (base % os.path.dirname(path), options)
        suffix = os.path.splitext(path)[1]
        if patch:
            path = self.openqnx_patched(path, "src-" + name + suffix, patch)
        if suffix == ".s":
            return self.assemble(path, name + ".o", ("--isa=%s %s" % (isa, asflags)).strip())
        if suffix == ".S":
            asm = self.run(name + ".s", "$GCC_2_95_3/gcc/xgcc -B$GCC_2_95_3/gcc/ -m4 -ml -fno-leading-underscore %s -E "
                           "-o $out $in" % flags, path)
            return self.edge("as", name + ".o", [asm], [self.asmoff(base % LIBC)],
                             flags="-I %s --isa=%s %s" % (self.out, isa, asflags))
        edits, needs = [], []
        if leaf:
            needs = [self.compile(path, name + ".leaf.s", flags + " -fcall-used-pr", gcc="2.95", headers="none")]
            edits.append("$python -I tools/ccsplice.py $out %s %s" % (needs[0], leaf))
        if drop:
            edits.append("$python -I tools/drop_sections.py $out " + " ".join(drop))
        return self.cc(path, flags, isa, output=name, asflags=asflags, gcc="2.95", headers="none",
                       edit=" && ".join(["cp $in $out", *edits]) if edits else "", needs=needs)

    def asmoff(self, flags):
        source = self.openqnx_patched(self.source(LIBC + "/asmoff.c"), "asmoff.c", "asmoff")
        asm = self.compile(source, "asmoff.s", flags + " -I$OPENQNX/trunk/utils/m/mkasmoff/public", gcc="2.95",
                           headers="none")
        return self.run("asmoff.def", "$python -I tools/mkasmoff.py $in $out", asm)

    def kercall(self, call, name, isa, asflags=""):
        asm = self.run("kercalls/%s.s" % call, "mkdir -p $out.new && mksh %s/kercalls/mkkercalls -s %s "
                       "%s/sys/kercalls.h sh $out.new && mv $out.new/%s.s $out && find $out.new -delete" % (
                           LIBC, call.removesuffix("_r"), KERCALLS, call))
        return self.assemble(asm, name + ".o", ("--isa=%s %s" % (isa, asflags)).strip())

    def link_static(self, name, entry, *inputs, ld=None):
        program = "%s/%s" % (self.out, name)
        return self.run([name + ".elf", name + ".map"], "%s -EL -m shlelf_nto -static -e %s -Map %s.map -o %s.elf $in" % (
            self.linker(ld), entry, program, program), *inputs)[0]
