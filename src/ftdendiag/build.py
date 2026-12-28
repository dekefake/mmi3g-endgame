out = "ftdendiag"
orig = "efs-system_41/usr/bin/ftdendiag"
fw = "bnav"

SLOG = r"""sed -e '1i\\t.file\t"slog.c"' -e 's/\$$IQ: slog.c,v 1.17 \$$/$$IQ$$/' -e '/^\t\.global\t__slog_mux$$/d' """ \
       r"-e 's/__slog_mux/mux.78/g' $in > $out"


def build(b):
    b.gcc = "2.95"
    start, end = b.crt("crt1", "crti", "crtbegin", nonote=(), edits=["s|/home/osbuild/|/home/oscomp/|"], bare=True)
    libgcc = b.archive("libgcc.a", b.sdk("libgcc1", "--isa=sh3e", abs=True))
    slog = b.slog("sh3e", edit=SLOG, abs=True)
    libc = b.stub("libc.so.2")
    unit = b.cc("ftdendiag.c", "-O1 -fno-delayed-branch -fno-omit-frame-pointer", "sh3e")

    b.link("ftdendiag", *start, unit, libgcc, libc, slog, *end, options="-z now")
