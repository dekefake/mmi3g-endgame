out = "srv-drvflsh"
orig = "efs-system_41/usr/bin/srv-drvflsh"

FLAGS = ("-Os -fdelayed-branch -fomit-frame-pointer -fno-builtin -fno-crossjumping -fno-regmove -fno-strict-aliasing "
         "-fno-rerun-cse-after-loop -fno-trapping-math ")
DRIVE = "CHBMediaDrive"
UNITS = ["CAtaDrvUpd", "CFlashIt", DRIVE] + [DRIVE + name for name in """
    AtapiDevice CRC ClockTime DeviceInfo FTenDV0115 FTenDV04 FTenDV05 FTenDV05B3 FTenDV05B3F FTenDV05FT2 FTenDVBase File
    IdStrings InquiryInfo PanaYGFD13290 PanaYGFD63790 PassThrough PhilipsM5 SLogInfo SenseData SpecificImpl String
    SystemTime VerboseOutput""".split()] + ["DriveUpdate", "NDrvUpd"]
LIBCPP = "delaop", "delop", "newaop", "newop", "gccex", "new", "raisehan"
SUPCXX = "libstdc++-v3/libsupc++/"
RUNTIME = [SUPCXX + name + ".cc" for name in (
    "eh_alloc", "eh_personality", "eh_terminate", "eh_unex_handler", "eh_throw", "pure", "tinfo", "eh_catch",
    "eh_exception", "eh_globals", "eh_term_handler", "vterminate")] + [
    "libiberty/cp-demangle.c", SUPCXX + "eh_type.cc", "gcc/unwind-sjlj.c"]
DATA = r"s/^\t\.section\t\.data\.rel\(\.ro\)\?,.*/\t.data/"
RELRO = r's/^\t\.section\t\.data\.rel\.ro\.local\(,.*\)\?$$/\t.section\t.data.rel.ro,"aw",@progbits/'
WEAKEN = ("$as -o $out $in && $objcopy $$($nm -g --defined-only $out | awk '{print \"--weaken-symbol=\" $$3}') $out")


def runtime(b, source):
    name = "runtime/" + b.stem(source).rpartition("/")[2]
    asm = b.cxx_runtime("$GCC_3_4_4_SRC/" + source, name + ".cc.s")
    asm = b.run(name + ".s", "sed '%s' $in > $out && $python -I tools/lsda_uleb128.py $out" % (
        DATA if source.endswith(".cc") else RELRO), asm)
    if source == "gcc/unwind-sjlj.c":
        return b.assemble(asm, name + ".o")
    return b.run(name + ".o", WEAKEN, asm)


def build(b):
    (crt1, crti), (_, crtn) = b.crt("crt1", "crti", nonote=("crt1", "crtn"))
    slog = b.slog("sh3e", edit=r"sed -e 's/\$$IQ: slog.c,v 1.17 \$$/$$IQ$$/' -e '/^\t\.global\t__slog_mux$$/d' $in > $out")
    units = [b.cc(name + ".cpp", FLAGS + "-fno-rtti -Isrc/srv-drvflsh", "sh4a", gcc="sjlj", cpu="-m4a") for name in UNITS]
    units.append(b.cc("hbslog.c", FLAGS + "-Isrc/srv-drvflsh", "sh4a", gcc="sjlj", cpu="-m4a", headers="plain",
                      includes="-I$QNX_INCLUDE/cpp/c -I$QNX_INCLUDE/cpp "))
    units += [b.libcpp(name, "libcpp/") for name in LIBCPP]
    units += [runtime(b, source) for source in RUNTIME]
    libc = b.stub("libc.so.2", "sdk4.sizes")

    program = b.link("srv-drvflsh.ld", crt1, crti, b.crtstuff("BEGIN"), libc, *units, slog, b.crtstuff("END"), crtn,
                     options="-z now -z nocombreloc -E -s", ld="2.17")
    usage = b.source("srv-drvflsh.use")
    b.run("srv-drvflsh", "$python tools/qnx_usemsg.py --psp3 $in $out %s NAME=srv-drvflsh DATE=2010/06/24_07-16-34_UTC "
          "HOST=OABLP035 USER=RMadival PLABEL=PL_qnx_srv-drvflsh_10254A QNX_LABEL=RL_qnx_632_PSP3_10174A "
          "QNX_VERSION=632 GCC_VERSION=3.4.4" % usage, program, needs=[usage])
