out = "ShowVideoMemory"
orig = "efs-system_41/tools/ShowVideoMemory"

LIBGF = "gfx_dev", "iod", "surface", "vcap", "callback", "display", "iod_display", "iod_surface", "layer", "iod_layer"


def build(b):
    b.ld = "2.15"
    start, end = b.crt("crti", "crt1", "crtbegin", shared=False)
    libgcc = b.archive("libgcc.a", *(b.lib1func(name, "sh4", strip=True, abs=True)
                                     for name in ("movstr_i4", "udivsi3_i4", "set_fpscr")))
    libc = b.stub("libc.so.2", "sdk1.sizes")
    unit = b.cc("ShowVideoMemory.c", "-O -fno-omit-frame-pointer -fno-delayed-branch -Isrc/libgf", "sh4",
                headers="none", objcopy=b.ABS)
    libgf = [b.cc("src/libgf/%s.c" % name, "-O -fno-delayed-branch -fno-function-cse", "sh4", headers="none",
                  asflags="--no-pad-sections", gcc="nto2.95", objcopy=b.ABS) for name in LIBGF]

    b.link("ShowVideoMemory", *start, unit, *libgf, libgcc, libc, *end)
