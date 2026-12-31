out = "PSSBSSProcess"
orig = "ifs-root_41/mnt/ifs-root/usr/bin/PSSBSSProcess"

SQLITE_FOLDER = ".cache/sqlite-src-3.3.7"
SQLITE = ("sqlite-version-3.3.7.tar.gz", "139cf98560b85c69810e468c72332c2e62f0f0add4dbca56885a80ac07606a6e",
          "https://github.com/sqlite/sqlite/archive/refs/tags/version-3.3.7.tar.gz")
SQLITE_TOOLS = ("VERSION", "addopcodes.awk", "src/parse.y", "src/sqlite.h.in", "tool/lemon.c", "tool/lempar.c",
                "tool/mkkeywordhash.c")
SQLITE_UNITS = {
    "sqlite1": """
        legacy main os_unix prepare printf random table tokenize trigger update utf util vdbeapi vdbeaux vdbefifo vdbemem
        vtab where
    """.split(),
    "sqlite2": """
        analyze attach auth btree build callback delete expr func hash insert loadext opcodes os pager parse pragma select
        vacuum vdbe
    """.split(),
    "sqlite3": ["alter", "date"],
}
QNX_UNITS = {
    "io-char": """
        io_write tx_inject job timer_queue timer_tick ttc iochar_send_event tte check_drain tti_flags tti tti2 wait
        drain_check tti_page tti_unpage tto_checkclients tcflush_dev iochar_init_power iochar_pm_activate iochar_setpower
        iochar_power_thread io_close_dup io_close_ocb devctl_wait_power iochar_endian_swap io_devctl io_notify io_pathconf
        io_read tto_findchar tti_raw tti_canon tti_pty io_unblock pstore_create pstore_delete pstore_save_state
        pstore_restore_state pstore tto_echo tti_edit
    """.split(),
    "libpm": """
        _pm_connect pm_valid_hdl _pm_pathname pmd_activate pmd_attach pmd_power_null pmd_attr pmd_lock pmd_handler
        pmd_power pmd_setmode
    """.split(),
    "libps": """
        drv_ps_obj_id ps_obj_close ps_connect ps_obj_load ps_obj_loadable ps_obj_store ps_obj_open ps_obj_unlink
    """.split(),
}
UNREFERENCED = """
    iochar_power_thread iochar_setpower pstore_delete pstore_save_state tti2 pmd_power_null drv_ps_obj_id_from_addr32
    ps_obj_store
""".split()


def sqlite(b):
    made = ("opcodes", "parse")
    names = [name for units in SQLITE_UNITS.values() for name in units if name not in made]
    paths = b.fetch(SQLITE_FOLDER, ["src/%s.c" % name for name in names] + list(SQLITE_TOOLS), *SQLITE)
    sources = dict(zip(names, paths))
    version, opcodes, grammar, header, lemon, template, keywords = paths[len(names):]

    folder = b.out + "/sqlite"
    lemon = b.run("sqlite/lemon", "cc -std=gnu89 -w -o $out $in", lemon)
    keywords = b.run("sqlite/mkkeywordhash", "cc -std=gnu89 -w -o $out $in", keywords)
    parts = [b.run("sqlite/" + path.rpartition("/")[2], "cp $in $out", path) for path in (grammar, template)]
    sources["parse"], _ = b.run(
        ["sqlite/parse.c", "sqlite/parse.h"],
        "(cd {0} && ./lemon parse.y > /dev/null) && mv {0}/parse.h {0}/parse.h.temp && awk -f {1} {0}/parse.h.temp "
        "> {0}/parse.h && rm {0}/parse.h.temp {0}/parse.out".format(folder, opcodes), needs=[lemon, *parts, opcodes])
    sources["opcodes"] = b.source("sqlite/opcodes.c")
    b.headers.append(folder + "/parse.h")
    b.header("sqlite/keywordhash.h", "$in > $out", keywords)
    b.header("sqlite/sqlite3.h", "v=$$(cat %s) && n=$$(echo \"$$v\" | sed 's/[^0-9]/ /g' | awk '{printf \"%%d%%03d%%03d\","
             "$$1,$$2,$$3}') && sed -e \"s/--VERS--/$$v/\" -e \"s/--VERSION-NUMBER--/$$n/\" $in > $out" % version, header,
             needs=[version])

    flags = ("-I%s -I%s/src -I%s -Os -fno-gcse -ffunction-sections -fdata-sections -DSQLITE_DISABLE_LFS -DTEMP_STORE=3"
             % (folder, SQLITE_FOLDER, b.source("sqlite")))
    return {group: [b.cc(sources[name], flags, "sh4", output="sqlite/" + name)
                    for name in units] for group, units in SQLITE_UNITS.items()}


def flags_of(b, path):
    gcc, flags = "3.4", []
    for flag in b.cflags(path).split():
        if flag.startswith("-gcc="):
            gcc = flag[5:]
        elif flag != "-nopad":
            flags.append(flag)
    return {"flags": " ".join(flags), "gcc": gcc}


def qnx(b, name):
    path = b.source(name + ".c")
    return b.cc(path, isa="sh4", output=name, asflags="--no-pad-sections" if "-nopad" in b.cflags(path).split() else "",
                **flags_of(b, path))


def relink(b, objects, files):
    """The objects in the link order of hnav-us/order.txt: names or ranges <first>..<last>, in place of the first of them."""
    left, groups, at = iter(objects), [], {}
    for words in b.words(b.source("objects.txt")):
        if words[0] == "object":
            at.update((name, len(groups)) for name in words[1:])
            groups.append([next(left)])
        elif words[0] == "file":
            for name in words[1:]:
                at[name] = len(groups)
                groups.append([next(left) for _ in files[name]])
    moved = []
    for line in open(b.source("hnav-us/order.txt")).read().split():
        first, _, last = line.partition("..")
        moved += range(at[first], at[last or first] + 1)
    rest = [i for i in range(len(groups)) if i not in moved]
    return [path for i in rest[:min(moved)] + moved + rest[min(moved):] for path in groups[i]]


SWITCHES = {"hnav-us": "-DOLD_SERVICES -DOLD_DATA_ACCESS", "hnav-cn": "-DOLD_SERVICES"}
DATES = {"hnav-us": "Jan 11 2010", "hnav-cn": "Jun 10 2011"}


def build(b):
    us = b.fw == "hnav-us"
    switches = " %s '-DPSS_BUILD_DATE=\"%s\"'" % (SWITCHES.get(b.fw, ""), DATES.get(b.fw, "Aug 11 2011"))
    start, end = b.crt("crt1", "crti", "crtbegin")
    pal = b.stubs("libpal_core.so", "libpal_audio.so", "libpal_bt.so", "libpal_nad_ctrl.so", "libparsercreator.so",
                  "libtools.so", "libscp_core.so", "libm.so.2", "libasound.so.2", "libsocket.so.2", sizes="sdk2.sizes")
    libc, = b.stubs("libc.so.2", sizes="sdk2.sizes")
    static = [qnx(b, "%s/%s" % (folder, name)) for folder, names in QNX_UNITS.items() for name in names]
    fpscr = b.libgcc_member("set_fpscr", "_set_fpscr", "sh3e")
    ashldi3, salloc, slog = (qnx(b, name) for name in ("libgcc/ashldi3", "libc/_salloc", "libc/slog"))

    asms = [("/dev/null", b.compile(path, "cs/%s.s" % b.stem(path), extra="-ffunction-sections "
                                    "-fno-zero-initialized-in-bss" + switches, **flags_of(b, path))) for path in b.sources(deep=False)]
    files = sqlite(b)
    objects = b.regroup(b.source("objects.txt"), asms, "sh4", "--function-sections", files=files)
    if us:
        objects = relink(b, objects, files)

    program = b.link("PSSBSSProcess.elf", *start, *objects, *pal, *static, fpscr, ashldi3, libc, salloc, slog, *end,
                     options="-z now --gc-sections " + " ".join("-u" + name for name in UNREFERENCED))
    b.qnx_info(program, "PSSBSSProcess", "--fill-bss", "--load-paddr", usage_raw=(b.fw + "/" if b.fw in SWITCHES else "") + "PSSBSSProcess.use")
