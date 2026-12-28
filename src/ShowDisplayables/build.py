out = "ShowDisplayables"
orig = "efs-system_41/tools/ShowDisplayables"

CLIENT = "GLayermanagerClientQNX", "GLayermanagerClientResourcemanagerClient"


def build(b):
    b.ld = "2.15"
    start, end = b.crt("crti", "crt1", "crtbegin", shared=False)
    libgcc = b.archive("libgcc.a", b.lib1func("set_fpscr", "sh3e", strip=True, abs=True))
    libc = b.stub("libc.so.2", "sdk1.sizes")
    asms = [b.compile("ShowDisplayables.c", "ShowDisplayables.s", "-nostdinc -Isrc/ShowDisplayables/include "
                      "-Isrc/ShowDisplayables -O -fno-delayed-branch", headers="none")]
    headers = [path for path in b.files(b.folder) if path.endswith(".h")]
    asms += [b.run(name + ".s", "src/ShowDisplayables/client.sh $GCC_3_4_4/gcc %s $out" % name,
                   needs=["src/ShowDisplayables/client.sh", b.source(name + ".c"), *headers]) for name in CLIENT]
    units = [b.run(b.stem(asm, b.out) + ".o", "$BINUTILS_2_13_2_1/gas/as-new -little -o $out $in", asm) for asm in asms]

    b.link("ShowDisplayables", *start, *units, libgcc, libc, *end)
