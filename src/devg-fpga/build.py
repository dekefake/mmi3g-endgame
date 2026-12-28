out = "devg-fpga.so"
orig = "ifs-root_41/mnt/ifs-root/lib/dll/devg-fpga.so"
fw = "bnav"

DRIVER = ["render", "state", "render_surface", "blitter", "vcap", "config", "context", "imagecopy", "core", "dmac",
          "engine2d", "i2c", "info", "init", "isr", "layer", "memory", "misc", "mode", "prim", "queue", "regmap",
          "snapshot", "span_x555", "span_x888", "texture", "util"]
DISPUTIL = ["misc", "delay", "mem", "pci", "vmemmgr", "usecspin"]
CACHE = "-O -fPIC -fdelayed-branch"


def build(b):
    start, end = b.crt("crti", "crtbegin", edits=["/__set_fpscr/d"])
    libffb, libc = b.stubs("libffb.so.2", "libc.so.2", sizes="sdk16.sizes")
    driver = [b.cc(name + ".c", "-O2 -fPIC -fomit-frame-pointer -fno-regmove -ffast-math -Isrc/devg-fpga", "sh4",
                   output="driver-" + name) for name in DRIVER]

    b.gcc = "2.95"
    disputil = [b.cc("disputil/%s.c" % name, "-O -fPIC -fno-delayed-branch", "sh4") for name in DISPUTIL]
    leaf = b.compile("libcache/init.c", "cache-init.leaf.s", CACHE + " -fcall-used-pr")
    splice = "cp $in $out && $python -I tools/ccsplice.py $out %s cache_query" % leaf
    cache = [b.cc("libcache/%s.c" % name, CACHE, "sh4", output="cache-" + name, asflags="--no-pad-sections", **how)
             for name, how in (("fini", {}), ("init", {"edit": splice, "needs": [leaf]}), ("msync", {}))]

    movstr = b.lib1func("movstr_i4", "sh4")
    libgcc2 = b.sdk("libgcc-3.4-fpic", "--isa=sh4")
    slog = b.slog("sh4", "$QNX_SLOG/slog-mux.s")
    library = b.link_shared("devg-fpga.elf", "devg-fpga.so", *start, *driver, libffb, *disputil, *cache, movstr,
                            libgcc2, libc, slog, *end, options="-Bsymbolic -z now -z nocombreloc")
    b.qnx_info(library, "devg-fpga.so", usage="fpga.c", NAME="devg-fpga.so", DATE="2007/12/14_09-31-44_UTC",
               HOST="OEVSP510", USER="GHuber", PLABEL="PL_qnx_devg-fpga_07505A", QNX_VERSION="632",
               QNX_LABEL="RL_qnx_os_632_PSP3_07414A", GCC_VERSION="3.4.4", CPU="sh")
