#!/usr/bin/env python3
import os
import shlex
import sys

import facts
from component import Component, declare
from helpers import helper_programs
from writer import Writer, save

IMAGES = {"ifs": "ifs-root/41/default/ifs-root.ifs", "efs": "efs-system/41/default/efs-system.efs"}
FOLDERS = {"ifs-root_41/": "ifs:", "efs-system_41/": "efs:"}


def packed_files(component, fw, place):
    files, orig = component.get("files", {}), component.get("orig", "")
    files = files(fw) if callable(files) else files
    rebuilt = {kind + orig[len(folder):]: "%s/%s" % (place, component["out"]) for folder, kind in FOLDERS.items()
               if orig.startswith(folder)}
    return rebuilt, {path: output if output.startswith("src/") else "%s/%s" % (place, output)
                     for path, output in files.items()}


def main():
    fw = sys.argv[1]
    settings = facts.firmware(fw)
    out = settings["FW_OUT"]
    places = {path: (paddr, size) for path, paddr, size in map(str.split, open("layout/%s.place" % fw))}
    firmware = ["firmware/" + line.rstrip("\n").split("  ", 1)[1] for line in open(settings["FW_SUMS"])]
    ninja = Writer()
    ninja.variable("builddir", out)
    declare(ninja)
    ninja.rule("verify", "tools/verify.sh $in $orig $reason")
    ninja.rule("unpack", 'tools/unpack_fw.sh "$${FW_PKG:-$$PWD/$link}" $$PWD/firmware $fw', keep=True,
               generator="1", description="unpack firmware/" + os.path.dirname(settings["FW_TREE"]))
    ninja.build("unpack", firmware, link=settings["FW_PKG_LINK"], fw=fw)
    names, elsewhere, verified, differs, built, rebuilt, added = [], [], [], [], [], {}, {}
    for component in facts.components(settings):
        name, folder, orig = component["name"], component["folder"], component.get("orig", "")
        if fw not in component.get("fw", fw).split():
            elsewhere.append(name)
            continue
        names.append(name)
        place = "%s/%s" % (out, name)
        outputs = ["%s/%s" % (place, o) for o in [component["out"]] + component.get("outs", "").split()]
        own, files = packed_files(component, fw, place)
        twice = [path for path in files if path in added]
        if twice:
            raise SystemExit("%s: packed by two components: %s" % (name, " ".join(twice)))
        contents = {**own, **files}
        outputs += [o for o in dict.fromkeys(contents.values()) if o not in outputs and not o.startswith("src/")]
        component["build"](Component(ninja, folder, place, fw, settings, places.get(orig.partition("/")[2])))
        missing = [o for o in outputs if o not in ninja.outputs]
        if missing:
            raise SystemExit("%s/build.py does not build %s" % (folder, " ".join(missing)))
        ninja.build("phony", [name], outputs)
        built += outputs
        if orig:
            ninja.build("verify", [name + "-verify"], outputs[:1], reason=shlex.quote(component.get("differs", "")),
                        orig=orig if orig.startswith("sdcard/") else settings["FW_TREE"] + orig)
            verified.append(name)
        rebuilt.update(own)
        added.update(files)
        if "differs" in component:
            kinds = {path.partition(":")[0].rstrip("+") for path in contents}
            differs += ["%s/%s=%s" % (settings["FW_MU"], IMAGES[kind], name) for kind in kinds]
    helpers = helper_programs(ninja, out)
    ninja.build("phony", ["all"], built)
    ninja.build("phony", ["verify"], [name + "-verify" for name in verified])
    save(out + "/build.ninja", ninja.lines)
    save(out + "/components.mk", ["%s := %s" % (key, " ".join(words)) for key, words in (
        ("COMPONENTS", names), ("ELSEWHERE", elsewhere), ("VERIFIED", verified), ("HELPERS", helpers),
        ("FW_FILES", ["%s=%s" % pair for pair in {**rebuilt, **added}.items()]),
        ("FW_DIFFERS", sorted(differs)))])


main()
