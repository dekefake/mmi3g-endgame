import os
import re
import shlex
import shutil
from glob import glob

from cxxrt import CxxRuntime
from harman import Harman, cflags
from openqnx import OpenQNX
from pinning import Pinned
from placing import Placed
from runtime import ABS, CRT, Runtime
from sss import SpeechLibrary

ENVIRONMENT = ["ANT_1_6_5_SRC", "BINUTILS_2_13_2_1", "BINUTILS_2_15", "BINUTILS_2_16_1", "BINUTILS_2_17", "BINUTILS_2_18",
               "BINUTILS_TIC6X",
               "COMMONS_CODEC_1_3_SRC", "GCC_2_95_3", "GCC_2_95_3_QNX_NTO", "GCC_2_95_QNX_SRC",
               "GCC_3_3_QNX", "GCC_3_3_QNX_SRC", "GCC_3_4_4", "GCC_3_4_4_SJLJ", "GCC_3_4_4_SRC", "GCC_TIC6X", "OPENQNX",
               "JDT_3_1_0", "QNX_INCLUDE", "SUN_JDK_1_4_2", "SUN_JDK_1_5_0"]
PROGRAMS = {"python": "python3", "objcopy": "sh4-unknown-linux-gnu-objcopy", "nm": "sh4-unknown-linux-gnu-nm",
            "java": "java"}
VARIABLES = {
    "as": "$BINUTILS_2_16_1/gas/as-new -little",
    "ar": "$BINUTILS_2_16_1/binutils/ar",
    "java_env": "ANT_1_6_5_SRC=$ANT_1_6_5_SRC COMMONS_CODEC_1_3_SRC=$COMMONS_CODEC_1_3_SRC "
                "JDT_3_1_0=$JDT_3_1_0 "
                "SUN_JDK_1_4_2=$SUN_JDK_1_4_2 SUN_JDK_1_5_0=$SUN_JDK_1_5_0 PATH=\"$$(dirname $java):$$PATH\"",
}
COMPILERS = {"2.95": "GCC_2_95_3", "nto2.95": "GCC_2_95_3_QNX_NTO", "q3.3": "GCC_3_3_QNX",
             "3.4": "GCC_3_4_4", "sjlj": "GCC_3_4_4_SJLJ"}
RULES = {
    "cc": ("$xgcc $flags -Wp,-MD,$out.d -S -o $out $in", {"depfile": "$out.d", "deps": "gcc"}),
    "as": ("$as $flags -o $out $in", {}),
    "as_objcopy": ("$as $flags -o $out $in && $edit $out", {}),
    "ar": ("rm -f $out && $ar rc $out $in", {}),
    "ld": ("$ld -EL -m shlelf_nto $flags -o $out $order", {}),
    "run": ("$command", {}),
    "run_changed": ("$command", {"restat": "1"}),
    "regroup": ("$python -I tools/regroup.py $flags $order $objs @$objs.list",
                {"rspfile": "$objs.list", "rspfile_content": "$sources", "restat": "1"}),
    "fetch": ("if [ -d $dir ]; then find $dir -type d -empty -delete; fi; "
              "tools/fetch_dir.sh $dir .cache/src/$tarball $sha256 $urls", {"generator": "1", "keep": True}),
}
DEFINES = "-D__QNX__ -D__QNXNTO__ -D__unix__ -D__unix -D__ELF__ -D__SH__ -D__SH4__ -D__sh__ -D__LITTLEENDIAN__"
HEADERS = {
    "none": "",
    "sdk": "-I$QNX_INCLUDE -D__QNX__ -D__QNXNTO__ -D__SH__ -D__LITTLEENDIAN__ -D__unix__ -D__ELF__",
    "c": "-nostdinc -D__LANGUAGE_C -D_LANGUAGE_C {}-I$QNX_INCLUDE " + DEFINES,
    "plain": "-nostdinc {}-I$QNX_INCLUDE " + DEFINES,
    "pal": "-nostdinc -I$QNX_INCLUDE -D__LANGUAGE_C -D_LANGUAGE_C -D__QNX__ -D__QNXNTO__ -D__unix__ -D__unix "
           "-D__LITTLEENDIAN__ -D__SH__",
    "c++": "-nostdinc -nostdinc++ {}-I$QNX_INCLUDE/cpp/c -I$QNX_INCLUDE/cpp -I$QNX_INCLUDE " + DEFINES,
}


def xgcc(gcc):
    return "${0}/gcc/xgcc -B${0}/gcc/".format(COMPILERS[gcc])


def declare(ninja):
    for name in ENVIRONMENT:
        if name not in os.environ:
            raise SystemExit(name + " is not set: run this in `nix develop`")
        ninja.variable(name, os.environ[name])
    for name, program in PROGRAMS.items():
        ninja.variable(name, shutil.which(program))
    ninja.variable("cross", os.path.dirname(shutil.which(PROGRAMS["objcopy"])))
    for name, value in VARIABLES.items():
        ninja.variable(name, value)
    for name, (command, settings) in RULES.items():
        ninja.rule(name, command, **settings)
    ninja.rule("translate", "$python -I tools/fwmap.py apply $map . $name $tree $tree.sources", keep=True,
               restat="1", description="translate $tree", rspfile="$tree.sources", rspfile_content="$in")


def python_tool(path):
    found, todo = [], [path]
    while todo:
        path = todo.pop()
        if path not in found and os.path.exists(path):
            found.append(path)
            names = re.findall(r"^\s*(?:from|import) (\w+)", open(path).read(), re.M)
            todo += ["tools/%s.py" % name for name in names]
    return found


class Component(Runtime, Harman, Placed, CxxRuntime, OpenQNX, Pinned, SpeechLibrary):
    gcc, ld = "3.4", "2.16.1"
    ABS, CRT = ABS, CRT
    DEFINES = DEFINES
    LEB128 = " && $python tools/leb128_bytes.py $out"
    cflags = staticmethod(cflags)

    def __init__(self, ninja, folder, out, fw, settings, place):
        self.ninja, self.folder, self.out, self.fw, self.settings = ninja, folder, out, fw, settings
        self.place = place
        self.headers = []

    def source(self, name):
        name = os.path.expandvars(name)
        return name if name.startswith(("/", "src/", "sdcard/", "qnx/", "out/", ".cache/", "layout/")) else self.folder + "/" + name

    def sources(self, folder="", deep=True):
        found = glob("%s/%s*.c*" % (self.source(folder).rstrip("/"), "**/" if deep else ""), recursive=True)
        return sorted((path for path in found if path.endswith((".c", ".cc", ".cpp"))), key=os.fsencode)

    def stem(self, path, folder=None):
        return os.path.splitext(os.path.relpath(path, folder or self.folder))[0]

    def files(self, *folders):
        return sorted(path for folder in folders for path in glob(folder + "/**", recursive=True)
                      if os.path.isfile(path) and path != self.folder + "/build.py")

    def words(self, path):
        return [line.split() for line in open(path) if line.strip() and not line.startswith("#")]

    def tools(self, *names):
        return [path for name in names for path in python_tool("tools/" + name)]

    def firmware(self, path):
        return "firmware/" + self.settings["FW_TREE"] + path

    def edge(self, rule, outputs, inputs, needs=(), order_only=(), **variables):
        paths = ["%s/%s" % (self.out, output) for output in ([outputs] if isinstance(outputs, str) else outputs)]
        self.ninja.build(rule, paths, inputs, dict.fromkeys(needs), order_only, **variables)
        return paths[0] if isinstance(outputs, str) else paths

    def run(self, outputs, command, *inputs, needs=(), rule="run"):
        tools = [t for path in re.findall(r"tools/[\w/]+\.\w+", command) for t in python_tool(path)]
        names = [outputs] if isinstance(outputs, str) else outputs
        command = command.replace("$in", " ".join(inputs)).replace("$outdir", self.out)
        command = command.replace("$out", " ".join("%s/%s" % (self.out, name) for name in names))
        return self.edge(rule, outputs, inputs, [*needs, *tools], command=command)

    def changed(self, output, command, *inputs, needs=()):
        new = "%s/%s.new" % (self.out, output)
        command = "%s && if cmp -s %s $out; then rm %s; else mv %s $out; fi" % (command.replace("$out", new), *[new] * 3)
        return self.run(output, command, *inputs, needs=needs, rule="run_changed")

    def write(self, output, text):
        return self.run(output, "printf %s > $out" % shlex.quote(text.replace("\\", r"\\").replace("%", "%%")
                                                                  .replace("\n", r"\n").replace("$", "$$")))

    def header(self, output, command, *inputs, needs=()):
        self.headers.append(self.run(output, command, *inputs, needs=needs))

    def fetch(self, folder, sources, tarball, sha256, *urls):
        paths = ["%s/%s" % (folder, source) for source in sources]
        new = [path for path in paths if path not in self.ninja.outputs]
        if new:
            self.ninja.build("fetch", new, dir=folder, tarball=tarball, sha256=sha256, urls=" ".join(urls))
        return paths

    def assemble(self, source, output, flags="", objcopy="", program="$objcopy", needs=()):
        if objcopy:
            return self.edge("as_objcopy", output, [source], needs, flags=flags, edit="%s %s" % (program, objcopy))
        return self.edge("as", output, [source], flags=flags)

    def compile(self, source, output, flags, gcc=None, cpu="-m4", headers="c", includes="", extra=""):
        source = self.source(source)
        if headers == "c" and source.endswith((".cc", ".cpp")):
            headers = "c++"
        flags = "%s -ml -fno-leading-underscore %s %s" % (cpu, HEADERS[headers].format(includes), flags)
        if extra:
            flags += " " + extra
        return self.edge("cc", output, [source], order_only=self.headers, xgcc=xgcc(gcc or self.gcc), flags=flags)

    def checkout(self):
        return ("/cygdrive/f/MOPf_Asia/SH4", r"F:\MOPf_Asia\SH4") if self.fw == "hnav-cn" else ("/cygdrive/q", "Q:\\")

    def compile_at(self, source, output, cwd, path, put, flags, options="", edit=""):
        source = self.source(source)
        puts = " ".join("--put %s %s" % (file, shlex.quote(target)) for file, target in put)
        command = "$python tools/compile_at.py --cwd %s --path %s %s %s $in $out %s -m4 -ml -fno-leading-underscore -nostdinc %s" % (
            cwd, shlex.quote(path), puts, options, xgcc(self.gcc), flags)
        files = [name for file, _ in put for name in (self.files(file) if os.path.isdir(file) else [file]) if not name.startswith("$")]
        return self.run(output, command + edit, source, needs=files)

    def cc(self, source, flags, isa="", output=None, asflags="", objcopy="", edit="", needs=(), program="$objcopy", names=(), **how):
        name = output or os.path.splitext(os.path.basename(source))[0]
        asm = self.compile(source, name + (".cc.s" if edit else ".s"), flags, **how)
        if edit:
            asm = self.run(name + ".s", edit, asm, needs=needs)
        return self.assemble(asm, name + ".o", " ".join(filter(None, ["--isa=" + isa if isa else "", asflags])), objcopy,
                             program, names)

    def regroup(self, order, asms, isa, flags="", files=None, without=None):
        if without:
            flags = ("%s --without=%s" % (flags, without)).strip()
        lines = [words for words in map(str.split, open(order)) if words[:1] in (["object"], ["file"])]
        count = sum(words[0] == "object" for words in lines)
        listed = ["objs/order.txt"] if count < len(lines) else []
        parts = self.edge("regroup", ["objs/%03d.s" % i for i in range(count)] + listed, [],
                          [order, "tools/regroup.py"] + [without] * bool(without) + [path for pair in asms for path in pair if path != "/dev/null"],
                          flags=flags, order=order, objs=self.out + "/objs",
                          sources=" ".join("%s=%s" % pair for pair in asms))
        objects = iter([self.assemble(part, "objs/%03d.o" % i, "--isa=" + isa) for i, part in enumerate(parts[:count])])
        return [path for words in lines for path in
                ([next(objects)] if words[0] == "object" else sum((files[name] for name in words[1:]), []))]

    def link(self, output, *inputs, options="-z now -z nocombreloc", needs=(), ld=None):
        order = " ".join(inputs)
        files = [path for path in inputs if not path.startswith("$$(")]
        return self.edge("ld", output, files, needs, ld=self.linker(ld), order=order,
                         flags="-dynamic-linker /usr/lib/ldqnx.so.2 " + options)

    def link_shared(self, output, soname, *inputs, options="-z now -z nocombreloc", exports=None):
        flags = "-shared %s%s" % ("-soname %s " % soname if soname else "", options)
        needs = [exports] if exports else ()
        if exports:
            flags = "%s --version-script %s" % (flags, exports)
        return self.edge("ld", output, inputs, needs, ld=self.linker(None), flags=flags, order=" ".join(inputs))

    def linker(self, version):
        return "$BINUTILS_%s/ld/ld-new" % (version or self.ld).replace(".", "_")

    def finish(self, tool, program, output, flags, files, info=()):
        command = " ".join(["$python", "tools/" + tool, *flags, *("%s %s" % pair for pair in files), "$in", "$out", *info])
        return self.run(output, command, program, needs=[path for _, path in files])

    def placed(self, size=True):
        paddr, length = self.place
        return ["--paddr " + paddr] + (["--size " + length] if size else [])

    def mkifs_strip(self, program, output, *flags, size=True):
        return self.finish("mkifs_strip.py", program, output, [*self.placed(size), *flags], [])

    def qnx_info(self, program, output, *flags, size=True, usage="", usage_raw="", poke="", **info):
        files = [(option, self.source(name)) for option, name in
                 (("--usage", usage), ("--usage-raw", usage_raw), ("--poke", poke)) if name]
        words = [shlex.quote("%s=%s" % pair).replace("$", "$$") for pair in info.items()]
        return self.finish("qnx_info.py", program, output, [*self.placed(size), *flags], files, words)

    def qnx_usemsg(self, program, output, source, *flags):
        source = self.source(source)
        return self.run(output, "$python tools/qnx_usemsg.py %s $in $out %s" % (" ".join(flags), source), program,
                        needs=[source])
