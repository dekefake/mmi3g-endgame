out = "ircCtrl"
orig = "efs-system_41/usr/bin/ircCtrl"

FLAGS = ("-Os -finline-limit=47 -ffunction-sections -fno-crossjumping -fno-exceptions -fno-rtti "
         "-fno-builtin -fcheck-new -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-zero-initialized-in-bss")


def build(b):
    start, end = b.crt("crt1", "crti", "crtbegin", nonote=b.CRT, edits=["s|/home/osbuild/|/home/oscomp/|"], bare=True)
    runtime = [b.lib1func(name, "sh4") for name in ("movstr_i4", "sdivsi3_i4", "udivsi3_i4", "set_fpscr")]
    runtime += [b.libgcc2(name, "sh4") for name in ("divdi", "udivmoddi4", "clz")]
    slog = b.slog("sh4")
    libsocket, libecpp, libc = b.stubs("libsocket.so.2", "libecpp-ne.so.4", "libc.so.2", sizes="sdk2.sizes")

    names, order, dynamic = b.source("objects.txt"), b.source("function_order.txt"), b.source("dynamic_names.txt")
    if b.fw == "hnav-cn":
        order = b.run("function_order.txt", "cat $in > $out", order, b.source("hnav-cn/function_order.txt"))
        dynamic = b.run("dynamic_names.txt", "sed -E '/^(select|unlink)$$/d; /^strncpy$$/{h;d}; /^atomic_add_value$$/G' $in > $out", dynamic)
    units, asms = [], []
    for source, in b.words(names):
        path = b.source(source)
        unit = b.stem(source, "").rpartition("/")[2]
        asm = b.compile(path, "cs/%s.s" % unit, FLAGS, gcc="sjlj", includes="-Isrc/ircCtrl ",
                        extra="-DHB_SOURCE_FILE='\"%s.cpp\"'%s" % (
                            unit, " -DOLD_IRC -DOLD_LIST" if b.fw == "hnav-cn" else ""))
        units.append(unit)
        asms.append(b.changed("ordered/%s.s" % unit, "cp $in $out && $python tools/funcorder.py %s %s.cpp $out" % (
            order, unit), asm, needs=[order]))
    new = b.out + "/units/new"
    linked = b.run(["units/%s.s" % unit for unit in units],
                   "rm -rf {0} && mkdir -p {0} && cp $in {0} && "
                   "(cd {0} && $python $$OLDPWD/tools/dedup_linkonce.py {1}) && "
                   "sed 's/^/\\t.global\\t/' {2} | sed -i '1r /dev/stdin' {0}/{3}.s && for unit in {1}; do "
                   "cmp -s {0}/$$unit {0}/../$$unit || mv {0}/$$unit {0}/..; done && rm -rf {0}".format(
                       new, " ".join(unit + ".s" for unit in units), dynamic, units[0]),
                   *asms, needs=[dynamic], rule="run_changed")
    objects = [b.assemble(asm, "units/%s.o" % unit, "--isa=sh4 --no-pad-sections") for unit, asm in zip(units, linked)]

    program = b.link("ircCtrl.elf", *start, *objects, libsocket, b.pure(), libecpp, *runtime, libc, slog, *end,
                     options="-z now -z nocombreloc --gc-sections")
    b.run("ircCtrl", "$python -I tools/elftail.py $in $out", program, b.firmware(orig))
