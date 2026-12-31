#!/usr/bin/env python3
import re
import sys

DROPPED = re.compile(r"\s*\.(text|data|bss|section|file|ident|globa?l|type|size|p2align|align|c6xabi_attribute|arch)\b")


def main():
    source, output, stem = sys.argv[1:]
    lines = [re.sub(r"\.L(\w+)", r".L_%s_\1" % stem, line) for line in open(source) if not DROPPED.match(line)]
    open(output, "w").writelines(lines)


main()
