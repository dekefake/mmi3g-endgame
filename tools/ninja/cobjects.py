CLEAN = "-R .comment -R .ident"


class CObjects:
    def cobjects(self, path, includes=""):
        objects = []
        for address, source, *rest in self.words(path):
            sections = [word for word in rest if word.startswith(".") and "=" in word]
            flags = [word for word in rest if word not in sections]
            member = source.partition(":")[2]
            if member:
                name = "c_%s_%s" % (address, member)
                unit = self.libgcc_member(member, "c/" + name, "sh4a", "--no-pad-sections", CLEAN)
            else:
                name = "c_" + address
                unit = self.cobject(self.source(source), "c/" + name, flags, includes)
            objects.append((name, unit, address, *sections))
        return objects

    def cobject(self, source, output, flags, includes):
        flags = flags or self.cflags(source).split()
        old = "-gcc=2.95" in flags
        symbols = [flag for flag in flags if flag.startswith(("-redefine-sym=", "-add-symbol="))]
        rest = [flag for flag in flags if flag not in ("-gcc=2.95", "-nopad", *symbols)]
        return self.cc(source, " ".join(rest), "sh3e" if old else "sh4a", output=output,
                       asflags="--no-pad-sections" if "-nopad" in flags else "",
                       objcopy=" ".join([CLEAN] + ["-" + symbol for symbol in symbols]), gcc="2.95" if old else "3.4",
                       cpu="-m4" if old else "-m4a", includes="-I%s %s" % (source.rpartition("/")[0], includes))

    def defined(self, *objects):
        return self.run("real.txt", "$nm -g --defined-only $in | awk 'NF==3 {print $$3}' > $out", *objects)
