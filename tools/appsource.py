#!/usr/bin/env python3
"""Compile one source of a binary with thousands of them (MMI3GApplication): an object per function of a `split` source,
one object for a source with a .text address. <objects>.list describes the objects for tools/appplace.py, a JSON line
each, and only changes when a size, a name or a reference does; <objects>.sums changes with the objects' bytes.
The flags come from the command line or, without any, from the source's cflags line."""
import argparse
import contextlib
import hashlib
import io
import json
import os
import re
import subprocess
import sys
import tempfile

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
import cplace
import splitfuncs
from objmatch import symbols

COMPILERS = {"2.95": "GCC_2_95_3", "nto2.95": "GCC_2_95_3_QNX_NTO", "3.4": "GCC_3_4_4", "sjlj": "GCC_3_4_4_SJLJ"}
QNX = ["-I" + os.environ["QNX_INCLUDE"], "-D__LANGUAGE_C", "-D_LANGUAGE_C", "-D__QNX__", "-D__QNXNTO__", "-D__unix__",
       "-D__unix", "-D__ELF__", "-D__SH__", "-D__SH4__", "-D__sh__", "-D__LITTLEENDIAN__"]
ASSEMBLER = os.environ["BINUTILS_2_16_1"] + "/gas/as-new"
OBJCOPY = os.environ["OBJCOPY"]
ADDRESS = re.compile(r"(?:FUN|d|s)_[0-9a-f]{8}")


def save(path, data):
    if not os.path.exists(path) or open(path, "rb").read() != data:
        with open(path + ".new", "wb") as f:
            f.write(data)
        os.replace(path + ".new", path)


def read(path):
    with open(path, "rb") as f:
        return f.read()


class Flags:
    def __init__(self, words, tree):
        self.gcc, self.thunks, self.asflags, self.redefine, self.cflags = "GCC_3_4_4", False, [], [], []
        gcc, source = os.environ["GCC_3_4_4"], os.environ["GCC_3_4_4_SRC"]
        for word in words:
            if word.startswith("-gcc="):
                self.gcc = COMPILERS[word[5:]]
            elif word == "-thunks":
                self.thunks = True
            elif word == "-nopad":
                self.asflags = ["--no-pad-sections"]
            elif word == "-qnx":
                self.cflags += ["-nostdinc", *QNX]
            elif word == "-libgcc":
                self.cflags += ["-nostdinc", "-Isrc/ndr/libgcc", "-I%s/gcc" % source, "-I%s/gcc/config" % source,
                                "-I%s/include" % source, "-isystem", gcc + "/gcc/ginclude", *QNX, "-DIN_GCC",
                                "-DIN_LIBGCC2", "-D__GCC_FLOAT_NOT_NEEDED", "-Dinhibit_libc", "-w"]
            elif word.startswith("-include="):
                self.cflags += ["-include", tree(word[9:])]
            elif word.startswith("-redefine-sym="):
                self.redefine.append("-" + word)
            elif word.startswith("-I") and word[2:3] != "/":
                self.cflags.append("-I" + tree(word[2:]))
            else:
                self.cflags.append(word)


def compile(args, flags, output, *extra):
    home = os.environ[flags.gcc] + "/gcc"
    subprocess.run([home + "/xgcc", "-B%s/" % home, "-m4", "-ml", "-fno-leading-underscore",
                    "-I" + os.path.dirname(args.source), *args.define, *flags.cflags, *extra, "-Wp,-MD," + args.depfile, "-S",
                    "-o", output, args.source], check=True)


def assemble(sources, flags=()):
    jobs = os.environ.get("BUILD_JOBS") or str(os.cpu_count() // 2 or 1)
    subprocess.run(["xargs", "-P", jobs, "-n", "200", "sh", "-c",
                    'for s; do %s -little --isa=sh4 %s -o "${s%%.s}.o" "$s" || exit 255; done' % (ASSEMBLER, " ".join(flags)),
                    "sh"], input="".join(source + "\n" for source in sources), text=True, check=True)


def names(obj, wanted):
    o = read(obj)
    return [name for _, name, _, _, info, shndx in symbols(o, cplace.sections(o)) if name and wanted(info, shndx)]


def split(args, flags, syms, tmp, stem):
    asm = "%s/%s.s" % (tmp, stem)
    data = any(s.startswith(".bss=") for s in args.section)
    compile(args, flags, asm, "-ffunction-sections", *["-fdata-sections"] * data)
    os.mkdir(tmp + "/o")
    with open(tmp + "/syms", "w") as f:
        f.writelines("%s %08x\n" % pair for pair in syms)
    sys.argv = ["splitfuncs.py", "--weak=%s/weak" % tmp, "--sections=" + " ".join(args.section), "--data=%08x" % args.data, *["--thunks"] * flags.thunks,
                asm, tmp + "/o", args.exports, args.names, tmp + "/syms"]
    out = io.StringIO()
    with contextlib.redirect_stdout(out):
        splitfuncs.main()
    found = [("split", line.split()) for line in out.getvalue().splitlines()]
    found += [("weak", line.split()) for line in open(tmp + "/weak")]
    if found:
        assemble([line[1][:-2] + ".s" for _, line in found])
    return found


def single(args, flags, syms, tmp):
    name = "c_" + args.address
    asm, obj = "%s/%s.s" % (tmp, name), "%s/%s.o" % (tmp, name)
    compile(args, flags, asm)
    first, sets, redefine = {}, [], list(flags.redefine)
    for symbol, address in syms:
        if ADDRESS.fullmatch(symbol):
            continue
        label = "%s_%08x" % ("FUN" if splitfuncs.is_code(address, args.data) else "d", address)
        if label in first:
            sets.append("\t.set %s, %s\n" % (symbol, first[label]))
        else:
            first[label] = symbol
            redefine.append("--redefine-sym=%s=%s" % (symbol, label))
    if sets:
        with open(asm, "a") as f:
            f.writelines(sets)

    def build():
        assemble([asm], flags.asflags)
        if redefine:
            subprocess.run([OBJCOPY, *redefine, obj], check=True)

    build()
    exports = set(open(args.exports).read().split())
    with open(asm, "a") as f:
        f.writelines("\t.hidden %s\n" % n for n in sorted(set(names(obj, lambda info, shndx: info >> 4 and shndx)) - exports))
    build()
    library = {p[2]: p[1] for p in map(str.split, open(args.names))}
    calls = ["--redefine-sym=%s=%s" % (n, library[n[-8:]]) for n in names(obj, lambda info, shndx: not shndx)
             if re.fullmatch(r"(?:FUN|d)_[0-9a-f]{8}", n) and n[-8:] in library]
    if calls:
        subprocess.run([OBJCOPY, *calls, obj], check=True)
    return [("single", [name, obj, args.address, *args.section])]


def describe(kind, line, path):
    name, obj, address, *given = line
    o = read(obj)
    secs, placed = cplace.layout(o, int(address, 16), {k: int(v, 16) for k, v in (x.split("=") for x in given)})
    refs = cplace.references(obj, o, secs, placed)
    known, local, undefined = [], [], []
    for _, n, value, _, info, shndx in symbols(o, secs):
        bind, kind_of = info >> 4, info & 15
        if not n or kind_of in (3, 4):
            continue
        if not shndx:
            undefined.append(n)
        elif bind in (1, 2) and shndx < len(secs) and secs[shndx][0] in placed:
            known.append([n, placed[secs[shndx][0]] + value, bind, kind_of, bool(secs[shndx][3] & 4)])
        else:
            local.append(n)
    sizes = [[sec, addr, next(s[6] for s in secs if s[0] == sec)] for sec, addr in placed.items()]
    return json.dumps({"kind": kind, "name": name, "path": path, "address": address, "given": given, "places": sizes,
                       "refs": refs, "known": known, "local": local, "undefined": undefined}, separators=(",", ":"))


def main():
    ap = argparse.ArgumentParser(description=__doc__)
    ap.add_argument("--address", default="split", help="split, or the .text address of the whole source")
    ap.add_argument("--section", action="append", default=[], help=".section=address of a source with an address")
    ap.add_argument("--pinned", action="store_true", help="tools/pinned.py places the object: the .list stays empty")
    ap.add_argument("--define", action="append", default=[], help="-D<name>=<value> in front of the source's own flags")
    ap.add_argument("--data", type=lambda v: int(v, 16), required=True, help="where data starts: names below are FUN_")
    ap.add_argument("--names", required=True, help="the import and export lines of the link description")
    ap.add_argument("--exports", required=True)
    ap.add_argument("--tree", default="", help="folder that has src/<name> in this firmware's addresses")
    ap.add_argument("--translated", default="/", help="the part of the sources that is in --tree")
    ap.add_argument("--output", required=True, help="the component's output folder")
    ap.add_argument("--objects", required=True, help="folder of this source's objects, below the output folder")
    ap.add_argument("--depfile", required=True)
    ap.add_argument("source")
    ap.add_argument("flags", nargs="*")
    args = ap.parse_args()

    def tree(path):
        return os.path.join(args.tree, path) if path.startswith(args.translated) else path

    text = open(args.source, encoding="latin-1").read()
    line = re.search(r"^/\* (?:asmtree-)?cflags: (.*) \*/$", text, re.M)
    flags = Flags(args.flags or (line.group(1).split() if line else []), tree)
    pairs = [word.partition("=") for line in re.findall(r"^/\* asmtree-syms: (.*) \*/$", text, re.M) for word in line.split()]
    syms = [(symbol, int(address, 16)) for symbol, _, address in pairs if address]
    folder = os.path.join(args.output, args.objects)
    os.makedirs(folder, exist_ok=True)
    stem = os.path.splitext(os.path.basename(args.source))[0]
    with tempfile.TemporaryDirectory() as tmp:
        found = split(args, flags, syms, tmp, stem) if args.address == "split" else single(args, flags, syms, tmp)
        keep, lists, sums = {stem + ".s"}, [], []
        save("%s/%s.s" % (folder, stem), read("%s/%s.s" % (tmp, stem if args.address == "split" else "c_" + args.address)))
        for kind, line in found:
            base = os.path.basename(line[1])
            if not args.pinned:
                lists.append(describe(kind, line, args.objects + "/" + base))
            data = read(line[1])
            save(folder + "/" + base, data)
            keep.add(base)
            sums.append("%s %s" % (hashlib.sha256(data).hexdigest(), base))
    for name in set(os.listdir(folder)) - keep:
        os.remove(folder + "/" + name)
    for ending, lines in ((".list", lists), (".sums", sums)):
        save(folder + ending, "".join(line + "\n" for line in lines).encode())


if __name__ == "__main__":
    main()
