out = "srv-starter-ClientQNX"
orig = "ifs-root_41/mnt/ifs-root/usr/bin/srv-starter-ClientQNX"

FLAGS = ("-nostdinc -I$GCC_3_4_4_SJLJ/gcc/ginclude -Isrc/srv-starter-ClientQNX -D__QNX__ -D__QNXNTO__ -D__unix__ "
         "-D__unix -D__ELF__ -D__SH__ -D__SH4__ -D__sh__ -D__LITTLEENDIAN__ -O2 -fno-omit-frame-pointer "
         "-falign-functions=1 -falign-jumps=1 -falign-labels=1 -falign-loops=1 -fno-regmove -frename-registers "
         "-fno-gcse -fno-rerun-cse-after-loop -fno-strict-aliasing -fno-unit-at-a-time -fdata-sections")


def build(b):
    start, end = b.crt("crt1", "crti", "crtbegin", nonote=())
    libgcc = b.archive("libgcc.a", *(b.lib1func(name, "sh4", strip=True)
                                     for name in ("sdivsi3_i4", "udivsi3_i4", "set_fpscr")))
    b.ld = "2.17"
    libsocket = b.stub("libsocket.so.2", "sdk3.sizes")
    b.ld = "2.16.1"
    libecpp, libc = (b.stub(name, "sdk3.sizes") for name in ("libecpp-ne.so.4", "libc.so.2"))
    unit = b.cc("srvStarterClient.c", FLAGS, "sh4", gcc="sjlj", headers="none")

    program = b.link("srv-starter-ClientQNX.ld", *start, unit, libsocket, libecpp, libgcc, libc, *end,
                     options="-z now -z nocombreloc --gc-sections -s")
    b.mkifs_strip(program, "srv-starter-ClientQNX", "--zero-rw-paddr")
