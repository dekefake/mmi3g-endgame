import os
from glob import glob

GAS = "$cross/sh4-unknown-linux-gnu-as -little -o $out $in"
LD = "$cross/sh4-unknown-linux-gnu-ld -EL -m shlelf_linux --hash-style=sysv -o $out "
GCC = "$GCC_3_3_5/gcc/xgcc -B$GCC_3_3_5/gcc/ -m4 -ml -O2 -fno-leading-underscore -Wall -Wp,-MD,$out.d -S -o $out $in"
PROGRAM = ("-dynamic-linker /usr/lib/ldqnx.so.2 -z now -z norelro --build-id=none -Ttext-segment=0x08040000 -e _start $in "
           "&& $cross/sh4-unknown-linux-gnu-strip $out")


def helper_programs(ninja, out):
    def step(rule, output, *inputs):
        ninja.build(rule, [output], inputs)
        return output

    ninja.rule("helper_cc", GCC, depfile="$out.d", deps="gcc")
    ninja.rule("helper_as", GAS)
    ninja.rule("helper_stub", LD + "-shared -soname $soname $in")
    ninja.rule("helper_ld", LD + PROGRAM)
    names = sorted({path.split("/")[1] for path in glob("qnx/*/*.c")})
    for name in names:
        place = "%s/qnx-%s/" % (out, name)
        units = [step("helper_as", place + "start.o", "qnx/start.S")]
        for source in sorted(glob("qnx/%s/*.c" % name)):
            stem = place + os.path.basename(source)[:-2]
            units.append(step("helper_as", stem + ".o", step("helper_cc", stem + ".s", source)))
        for library in ["libc"] + ["libsocket"] * os.path.exists("qnx/%s/socket" % name):
            unit = step("helper_as", place + library + ".o", "qnx/%s.S" % library)
            ninja.build("helper_stub", [place + library + ".so.2"], [unit], soname=library + ".so.2")
            units.append(place + library + ".so.2")
        ninja.build("phony", ["qnx-" + name], [step("helper_ld", place + name, *units)])
    return ["qnx-" + name for name in names]
