#!/usr/bin/env python3
import os
import re
import runpy
import shlex
import sys
from glob import glob

ROOT = os.path.dirname(os.path.dirname(os.path.dirname(os.path.abspath(__file__))))


def firmware(fw):
    return dict(word.split("=", 1) for word in shlex.split(open("%s/layout/%s.fw" % (ROOT, fw)).read()))


def read_mk(path, settings):
    text = re.sub(r"\$\((FW_\w+)\)", lambda m: settings[m.group(1)], open(path).read().replace("\\\n", " "))
    facts = {}
    for line in text.splitlines():
        name = re.fullmatch(r"COMPONENTS \+= (\S+)", line)
        fact = re.fullmatch(r"\S+\.(out|orig|outs|deps|fw|differs) := (.*)", line)
        if name:
            facts["name"] = name.group(1)
        elif fact:
            facts[fact.group(1)] = fact.group(2)
        else:
            raise SystemExit("%s: not a plain fact: %s" % (path, line))
    return facts


def components(settings):
    for kind in ("src", "sdcard"):
        for folder in sorted(set(map(os.path.dirname, glob(kind + "/*/build.py", root_dir=ROOT) +
                                     glob(kind + "/*/build.mk", root_dir=ROOT)))):
            path = "%s/%s/build." % (ROOT, folder)
            facts = runpy.run_path(path + "py") if os.path.exists(path + "py") else read_mk(path + "mk", settings)
            yield {"name": os.path.basename(folder), **facts, "folder": folder}


def orig(name):
    settings = firmware("hnav")
    for facts in components(settings):
        if facts["name"] == name:
            return settings["FW_TREE"] + facts["orig"]
    raise SystemExit(name + ": no such component")


if __name__ == "__main__":
    print(orig(sys.argv[1]))
