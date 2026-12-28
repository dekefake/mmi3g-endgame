out = "inic-flasher"
orig = "ifs-root_41/mnt/ifs-root/usr/bin/inic-flasher"


def build(b):
    b.gcc, b.ld = "2.95", "2.15"
    start, end = b.crt("crti", "crt1", "crtbegin", shared=False)
    libgcc = b.archive("libgcc.a", b.sdk("_sdivsi3_i4", "--isa=sh4", abs=True),
                       b.sdk("libgcc1", "--isa=sh3e", abs=True))
    libc = b.stub("libc.so.2", "sdk1.sizes")
    units = [b.cc(source, "-Isrc/libi2c-hbfpga -O2 -fno-delayed-branch -fomit-frame-pointer", "sh4")
             for source in ("inic-flasher.c", "src/libi2c-hbfpga/trace.c")]

    program = b.link("inic-flasher.ld", *start, *units, libgcc, libc, *end)
    b.qnx_info(program, "inic-flasher", "--pack", usage="inic-flasher.c",
               NAME="inic-flasher", DATE="2006/10/17_09-41-57_UTC", HOST="OEKAP84H", USER="TLink",
               PLABEL="PL_qnx_inic-flasher_06422A", QNX_VERSION="630",
               QNX_LABEL="RL_qnx_os_630SP2_PSP8_TDK11_06222A", GCC_VERSION="2.95.3", CPU="sh")
