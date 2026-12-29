#!/usr/bin/env python3
import os
import runpy
import shlex
import sys
from glob import glob

ROOT = os.path.dirname(os.path.dirname(os.path.dirname(os.path.abspath(__file__))))


def firmware(fw):
    return dict(word.split("=", 1) for word in shlex.split(open("%s/layout/%s.fw" % (ROOT, fw)).read()))


def components(settings):
    for kind in ("src", "sdcard"):
        for path in sorted(glob(kind + "/*/build.py", root_dir=ROOT)):
            folder, facts = os.path.dirname(path), runpy.run_path("%s/%s" % (ROOT, path))
            yield {"name": os.path.basename(folder), **facts, "folder": folder}


def orig(name):
    settings = firmware("hnav")
    for facts in components(settings):
        if facts["name"] == name:
            return settings["FW_TREE"] + facts["orig"]
    raise SystemExit(name + ": no such component")


if __name__ == "__main__":
    print(orig(sys.argv[1]))
