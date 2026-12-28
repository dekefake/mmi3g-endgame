out = "libqdb_cldr.so.1"
orig = "ifs-root_41/mnt/ifs-root/usr/lib/libqdb_cldr.so.1"


def build(b):
    b.gcc, b.ld = "2.95", "2.15"
    start, end = b.crt("crti", "crtbegin", old=True)
    libsqlite3, libc = (b.stub(name, "sdk1.sizes") for name in ("libsqlite3.so.1", "libc.so.2"))
    unit = b.cc("cldr.c", "-O -fPIC -fno-delayed-branch", "sh3e")

    library = b.link_shared("libqdb_cldr.elf", "libqdb_cldr.so.1", *start, unit, libsqlite3, libc, *end)
    b.qnx_info(library, "libqdb_cldr.so.1", "--usemsg", "--no-trim", NAME="libqdb_cldr.so",
               DESCRIPTION="QDB International Collation Routines", DATE="2009/01/12-11:01:33-EST", STATE="stable",
               HOST="ccbuild", USER="builder", VERSION="12.7.14.2.K", TAGID="2039@210807")
