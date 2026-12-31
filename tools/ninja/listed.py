import os
import re
from types import SimpleNamespace

from component import cflags, xgcc

QNX = ("-nostdinc -I$QNX_INCLUDE -D__LANGUAGE_C -D_LANGUAGE_C -D__QNX__ -D__QNXNTO__ -D__unix__ -D__unix -D__ELF__ "
       "-D__SH__ -D__SH4__ -D__sh__ -D__LITTLEENDIAN__")
FOLDERS = {".cache/gcc_2_95_branch/": "$GCC_2_95_QNX_SRC/", ".cache/qnx-target/usr/include": "$QNX_INCLUDE"}
OPTIONS = "gcc", "linkonce", "lsda", "redefine-sym", "filepath", "leaf", "extstr"
ASOUND = ("{ echo soname libasound.so.2; awk 'FNR == 1 { file++ } NF < 5 { next } "
          "file == 1 { if ($$5 != \"0x0\") libc[$$1]; next } $$1 ~ /^(%s)$$/ { next } "
          "$$1 in libc { $$2 = \"0x0\"; $$5 = \"0x0\" } { print }' $in; } | tac > $out")


def units(b, path, header="", default="", at=None):
    for address, source, *rest in at.cobjects(path) if at else b.words(path):
        sections = [word for word in rest if word.startswith(".") and "=" in word]
        words = [word for word in rest if word not in sections]
        for old, new in FOLDERS.items():
            source, *words = [word.replace(old, new) for word in (source, *words)]
        if not words:
            line = cflags(b.source(source))
            line = at.text(line) if at and line else line
            words = (header + line if line else default).split()
        unit = SimpleNamespace(name=b.unit_name(address, source), source=b.source(source),
                               address=address.removeprefix("v_"), sections=sections, flags=[], options={})
        unit.source = at.source(unit.source) if at else unit.source
        for word in words:
            option, given, value = word[1:].partition("=")
            if given and option in OPTIONS:
                unit.options.setdefault(option, []).append(value)
            elif word == "-nopad":
                unit.options["nopad"] = ["--no-pad-sections"]
            else:
                unit.flags.append(QNX if word == "-qnx" else word.replace("-include=", "-include "))
        yield unit


def option(unit, name, default=None):
    return unit.options.get(name, [default])[-1]


def address(text):
    return re.fullmatch("[0-9a-f]{8}", text)


def data(at, section):
    return SimpleNamespace(name="v_" + at, address=at, sections=["%s=%s" % (section, at)])


def isa(unit):
    return "--isa=sh4 " + option(unit, "nopad", "") if "nopad" in unit.options else "--isa=sh4"


def preprocess(b, source, output, gcc, flags, edit=""):
    path = "%s/%s" % (b.out, output)
    return b.edge("run", output, [source], order_only=b.headers, depfile=path + ".d", deps="gcc",
                  command="%s %s -Wp,-MD,%s.d -E -o %s %s%s" % (xgcc(gcc), flags, path, path, source, edit))


def compiled(b, unit, output, gcc, flags):
    folder = os.path.dirname(unit.source)
    if unit.source.endswith(".asm"):
        return preprocess(b, unit.source, output, gcc, "-m4 -ml -I%s %s -x assembler-with-cpp" % (folder, flags))
    source, flags = unit.source, "-I%s %s" % (folder, flags)
    if "filepath" in unit.options:
        text = "c/%s.i%s" % (unit.name, "" if source.endswith(".c") else "i")
        source = preprocess(b, source, text, gcc, "-m4 -ml -fno-leading-underscore " + flags, " && sed -i 's|\"%s/|\"%s/|g' %s/%s" % (
            folder, option(unit, "filepath"), b.out, text))
    return b.compile(source, output, flags, gcc=gcc, headers="none")


def exports(b, link):
    return b.changed("exports.txt", "awk '$$1 == \"export\" { print $$2 }' $in | sort -u > $out", link)


def listed(b, name, objects):
    path = "%s/%s.list" % (b.out, name)
    lines = [" ".join([unit.name, obj, unit.address, *unit.sections]) for unit, obj in objects]
    b.ninja.build("phony", ["%s/%s" % (b.out, name)], [obj for _, obj in objects])
    return b.edge("run", name + ".list", [], command="tr '|' '\\n' < %s.rsp > %s" % (path, path), rspfile=path + ".rsp",
                  rspfile_content="".join(line.replace("$", "$$") + "|" for line in lines))


def place(b, link, objects, libraries, real=None):
    out, names = b.out, " ".join("--library '%s=%s'" % (name, " ".join(paths)) for name, paths in libraries.items())
    order, placement, extern, copies, _ = b.owned(
        "place", "place --link %s --objects %s/objs --units units --output %s --folder $folder %s%s %s" % (
            link, out, out, "--real %s " % real if real else "", names, objects),
        [link, objects, objects.removesuffix(".list"), *([real] if real else []), *b.tools("cplace.py", "link_order.py")],
        ["order.txt", "placement.txt", "extern.txt", "objects.txt"])
    final = b.owned("objs", "alias --objcopy $objcopy --nm $nm --output %s --folder $folder" % out,
                    [copies, placement, extern, objects.removesuffix(".list"), *b.tools("pss_alias.py")])[0]
    return "$$(grep -v ^units/ %s)" % order, [order, final]


def asound(b, sizes, *skip):
    spec = b.run("asound.spec", ASOUND % "|".join(skip), "layout/so/libc.so.2", "layout/so/libasound.so.2")
    return b.stub("libasound.so.2", sizes, spec=spec)
