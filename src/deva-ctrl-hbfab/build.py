out = "deva-ctrl-hbfab.so"
orig = "ifs-root_41/mnt/ifs-root/usr/lib/deva-ctrl-hbfab.so"

UNITS = [("fpga", "-O"), ("hbslog", "-O"), ("hbfab", "-O"), ("pcidma", "-O2"), ("pcidma_7751", "-O2"),
         ("pcidma_7780", "-O2"), ("pcidma_7785", "-O2"), ("pcidma_bitfield", "-O2")]
FLAGS = "%s -fPIC -fno-delayed-branch -Isrc/deva-ctrl-hbfab"


def build(b):
    b.gcc, b.ld = "2.95", "2.15"
    start, end = b.crt("crti", "crtbegin", old=True)
    libgcc = b.archive("libgcc.a", *[b.sdk(name, "--isa=sh4" + pad) for name, pad in (
        ("_ashldi3", " --no-pad-sections"), ("_sdivsi3_i4", ""), ("_udivsi3_i4", ""),
        ("divdi-fpic", " --no-pad-sections"), ("_udivmoddi4-fpic", " --no-pad-sections"))])
    libc = b.stub("libc.so.2", "sdk1.sizes")
    slog = b.slog("sh3e", "$QNX_SLOG/slog.s", "--no-pad-sections")

    headers = {"includes": "-Isrc/deva-ctrl-hbfab/include "}
    units = [b.cc(name + ".c", FLAGS % opt, "sh4", **headers) for name, opt in UNITS]
    alt = b.compile("pcidma_fpga.c", "pcidma_fpga.alt.s", FLAGS % "-O2" + " -fno-strength-reduce", **headers)
    units.append(b.cc("pcidma_fpga.c", FLAGS % "-O2", "sh4", needs=[alt], **headers,
                      edit="cp $in $out && $python -I tools/ccsplice.py $out %s find_version" % alt))

    library = b.link_shared("deva-ctrl-hbfab.elf", "deva-ctrl-hbfab.so", *start, *units, libgcc, libc, slog, *end)
    b.qnx_info(library, "deva-ctrl-hbfab.so", size=False, usage="hbfab.c", NAME="deva-ctrl-hbfab.so",
               DATE="2006/11/15_12-22-05_UTC", HOST="OEKAN17E", USER="AHeiner", PLABEL="PL_qnx_deva-ctrl-hbfab_06463A",
               QNX_VERSION="630", QNX_LABEL="RL_qnx_os_630SP2_PSP10_06462A", GCC_VERSION="2.95.3", CPU="sh")
