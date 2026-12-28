out = "motif"
orig = "efs-system_41/usr/bin/motif"


def build(b):
    start, end = b.crt("crt1", "crti", "crtbegin", nonote=())
    libgcc = b.archive("libgcc.a", *(b.lib1func(name, "sh4", strip=True) for name in ("sdivsi3_i4", "set_fpscr")))
    libecpp, libc = (b.stub(name, "sdk3.sizes") for name in ("libecpp-ne.so.4", "libc.so.2"))
    flags = "-Isrc/motif -Os -fno-strict-aliasing -fno-rerun-cse-after-loop"
    units = [b.cc("motif.c", flags + " -fno-builtin-strlen", "sh4"), b.cc("proc_utils.c", flags, "sh4")]

    program = b.link("motif.ld", *start, *units, libecpp, libgcc, libc, *end, options="-z now -z nocombreloc -s")
    b.run("motif", "$python tools/qnx_usemsg.py --legacy --no-final-newline $in $out src/motif/motif.c NAME=motif "
          "DATE=2008-02-28WEST-15:51:53 TOOLBOX_VERSION=T08.02 QNX_VERSION=MOMENTICS_6_3_2 "
          r"'QNX_LABEL=D:\projects\SPOT\Spot_Trunk\Trunk\Toolbox_products\sh4-qnx-m632-3.4.4-osz-ntr-rel' "
          "GCC_VERSION=3_4_4 CPU=SH4", program, needs=["src/motif/motif.c"])
