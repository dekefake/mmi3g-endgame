out = "ShowDisplayables"
orig = "efs-system_41/tools/ShowDisplayables"

LAYERMANAGER = "platform/qnxapp/collect/srv-layermanager/src"
CLIENT = "GLayermanagerClientQNX", "GLayermanagerClientResourcemanagerClient"
CLIENT_FOLDER, COMMON = LAYERMANAGER + "/client", LAYERMANAGER + "/common"
INCLUDE = "D:/p4_qnx/qssl/nto/qnx630/Trunk/target/qnx6/usr/include"


def build(b):
    b.ld = "2.15"
    start, end = b.crt("crti", "crt1", "crtbegin", shared=False)
    libgcc = b.archive("libgcc.a", b.lib1func("set_fpscr", "sh3e", strip=True, abs=True))
    libc = b.stub("libc.so.2", "sdk1.sizes")
    asms = [b.compile("ShowDisplayables.c", "ShowDisplayables.s", "-nostdinc -Isrc/ShowDisplayables/include "
                      "-Isrc/ShowDisplayables -O -fno-delayed-branch", headers="none")]
    put = [(b.source(name), "%s/%s" % (COMMON if name == "GLayermanagerResourcemanager.h" else CLIENT_FOLDER, name))
           for name in ("GLayermanagerComponent.h", "GLayermanagerHMI.h", "GLayermanagerClientResourcemanagerClient.h",
                        "GLayermanagerResourcemanager.h")] + [(b.source("include"), INCLUDE)]
    asms += [b.compile_at(name + ".c", name + ".s", "/cygdrive/d/p4",
                          CLIENT_FOLDER.replace("/", "\\") + "\\private\\%s.c" % name, put,
                          "-I./%s -I./%s -I%s -O0 -g" % (CLIENT_FOLDER, COMMON, INCLUDE)) for name in CLIENT]
    units = [b.run(b.stem(asm, b.out) + ".o", "$BINUTILS_2_13_2_1/gas/as-new -little -o $out $in", asm) for asm in asms]

    b.link("ShowDisplayables", *start, *units, libgcc, libc, *end)
