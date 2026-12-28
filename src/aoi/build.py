name = "libaoi"
out = "libaoi.so.1"
orig = "ifs-root_41/mnt/ifs-root/usr/lib/libaoi.so.1"

FLAGS = ("-nostdinc -I$QNX_INCLUDE -D__LANGUAGE_C -D_LANGUAGE_C -D__QNX__ -D__QNXNTO__ -D__unix__ -D__unix -D__ELF__ "
         "-D__SH__ -D__SH4__ -D__sh__ -D__LITTLEENDIAN__ -O2 -fPIC -fno-delayed-branch")


def build(b):
    b.gcc, b.ld = "2.95", "2.15"
    start, end = b.crt("crti", "crtbegin", old=True)
    libc = b.stub("libc.so.2", "sdk1.sizes")
    units = [b.cc(name, FLAGS, "sh3e", headers="none") for name in ("aoi.cc", "aoi_util.cc", "aoi_resources.cc")]

    library = b.link_shared("libaoi.elf", "libaoi.so.1", *start, *units, libc, *end)
    b.qnx_info(library, "libaoi.so.1", "--usemsg", size=False, NAME="libaoi.so",
               DESCRIPTION="libaoi addon interface system", DATE="2009/01/12-10:48:34-EST", STATE="stable",
               HOST="ccbuild", USER="builder", VERSION="12.7.14.2.K", TAGID="2039@210807")
