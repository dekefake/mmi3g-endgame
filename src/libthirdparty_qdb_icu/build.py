out = "libthirdparty_qdb_icu_3_5.so"
orig = "ifs-root_41/mnt/ifs-root/usr/lib/libthirdparty_qdb_icu_3_5.so"

FLAGS = ("-nostdinc -I$QNX_INCLUDE -D__QNX__ -D__QNXNTO__ -D__unix__ -D__unix -D__ELF__ -D__SH__ -D__SH4__ -D__sh__ "
         "-D__LITTLEENDIAN__ -D__EXT_QNX -D__EXT_POSIX1_198808 -D__EXT_POSIX1_199009 -D__EXT_POSIX1_199309 "
         "-D__EXT_POSIX1_199506 -D__EXT_POSIX1_200112 -D__EXT_POSIX2 -D__EXT_XOPEN_EX -O2 -fPIC "
         "-fno-omit-frame-pointer -fno-builtin-strlen -fno-unit-at-a-time -falign-functions=1 -falign-jumps=1 "
         "-falign-loops=1 -falign-labels=1 -fno-regmove -frename-registers -fno-gcse -fno-rerun-cse-after-loop "
         "-fno-strict-aliasing")
CXX = "-x c++ -fno-exceptions -fno-rtti " + FLAGS + " -fno-if-conversion2"


def build(b):
    b.gcc = "sjlj"
    start, end = b.crt("crti", "crtbegin", edits=["/__set_fpscr/d"])
    libicu, libecpp, libc = (b.stub(name, "sdk2.sizes")
                             for name in ("libthirdparty_icu_3_5.so", "libecpp-ne.so.4", "libc.so.2"))

    compare = b.compile("collation.cpp", "collation_alt.s", CXX + " -fno-cse-follow-jumps", headers="none")
    collation = b.cc("collation.cpp", CXX, "sh3e", headers="none", needs=[compare], edit=(
        "%s && $python -I tools/ccsplice.py $out %s _Z15unicode_comparePviPKviS1_" % (b.DATA_REL, compare)))
    convert = b.cc("convert.c", "-x c -std=gnu99 " + FLAGS, "sh3e", headers="none", edit=b.DATA_REL)

    library = b.link_shared("libthirdparty_qdb_icu_3_5.elf", "libthirdparty_qdb_icu_3_5.so", *start, collation, convert,
                            libicu, libecpp, libc, b.slog("sh3e", "$QNX_SLOG/slog-mux.s"), *end)
    b.qnx_info(library, "libthirdparty_qdb_icu_3_5.so", "--no-trim", "--load-paddr",
               usage_raw="libthirdparty_qdb_icu.use", poke="leftovers.txt")
