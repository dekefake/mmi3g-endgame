#!/usr/bin/env python3
"""Assembly files v_<address>.s with the parts of a firmware binary that a build takes from it as they are.

stockspans.py <binary> <spans> <objects> <folder>: <spans> has a line `<address> <offset> <size> <section>` per file,
<objects> a line `<name> <object> ...` per compiled object. The d_xxxxxxxx names those leave undefined are defined in
the span that covers them. A file that stays the same is not written again."""
import os
import subprocess
import sys


def main():
    if len(sys.argv) != 5:
        sys.exit(__doc__)
    binary, spans, objects, folder = sys.argv[1:]
    paths = [line.split()[1] for line in open(objects)]
    names = set()
    for i in range(0, len(paths), 500):
        lines = subprocess.run(["sh4-unknown-linux-gnu-nm", "-u", *paths[i:i + 500]], check=True, text=True,
                               stdout=subprocess.PIPE).stdout.splitlines()
        names.update(line.split()[1] for line in lines if " d_0" in line)
    for address, offset, size, section in map(str.split, open(spans)):
        text = '\t.section\t%s\nspan:\t.incbin\t"%s", %s, %s\n' % (section, binary, offset, size)
        for name in sorted(names):
            at = int(name[2:], 16) - int(address, 16)
            if 0 <= at < int(size):
                text += "\t.global\t%s\n\t.hidden\t%s\n\t.set\t%s, span + %d\n" % (name, name, name, at)
        path = "%s/v_%s.s" % (folder, address)
        if not os.path.exists(path) or open(path).read() != text:
            with open(path, "w") as f:
                f.write(text)


if __name__ == "__main__":
    main()
