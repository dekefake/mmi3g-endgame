out = "libmmfilter.so.1"
orig = "ifs-root_41/mnt/ifs-root/usr/lib/libmmfilter.so.1"

UNITS = ["accept_verify_output_formats.c", "src/mmf/mmf.c", "src/mmf/mmf_mra.c", "mmc_passive.c",
         "src/mmf/mmf_single.c"]


def build(b):
    b.gcc, b.ld = "2.95", "2.15"
    start, end = b.crt("crti", "crtbegin", old=True)
    libaoi, libc = (b.stub(name, "sdk1.sizes") for name in ("libaoi.so.1", "libc.so.2"))
    libgcc = b.archive("libgcc.a", b.sdk("_movstr_i4", "--no-pad-sections"))
    units = [b.cc(source, "-O2 -fPIC -fno-delayed-branch") for source in UNITS]

    library = b.link_shared("libmmfilter.elf", "libmmfilter.so.1", *start, *units, libaoi, libgcc, libc, *end)
    b.qnx_info(library, "libmmfilter.so.1", "--usemsg", size=False, NAME="libmmfilter.so",
               DESCRIPTION="Support library for multimedia filters.", DATE="2009/01/12-10:52:16-EST", STATE="stable",
               HOST="ccbuild", USER="builder", VERSION="12.7.14.2.K", TAGID="2039@210807")
