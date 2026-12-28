#!/usr/bin/env python3
"""Hide the global symbols an assembly file defines, except the exported ones, in place.

hide.py <exports.txt> <file.s> <assembler command>..."""
import os
import subprocess
import sys


def main():
    if len(sys.argv) < 4:
        sys.exit(__doc__)
    exports, path, *assembler = sys.argv[1:]
    obj = path + ".o"
    subprocess.run([*assembler, "-o", obj, path], check=True)
    symbols = subprocess.run(["sh4-unknown-linux-gnu-nm", "-g", "--defined-only", obj], check=True, text=True,
                             stdout=subprocess.PIPE).stdout
    os.remove(obj)
    names = {line.split()[2] for line in symbols.splitlines()} - set(open(exports).read().split())
    with open(path, "a") as f:
        f.write("".join("\t.hidden %s\n" % name for name in sorted(names)))


if __name__ == "__main__":
    main()
