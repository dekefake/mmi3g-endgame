import os
import re
import shlex
import shutil

ENVIRONMENT = ["BINUTILS_2_16_1", "GCC_3_4_4", "QNX_INCLUDE"]
PROGRAMS = {"python": "python3", "objcopy": "sh4-unknown-linux-gnu-objcopy"}
VARIABLES = {
    "as": "$BINUTILS_2_16_1/gas/as-new -little",
    "ar": "$BINUTILS_2_16_1/binutils/ar",
    "ld": "$BINUTILS_2_16_1/ld/ld-new -EL -m shlelf_nto",
    "gcc344": "$GCC_3_4_4/gcc/xgcc -B$GCC_3_4_4/gcc/",
}
RULES = {
    "cc": ("$gcc344 $flags -Wp,-MMD,$out.d -S -o $out $in", {"depfile": "$out.d", "deps": "gcc"}),
    "as": ("$as $flags -o $out $in", {}),
    "as_objcopy": ("$as $flags -o $out $in && $objcopy $edit $out", {}),
    "ar": ("rm -f $out && $ar rc $out $in", {}),
    "nonote": (r"sed '/^\t\.section \.note,/{N;d}' $in > $out", {}),
    "sostub": ("$python tools/sostub.py --sizes-from $sizes $in $out > /dev/null", {}),
    "ld_stub": ("$ld -shared -soname $soname -o $out $in", {}),
    "ld_program": ("$ld -dynamic-linker /usr/lib/ldqnx.so.2 -z now -z nocombreloc -o $out $in", {}),
    "run": ("$command", {}),
    "qnx_info": ("$python tools/qnx_info.py $flags $in $out $info", {}),
}
SDK_HEADERS = "-I$QNX_INCLUDE -D__QNX__ -D__QNXNTO__ -D__SH__ -D__LITTLEENDIAN__ -D__unix__ -D__ELF__"
VARIANT = "--defsym VARIANT_a=1 --defsym VARIANT_le=1 --defsym VARIANT_startup=1"
SHARED = "--defsym __PIC__=1 %s --defsym SHARED=1" % VARIANT
ABS = "--add-symbol '*ABS*=0,local'"


def declare(ninja):
    for name in ENVIRONMENT:
        if name not in os.environ:
            raise SystemExit(name + " is not set: run this in `nix develop`")
        ninja.variable(name, os.environ[name])
    for name, program in PROGRAMS.items():
        ninja.variable(name, shutil.which(program))
    for name, value in VARIABLES.items():
        ninja.variable(name, value)
    for name, (command, settings) in RULES.items():
        ninja.rule(name, command, **settings)


def python_tool(path):
    found, todo = [], [path]
    while todo:
        path = todo.pop()
        if path not in found and os.path.exists(path):
            found.append(path)
            names = re.findall(r"^\s*(?:from|import) (\w+)", open(path).read(), re.M)
            todo += ["tools/%s.py" % name for name in names]
    return found


class Component:
    def __init__(self, ninja, folder, out, settings, place):
        self.ninja, self.folder, self.out, self.settings, self.place = ninja, folder, out, settings, place

    def source(self, name):
        return "%s/%s" % (self.folder, name)

    def firmware(self, path):
        return "firmware/" + self.settings["FW_TREE"] + path

    def edge(self, rule, output, inputs, implicit=(), **variables):
        path = "%s/%s" % (self.out, output)
        self.ninja.build(rule, [path], inputs, implicit, **variables)
        return path

    def run(self, output, command, *inputs, tools=()):
        command = command.replace("$in", " ".join(inputs)).replace("$out", "%s/%s" % (self.out, output))
        return self.edge("run", output, inputs, tools, command=command.replace("$", "$$"))

    def assemble(self, source, output, flags, edit=""):
        if edit:
            return self.edge("as_objcopy", output, [source], flags=flags, edit=edit)
        return self.edge("as", output, [source], flags=flags)

    def cc(self, source, flags, isa, abs=False):
        name = os.path.splitext(os.path.basename(source))[0]
        asm = self.edge("cc", name + ".s", [self.source(source)],
                        flags="-m4 -ml -fno-leading-underscore %s %s" % (flags, SDK_HEADERS))
        return self.assemble(asm, name + ".o", "--isa=" + isa, ABS if abs else "")

    def crt(self, *start):
        crt1 = self.edge("nonote", "crt1.s", ["qnx/crt/crt1.s"])
        objects = {"crt1": self.assemble(crt1, "crt1.o", VARIANT, ABS)}
        for name in ("crti", "crtn", "crtbegin", "crtend"):
            objects[name] = self.assemble("qnx/crt/%s.s" % name, name + ".o", SHARED,
                                          ABS if name in ("crtbegin", "crtend") else "")
        return [objects[name] for name in start], [objects["crtend"], objects["crtn"]]

    def libgcc(self, *members, isa, abs=False):
        objects = [self.assemble("qnx/libgcc/lib1funcs-3.4.s", "_%s.o" % name, "--isa=%s --defsym L_%s=1" % (isa, name),
                                 "--strip-symbol L_%s %s" % (name, ABS if abs else "")) for name in members]
        return self.edge("ar", "libgcc.a", objects)

    def slog(self, isa):
        return self.assemble("qnx/slog/slog-1.17-nopic.s", "slog.o", "--isa=" + isa)

    def stub(self, library, sizes):
        sizes = "layout/so/" + sizes
        asm = self.edge("sostub", library + ".s", ["layout/so/" + library], [sizes, *python_tool("tools/sostub.py")],
                        sizes=sizes)
        return self.edge("ld_stub", library, [self.assemble(asm, library + ".o", "")], soname=library)

    def link(self, output, *inputs):
        return self.edge("ld_program", output, inputs)

    def qnx_info(self, program, output, *flags, usage, **info):
        usage = self.source(usage)
        paddr, size = self.place
        return self.edge("qnx_info", output, [program], [usage, *python_tool("tools/qnx_info.py")],
                         flags=" ".join(["--paddr", paddr, "--size", size, *flags, "--usage", usage]),
                         info=" ".join(shlex.quote("%s=%s" % pair) for pair in info.items()).replace("$", "$$"))
