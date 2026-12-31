"""The sources and layouts of a binary in the addresses of the firmware being built: as they are, or translated by
tools/fwmap.py into <out>.src/ when layout/<name>.<fw>.map exists."""
import os
import sys

sys.path.insert(0, "tools")
import fwmap


class Addresses:
    def __init__(self, b, name, endings, folders=()):
        layout = "layout/" + name
        path = "%s.%s.map" % (layout, b.fw)
        self.own = "%s.%s.cobjects" % (layout, b.fw)
        self.folders = [b.folder, *folders]
        self.tree, self.layout, self.translation = "", layout, None
        if os.path.exists(path):
            self.translation = fwmap.Translation(path)
            self.tree = b.out + ".src/"
            self.layout = self.tree + layout
            sources = [f for f in b.files(*self.folders) if not f.endswith("/build.py")]
            endings = endings + ["pinned"] * bool(b.pinned_list())
            outputs = endings + ["asm"] * ("bodies" in endings)
            b.ninja.build("translate", [self.tree + f for f in sources] + [self.layout + "." + e for e in outputs],
                          sources, [path, "tools/fwmap.py"] + ["%s.%s" % (layout, e) for e in endings], map=path,
                          name=name, tree=self.tree.rstrip("/"))

    def text(self, text):
        return self.translation.line(text) if self.translation else text

    def source(self, path):
        return self.tree + path if path.startswith(tuple(folder + "/" for folder in self.folders)) else path

    def stock(self, path):
        lines = open(path).readlines()
        return [line.split() for line in (self.translation.stock(lines) if self.translation else lines)]

    def pinned(self, path):
        lines = open(path).readlines()
        return self.words(self.translation.pinned(lines) if self.translation else lines)

    def cobjects(self, path):
        if path.endswith(".pinned"):
            return self.pinned(path)
        lines = open(path).readlines()
        lines = (self.translation.cobjects(lines) if self.translation else lines) + (open(self.own).readlines() if os.path.exists(self.own) else [])
        return self.words(lines)

    def words(self, lines):
        return [line.split() for line in lines if line.strip() and not line.startswith("#")]
