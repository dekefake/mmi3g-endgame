#!/usr/bin/env python3
"""DSITracer.jar (efs-system/lsd) rebuilt from src/dsitracer and compared with the firmware's jar class by class.
usage: dsitracer.py build [--lsd JAR] | jar | compare [-d] [class ...]"""
import argparse
import difflib
import os
import re
import shutil
import struct
import subprocess
import sys
import zipfile
import zlib

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
import java_override
import lsd

ROOT = lsd.ROOT
SRC = os.path.join(ROOT, "src/dsitracer")
STUBS = os.path.join(ROOT, "src/dsitracer-stubs")
OWN = SRC + "-" + lsd.FW
OWN_STUBS = STUBS + "-" + lsd.FW
PATCHES = os.path.join(ROOT, "patches/dsitracer")
UPSTREAM_ROOTS = {"ant": os.environ.get("ANT_1_6_5_SRC", ""), "codec": os.environ.get("COMMONS_CODEC_1_3_SRC", "")}
UPSTREAM = {
    "de/audi/tghu/dsitrace/Base64.java": "codec/org/apache/commons/codec/binary/Base64.java",
    "de/audi/tghu/dsitrace/extension/mmecli/Commandline.java": "ant/org/apache/tools/ant/types/Commandline.java",
    "de/audi/tghu/dsitrace/appender/FileUtils.java": "ant/org/apache/tools/ant/util/FileUtils.java",
    "de/audi/tghu/dsitrace/appender/DirectoryScanner.java": "ant/org/apache/tools/ant/DirectoryScanner.java",
    "de/audi/tghu/dsitrace/extension/mmecli/StreamPumper.java": "ant/org/apache/tools/ant/taskdefs/StreamPumper.java",
    "de/audi/tghu/dsitrace/extension/mmecli/PumpStreamHandler.java": "ant/org/apache/tools/ant/taskdefs/PumpStreamHandler.java",
    "de/audi/tghu/dsitrace/extension/mmecli/ExecuteStreamHandler.java": "ant/org/apache/tools/ant/taskdefs/ExecuteStreamHandler.java",
    "de/audi/tghu/dsitrace/appender/SelectorUtils.java": "ant/org/apache/tools/ant/types/selectors/SelectorUtils.java",
    "de/audi/tghu/dsitrace/appender/TimeoutObserver.java": "ant/org/apache/tools/ant/util/TimeoutObserver.java",
    "de/audi/tghu/dsitrace/appender/Watchdog.java": "ant/org/apache/tools/ant/util/Watchdog.java",
    "de/audi/tghu/dsitrace/extension/mmecli/ProcessDestroyer.java": "ant/org/apache/tools/ant/taskdefs/ProcessDestroyer.java",
}
OUT = os.path.join(ROOT, "out/dsitracer" if lsd.FW == "hnav-eu" else "out/dsitracer-" + lsd.FW)
ORIG = os.path.join(ROOT, "firmware/%sefs-system_41/lsd/DSITracer.jar" % lsd.TREE)
JAR = os.path.join(OUT, "DSITracer.jar")
JAVAC = ["java", "-cp", os.path.join(lsd.SUN_JDK_1_5_0, "lib/tools.jar"), "com.sun.tools.javac.Main",
         "-nowarn", "-g:none", "-source", "1.2", "-target", "1.1", "-encoding", "UTF-8"]
JDT = ["java", "-cp", os.environ.get("JDT_3_1_0", ""), "org.eclipse.jdt.internal.compiler.batch.Main",
       "-nowarn", "-g:none", "-source", "1.3", "-target", "1.2", "-encoding", "UTF-8"]


def walk(top):
    return sorted(os.path.relpath(os.path.join(d, f), top) for d, _, fs in os.walk(top) for f in fs)


def own(name):
    path = os.path.join(OWN, name)
    return path if os.path.exists(path) else os.path.join(SRC, name)


def expand():
    """The shared classes with this firmware's .override files applied, without the ones it lacks (dropped.txt)."""
    if not os.path.isdir(OWN):
        return SRC
    top = os.path.join(OUT, "expanded")
    shutil.rmtree(top, ignore_errors=True)
    files = {f: os.path.join(SRC, f) for f in walk(SRC) if f.endswith(".java")}
    for f in open(os.path.join(OWN, "dropped.txt")).read().split():
        del files[f]
    files.update((f, os.path.join(OWN, f)) for f in walk(OWN) if f.endswith(".java"))
    for f, path in files.items():
        with open(path, encoding="utf-8") as s:
            text = s.read()
        override = os.path.join(OWN, f[:-5] + ".override")
        if os.path.exists(override):
            with open(override, encoding="utf-8") as o:
                text = java_override.apply(text, o.read(), [], os.path.relpath(override, ROOT))
        path = os.path.join(top, f)
        os.makedirs(os.path.dirname(path), exist_ok=True)
        with open(path, "w", encoding="utf-8") as o:
            o.write(text)
    return top


def build(args):
    classes = os.path.join(OUT, "classes")
    shutil.rmtree(classes, ignore_errors=True)
    os.makedirs(classes)
    upstream = os.path.join(OUT, "upstream")
    shutil.rmtree(upstream, ignore_errors=True)
    for ours, theirs in UPSTREAM.items():
        dst = os.path.join(upstream, ours)
        os.makedirs(os.path.dirname(dst), exist_ok=True)
        patch = os.path.join(PATCHES, os.path.basename(ours)[:-5] + ".patch")
        root, path = theirs.split("/", 1)
        subprocess.run(["patch", "-s", "-o", dst, os.path.join(UPSTREAM_ROOTS[root], path), patch], check=True)
    stubs = os.path.join(OUT, "stubs")
    shutil.rmtree(stubs, ignore_errors=True)
    os.makedirs(stubs)
    bootcp = (args.lsd or lsd.ORIG) + ":" + lsd.jdk_rt()
    src = expand()
    for srcs, path, dst, cp in (([STUBS, OWN_STUBS], [STUBS, OWN_STUBS, lsd.SRC, lsd.HARMAN], stubs, bootcp),
                                ([src, upstream], [src, upstream], classes, stubs + ":" + bootcp)):
        sources = sorted(os.path.join(d, f) for src in srcs for d, _, fs in os.walk(src) for f in fs if f.endswith(".java"))
        command = JDT if lsd.FW == "hnav-cn" and dst == classes else JAVAC + ["-sourcepath", ":".join(path)]
        p = subprocess.run(command + ["-bootclasspath", cp, "-d", dst] + sources, capture_output=True, text=True)
        if p.returncode:
            out = p.stdout + p.stderr
            for src in srcs:
                out = out.replace(src + "/", "")
            sys.exit(out)
    n = sum(1 for _, _, fs in os.walk(classes) for f in fs if f.endswith(".class"))
    print("src/dsitracer and %d upstream files: %d files compiled into %d classes (out/dsitracer/classes)"
          % (len(UPSTREAM), len(sources), n))


def dos_time(t):
    y, mo, d, h, mi, sec = t
    return (h << 11) | (mi << 5) | (sec // 2), ((y - 1980) << 9) | (mo << 5) | d


def jar(args):
    classes = os.path.join(OUT, "classes")
    files = {f: os.path.join(classes, f) for f in walk(classes)}
    files.update((f, own(f)) for f in walk(SRC) if f.endswith(".properties"))
    dirs = sorted({"/".join(n.split("/")[:i]) + "/" for n in files for i in range(1, n.count("/") + 1)})
    entries = [("META-INF/", None, b"\xfe\xca\x00\x00"), ("META-INF/MANIFEST.MF", own("META-INF/MANIFEST.MF"), b"")]
    entries += [(d, None, b"") for d in dirs] + [(n, files[n], b"") for n in sorted(files)]
    times = {}
    for l in open(own("times.txt")):
        day, clock, name = l.split()
        times[name] = tuple(int(n) for n in re.split("[-:]", day + ":" + clock))
    out, central = bytearray(), bytearray()
    for name, path, extra in entries:
        t = times.get(name) or t
        data = open(path, "rb").read() if path else b""
        method = 8 if path else 0
        if path:
            c = zlib.compressobj(6, zlib.DEFLATED, -15, 8)
            body = c.compress(data) + c.flush()
        else:
            body = b""
        tm, dt = dos_time(t)
        crc = zlib.crc32(data) & 0xffffffff
        n = name.encode()
        fields = struct.pack("<HHHHHIII", 10, 0, method, tm, dt, crc, len(body), len(data))
        central += b"PK\x01\x02" + struct.pack("<H", 0x314) + fields + struct.pack(
            "<HHHHHII", len(n), len(extra), 0, 0, 0, (0o40755 << 16 | 0x10) if not path else 0o100644 << 16, len(out)) + n + extra
        out += b"PK\x03\x04" + fields + struct.pack("<HH", len(n), len(extra)) + n + extra + body
    out += central + b"PK\x05\x06" + struct.pack("<HHHHIIH", 0, 0, len(entries), len(entries), len(central), len(out), 0)
    with open(JAR, "wb") as f:
        f.write(out)
    print("%d entries, %d bytes (out/dsitracer/DSITracer.jar)" % (len(entries), len(out)))


def javap(path, name):
    p = subprocess.run(["javap", "-c", "-p", "-v", "-cp", path, name.replace("/", ".")], capture_output=True, text=True)
    return [re.sub(r"^\s*(Classfile|Last modified|MD5|SHA-256|Compiled from).*", "", l) for l in p.stdout.splitlines()]


def compare(args):
    classes = os.path.join(OUT, "classes")
    with zipfile.ZipFile(ORIG) as z:
        names = sorted(n[:-6] for n in z.namelist() if n.endswith(".class"))
        orig = {n: z.read(n + ".class") for n in names}
    if args.cls:
        names = [n for n in names if any(n == c.replace(".", "/") or n.startswith(c.replace(".", "/") + "$") for c in args.cls)]
    same, differ, missing = [], [], []
    tmp = os.path.join(OUT, "orig")
    shutil.rmtree(tmp, ignore_errors=True)
    for n in names:
        path = os.path.join(classes, n + ".class")
        if not os.path.exists(path):
            missing.append(n)
            continue
        if open(path, "rb").read() == orig[n]:
            same.append(n)
            continue
        differ.append(n)
        if args.diff:
            os.makedirs(os.path.dirname(os.path.join(tmp, n)), exist_ok=True)
            open(os.path.join(tmp, n + ".class"), "wb").write(orig[n])
            a, b = javap(tmp, n), javap(classes, n)
            sys.stdout.writelines(difflib.unified_diff([l + "\n" for l in a], [l + "\n" for l in b], "orig/" + n, "rebuilt/" + n, n=2))
    extra = sorted(os.path.relpath(os.path.join(d, f), classes)[:-6] for d, _, fs in os.walk(classes) for f in fs
                   if f.endswith(".class")) if not args.cls else []
    extra = [n for n in extra if n not in orig]
    with open(os.path.join(OUT, "compare.txt"), "w") as f:
        f.write("".join("%s %s\n" % (s, n) for s, ns in (("same", same), ("differ", differ), ("missing", missing), ("extra", extra)) for n in ns))
    print("classes: %d of %d byte identical, %d differ, %d missing, %d only in the rebuild (out/dsitracer/compare.txt)"
          % (len(same), len(names), len(differ), len(missing), len(extra)))
    if not args.cls and os.path.exists(JAR):
        a, b = open(ORIG, "rb").read(), open(JAR, "rb").read()
        if a == b:
            print("jar: byte identical (%d bytes)" % len(a))
        else:
            i = next((i for i in range(min(len(a), len(b))) if a[i] != b[i]), min(len(a), len(b)))
            print("jar: differs at offset %d (%d bytes, original %d)" % (i, len(b), len(a)))


def main():
    ap = argparse.ArgumentParser()
    sub = ap.add_subparsers(dest="cmd", required=True)
    b = sub.add_parser("build")
    b.add_argument("--lsd", help="compile against this jar of lsd.jxe's classes instead of out/lsd/orig.jar")
    b.set_defaults(fn=build)
    sub.add_parser("jar").set_defaults(fn=jar)
    c = sub.add_parser("compare")
    c.add_argument("-d", "--diff", action="store_true")
    c.add_argument("cls", nargs="*")
    c.set_defaults(fn=compare)
    args = ap.parse_args()
    args.fn(args)


if __name__ == "__main__":
    main()
