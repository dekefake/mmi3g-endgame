import os
import re


def escape(path):
    return re.sub(r"([$ :])", r"$\1", path)


class Writer:
    def __init__(self):
        self.lines = []
        self.outputs = set()

    def line(self, text=""):
        self.lines.append(text)

    def variable(self, name, value, indent=""):
        self.line("%s%s = %s" % (indent, name, value))

    def rule(self, name, command, **settings):
        self.line("\nrule " + name)
        self.variable("command", command + " || { rm -f $out; exit 1; }", "  ")
        self.variable("description", name + " $out", "  ")
        for key, value in settings.items():
            self.variable(key, value, "  ")

    def build(self, rule, outputs, inputs=(), implicit=(), order_only=(), **variables):
        twice = self.outputs.intersection(outputs)
        if twice:
            raise SystemExit("two edges make " + " ".join(sorted(twice)))
        self.outputs.update(outputs)
        text = "build %s: %s" % (" ".join(map(escape, outputs)), rule)
        for separator, paths in ((" ", inputs), (" | ", implicit), (" || ", order_only)):
            if paths:
                text += separator + " ".join(map(escape, paths))
        self.line("\n" + text)
        for key, value in variables.items():
            self.variable(key, value, "  ")

    def save(self, path):
        text = "\n".join(self.lines) + "\n"
        if os.path.exists(path) and open(path).read() == text:
            return
        os.makedirs(os.path.dirname(path), exist_ok=True)
        with open(path + ".tmp", "w") as f:
            f.write(text)
        os.replace(path + ".tmp", path)
