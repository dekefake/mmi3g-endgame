#!/usr/bin/env python3
import os
import re
import runpy
import shlex
from glob import glob

from component import Component, declare, python_tool
from writer import Writer

TOOLCHAIN = ["flake.nix", "flake.lock"] + sorted(sum(map(glob, ("nix/*", "qnx/libgcc/*", "qnx/crt/*", "qnx/slog/*")), []))


def firmwares():
    for path in sorted(glob("layout/*.fw")):
        settings = dict(word.split("=", 1) for word in shlex.split(open(path).read()))
        yield os.path.basename(path)[:-3], settings


def places(fw):
    return {path: (paddr, size) for path, paddr, size in map(str.split, open("layout/%s.place" % fw))}


def components(fw, settings):
    for path in sorted(glob("src/*/build.mk")) + sorted(glob("sdcard/*/build.mk")):
        text = open(path).read().replace("\\\n", " ")
        text = re.sub(r"\$\((FW_\w+)\)", lambda m: settings[m.group(1)], text)
        for name in re.findall(r"^COMPONENTS \+= (\S+)$", text, re.M):
            keys = dict(re.findall(r"^%s\.(\w+) := (.*)$" % re.escape(name), text, re.M))
            if fw in keys.get("fw", fw).split():
                yield name, os.path.dirname(path), keys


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


def script_edge(ninja, fw, name, folder, keys, out, firmware):
    script = folder + "/build.sh"
    tools = script_tools(script)
    inputs = [f for path in [folder] + keys.get("deps", "").split() for f in files(path, out)]
    inputs += sorted(glob("layout/%s.*" % name)) + sorted(glob("layout/so/*")) + tools + TOOLCHAIN
    if "tools/fw.sh" in tools:
        inputs += ["layout/%s.fw" % fw, "layout/%s.place" % fw]
    reads = any("firmware/" in open(path).read() for path in [script] + tools)
    outputs = ["%s/%s/%s" % (out, name, o) for o in [keys["out"]] + keys.get("outs", "").split()]
    ninja.build("script", outputs, [], list(dict.fromkeys(inputs)), [firmware] if reads else [],
                script=script, dir="%s/%s" % (out, name), fw=fw)


def main():
    ninja = Writer()
    ninja.variable("builddir", "out")
    declare(ninja)
    ninja.rule("script", "$script $$PWD/$dir $fw")
    ninja.rule("verify", "tools/verify.sh $in $orig $reason")
    ninja.rule("unpack", 'tools/unpack_fw.sh "$$FW_PKG" $$PWD/firmware $fw', generator="1")
    for fw, settings in firmwares():
        out, place = settings["FW_OUT"], places(fw)
        firmware = "firmware/" + open(settings["FW_SUMS"]).readline().split()[1]
        ninja.build("unpack", [firmware], fw=fw)
        built, verified = [], []
        for name, folder, keys in components(fw, settings):
            target = "%s/%s/%s" % (out, name, keys["out"])
            orig = keys.get("orig", "")
            if os.path.exists(folder + "/build.py"):
                position = place.get(orig.partition("/")[2])
                runpy.run_path(folder + "/build.py")["build"](Component(ninja, folder, "%s/%s" % (out, name), position))
                if target not in ninja.outputs:
                    raise SystemExit("%s/build.py does not build %s" % (folder, target))
            else:
                script_edge(ninja, fw, name, folder, keys, out, firmware)
            ninja.build("phony", ["%s/%s" % (fw, name)], [target])
            built.append(target)
            if orig:
                check = "%s/%s-verify" % (fw, name)
                ninja.build("verify", [check], [target], reason=shlex.quote(keys["differs"]) if "differs" in keys else "",
                            orig=orig if orig.startswith("sdcard/") else settings["FW_TREE"] + orig)
                verified.append(check)
        ninja.build("phony", [fw + "/all"], built)
        ninja.build("phony", [fw + "/verify"], verified)
    ninja.save("out/build.ninja")


main()
