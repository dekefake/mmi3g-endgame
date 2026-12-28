#!/usr/bin/env python3
import os
import re
import shlex
import sys
from glob import glob

import facts
from component import Component, declare, python_tool
from writer import Writer, save

TOOLCHAIN = ["flake.nix", "flake.lock"] + sorted(sum(map(glob, ("nix/*", "qnx/libgcc/*", "qnx/crt/*", "qnx/slog/*")), []))
IMAGES = {"ifs": "ifs-root/41/default/ifs-root.ifs", "efs": "efs-system/41/default/efs-system.efs"}
FOLDERS = {"ifs-root_41/": "ifs:", "efs-system_41/": "efs:"}


def files(path, out):
    if path.startswith(out + "/") or os.path.isfile(path):
        return [path]
    found = sorted(os.path.join(folder, name) for folder, _, names in os.walk(path) for name in names)
    if not found:
        raise SystemExit(path + ": no such source")
    return found


def script_tools(script):
    found, todo = [], [script]
    while todo:
        for tool in sorted(set(re.findall(r"tools/[\w.-]*\w", open(todo.pop()).read()))):
            if tool not in found and os.path.isfile(tool):
                found += [t for t in python_tool(tool) if t not in found]
                if tool.endswith(".sh"):
                    todo.append(tool)
    return found


def script_edge(ninja, fw, component, out, outputs, firmware):
    name, folder = component["name"], component["folder"]
    script = folder + "/build.sh"
    tools = script_tools(script)
    inputs = [f for path in [folder] + component.get("deps", "").split() for f in files(path, out)]
    inputs += sorted(glob("layout/%s.*" % name)) + sorted(glob("layout/so/*")) + tools + TOOLCHAIN
    if "tools/fw.sh" in tools:
        inputs += ["layout/%s.fw" % fw, "layout/%s.place" % fw]
    reads = any("firmware/" in open(path).read() for path in [script] + tools)
    ninja.build("script", outputs, [], list(dict.fromkeys(inputs)), firmware[:1] if reads else [],
                script=script, dir="%s/%s" % (out, name), fw=fw)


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
    ninja.rule("script", "$script $$PWD/$dir $fw")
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
        if "build" in component:
            component["build"](Component(ninja, folder, place, fw, settings, places.get(orig.partition("/")[2])))
            missing = [o for o in outputs if o not in ninja.outputs]
            if missing:
                raise SystemExit("%s/build.py does not build %s" % (folder, " ".join(missing)))
        else:
            script_edge(ninja, fw, component, out, outputs, firmware)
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
    ninja.build("phony", ["all"], built)
    ninja.build("phony", ["verify"], [name + "-verify" for name in verified])
    save(out + "/build.ninja", ninja.lines)
    save(out + "/components.mk", ["%s := %s" % (key, " ".join(words)) for key, words in (
        ("COMPONENTS", names), ("ELSEWHERE", elsewhere), ("VERIFIED", verified), ("FW_FILES", ["%s=%s" % pair for pair in {**rebuilt, **added}.items()]),
        ("FW_DIFFERS", sorted(differs)))])


main()
