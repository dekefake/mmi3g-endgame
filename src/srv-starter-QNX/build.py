out = "srv-starter-QNX"
orig = "ifs-root_41/mnt/ifs-root/usr/bin/srv-starter-QNX"

FLAGS = ("-O2 -fno-omit-frame-pointer -falign-functions=1 -falign-jumps=1 -falign-labels=1 -falign-loops=1 -fno-regmove "
         "-frename-registers -fno-gcse -fno-rerun-cse-after-loop -fweb -fno-unit-at-a-time -fno-strict-aliasing "
         "-funswitch-loops -ffunction-sections")
UNITS = {"main": "", "utils": "", "status": "", "resmgr": "", "startmgr": "",
         "sconfig": " -finline-limit=2000 -fno-zero-initialized-in-bss -fdata-sections"}


def build(b):
    start, end = b.crt("crt1", "crti", "crtbegin", nonote=b.CRT)
    libgcc = b.libgcc("sdivsi3_i4", "udivsi3_i4", "set_fpscr", isa="sh4")
    libsocket, libecpp, libc = b.stubs("libsocket.so.2", "libecpp-ne.so.4", "libc.so.2", sizes="sdk3.sizes")
    units = [b.cc(name + ".c", FLAGS + extra, "sh4") for name, extra in UNITS.items()]

    program = b.link("srv-starter-QNX.elf", *start, *units, libsocket, libecpp, libgcc, libc, b.slog("sh3e"), *end)
    b.mkifs_strip(program, "srv-starter-QNX", "--fill-bss")
