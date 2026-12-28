from runtime import DEFINES

LIBCPP = ("-m4 -ml -fno-builtin -fno-delayed-branch -nostdinc -nostdinc++ -isystem $QNX_INCLUDE/cpp/c "
          "-isystem $QNX_INCLUDE/cpp -idirafter $QNX_INCLUDE -D__QNX__ -D__QNXNTO__ -D__NO_INLINE__ -D__unix__ -D__unix "
          "-D__ELF__ -D__SH__ -D__SH4__ -D__sh__ -D__LITTLEENDIAN__ -O2 ")
CRTSTUFF = ("-Isrc/srv-drvflsh/crtstuff -I- -I$GCC_3_4_4_SJLJ/gcc/ginclude -O2 -fPIC -g0 -finhibit-size-directive "
            "-fno-inline-functions -fno-exceptions -fno-zero-initialized-in-bss -fno-unit-at-a-time -fno-delayed-branch "
            "-D_Bool=int -DCRT_%s -DCRTSTUFFS_O -w")
RUNTIME = ("-O2 -fno-delayed-branch -nostdinc -Isrc/srv-drvflsh/runtime -I$GCC_3_4_4_SRC/include -I$GCC_3_4_4_SRC/gcc "
           "-I$QNX_INCLUDE -I$GCC_3_4_4_SJLJ/gcc/ginclude %s " % DEFINES)
KINDS = {
    "libsupc++": "-nostdinc++ -I$GCC_3_4_4_SRC/libstdc++-v3/libsupc++ -fPIC -DSUPPORTS_WEAK=1 -DGTHREAD_USE_WEAK=1",
    "libiberty": "-fPIC -DIN_GLIBCPP_V3 -DHAVE_CONFIG_H",
    "gcc": "-fno-unit-at-a-time -DIN_GCC -DIN_LIBGCC2 -DHAVE_GTHR_DEFAULT",
}


class CxxRuntime:
    def crtstuff(self, part, isa=""):
        return self.cc("$GCC_3_4_4_SRC/gcc/crtstuff.c", CRTSTUFF % part, isa, output="crt" + part, gcc="sjlj",
                       headers="none")

    def cxx_runtime(self, source, output, options=""):
        path = self.source(source)
        flags = [RUNTIME + KINDS[path.split("/")[-2]], options, "-w"]
        return self.compile(path, output, " ".join(filter(None, flags)), gcc="sjlj", headers="none")

    def libcpp_asm(self, source, output, options):
        return self.edge("cc", output, [self.source(source)], flags=LIBCPP + options,
                         xgcc="$GCC_3_3_QNX/gcc/xgcc -B$GCC_3_3_QNX/gcc/")

    def libcpp(self, name, folder=""):
        asm = self.libcpp_asm("src/libcpp/%s.cpp" % name, "%s%s.cc.s" % (folder, name), "-fno-ident")
        asm = self.run("%s%s.s" % (folder, name), "cp $in $out && printf '\\t.ident\\t\"GCC: (GNU) 3.3.1 (qnx-nto)\"\\n' "
                       ">> $out && $python -I tools/lsda_uleb128.py $out", asm)
        return self.edge("as", "%s%s.o" % (folder, name), [asm], flags="",
                         **{"as": "$BINUTILS_2_13_2_1/gas/as-new -little"})
