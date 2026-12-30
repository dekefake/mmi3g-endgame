import os
import re

DEFAULT = "-Os -fno-crossjumping -fno-strict-aliasing -fno-rerun-cse-after-loop"
CXX = " -fno-exceptions -fno-rtti -fno-builtin -fcheck-new"
QNX_SRC = "$GCC_3_3_QNX_SRC/libstdc++-v3/libsupc++"


def cflags(path):
    line = re.search(r"^/\* (?:asmtree-)?cflags: (.*) \*/$", open(path, encoding="latin-1").read(), re.M)
    return line.group(1) if line else ""


class Harman:
    def harman(self, source, output, flags="", extra="", default=DEFAULT, gcc="3.4"):
        path = self.source(source)
        cxx = path.endswith((".cc", ".cpp"))
        flags = flags or cflags(path) or default + (CXX if cxx else "")
        words = []
        for flag in flags.split():
            if flag.startswith("-gcc="):
                gcc = flag[5:]
        home = "$" + {"2.95": "GCC_2_95_3", "q3.3": "GCC_3_3_QNX", "sjlj": "GCC_3_4_4_SJLJ"}.get(gcc, "GCC_3_4_4") + "/gcc"
        for flag in flags.split():
            if flag.startswith("-I$CC/"):
                words.append("-I%s/%s" % (home, flag[6:]))
            elif not flag.startswith("-gcc="):
                words.append(flag)
        includes = [flag for flag in words if flag.startswith("-I")] + ["-I" + self.out]
        rest = [flag for flag in words if not flag.startswith("-I")]
        folder = os.path.dirname(path)
        root = "/".join(path.split("/")[:2])
        extra_inc = ["-I" + folder]
        if path.startswith("src/") and os.path.isdir(root + "/hb"):
            extra_inc += ["-I" + root + "/hb", "-I" + root]
        return self.compile(path, output, " ".join(rest + [extra]).strip(), gcc=gcc,
                            includes=" ".join(dict.fromkeys(extra_inc + includes)) + " ")

    def harman_objects(self, order, folder, extra="", flags="", without=None):
        asms = [(path, self.harman(path, "cs/%s.s" % self.stem(path, folder), extra=(
            "-ffunction-sections -fno-zero-initialized-in-bss " + extra).strip())) for path in self.sources(folder)]
        return self.regroup(order, asms, "sh4", flags, without=without)

    def pure(self):
        asm = self.harman(QNX_SRC + "/pure.cc", "pure.s", "-gcc=q3.3 -Isrc/ndr/supc++ -I%s -I$CC/include -O2 "
                          "-fPIC" % QNX_SRC)
        return self.assemble(asm, "pure.o", "--isa=sh4", "-R .comment -R .ident -W __cxa_pure_virtual")
