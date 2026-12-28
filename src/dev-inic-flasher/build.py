out = "dev-inic-flasher"
orig = "ifs-root_41/mnt/ifs-root/usr/bin/dev-inic-flasher"

UNITS = "strbuf", "flash", "main", "mutex", "info", "options", "device", "src/libi2c-hbfpga/trace"


def build(b):
    b.gcc, b.ld = "2.95", "2.15"
    start, end = b.crt("crti", "crt1", "crtbegin", shared=False)
    libgcc = b.archive("libgcc.a", b.sdk("_sdivsi3_i4", "--isa=sh4", abs=True),
                       b.sdk("libgcc1", "--isa=sh3e", abs=True))
    slog = b.slog("sh3e", "qnx/slog/slog-nopic.s", "--no-pad-sections")
    libc, = b.stubs("libc.so.2", sizes="layout/dev-inic-flasher.imports")
    units = [b.cc(name + ".c", "-Isrc/libi2c-hbfpga -O2 -fno-delayed-branch -fomit-frame-pointer", "sh4")
             for name in UNITS]

    program = b.link("dev-inic-flasher.ld", *start, *units, libgcc, libc, slog, *end)
    b.qnx_info(program, "dev-inic-flasher", "--pack", usage="dev-inic-flasher.use",
               NAME="dev-inic-flasher", DATE="2007/03/22_13-02-31_UTC", HOST="OEKAP84H", USER="TLink",
               PLABEL="PL_qnx_dev-inic-flasher_07124A", QNX_VERSION="630",
               QNX_LABEL="RL_qnx_os_630SP2_PSP10_070701B", GCC_VERSION="2.95.3", CPU="sh")
