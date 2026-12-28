out = "devn-mlb.so"
orig = "ifs-root_41/mnt/ifs-root/usr/lib/dll/devn-mlb.so"

UNITS = "mlb", "ionet", "txthread", "funcs", "init", "rxproc", "rxthread", "flush", "mutex", "thread", "trace"
NIC = "-O -fPIC -fdelayed-branch"


def build(b):
    start, end = b.crt("crti", "crtbegin", old=True)
    libgcc2 = b.run("libgcc2.s", r"sed '/\.global\t__ashldi3/,/\.size\t__ashldi3/d' $in > $out",
                    "qnx/libgcc/libgcc-3.4-fpic.s")
    libgcc = b.archive("libgcc.a", b.assemble(libgcc2, "libgcc2.o", "--isa=sh4"), b.sdk("_udivsi3_i4", "--isa=sh4"))
    libc, = b.stubs("libc.so.2", sizes="sdk1.sizes")
    units = [b.cc(name + ".c", "-O2 -fPIC -fno-delayed-branch -fomit-frame-pointer -fno-regmove", "sh4",
                  edit="cp $in $out && $python tools/mergestr.py $out") for name in UNITS]
    leaf = b.compile("libdrvr/nic.c", "nic.leaf.s", NIC + " -fcall-used-pr", gcc="2.95")
    nic = b.cc("libdrvr/nic.c", NIC, "sh4", asflags="--no-pad-sections", gcc="2.95", needs=[leaf],
               edit="cp $in $out && $python -I tools/ccsplice.py $out %s nic_strtomac,nic_ether_mcast_valid" % leaf)
    slog = b.slog("sh3e", "$QNX_SLOG/slog.s", "--no-pad-sections")
    item, tag, off2tag, base, string = (
        b.assemble(b.source("$QNX_HWI/%s.s" % name), name + ".o", "--isa=sh3e --no-pad-sections")
        for name in ("hwi_find_item", "hwi_find_tag", "hwi_off2tag", "__hwi_base", "__hwi_find_string"))

    library = b.link_shared("devn-mlb.elf", "devn-mlb.so", *start, *units, nic, libgcc, libc, item, tag, off2tag, slog,
                            base, string, *end, options="-Bsymbolic -z now -z nocombreloc")
    b.qnx_info(library, "devn-mlb.so", usage="mlb.c", NAME="devn-mlb.so", DATE="2007/07/20_09-03-39_UTC",
               HOST="OEKAP84H", USER="TLink", PLABEL="PL_qnx_devn-mlb_07295A", QNX_VERSION="630",
               QNX_LABEL="RL_qnx_os_630SP2_PSP10_07252A", GCC_VERSION="3.4.4", CPU="sh")
