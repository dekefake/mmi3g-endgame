import shlex


class Placed:
    def soshdr(self, library, original, path):
        return self.run(library, "$python tools/soshdr.py --sizes-from %s $in $out" % original, path, needs=[original])

    def owned(self, folder, command, needs, outputs=()):
        command = command.replace("$folder", "%s/%s" % (self.out, folder))
        return self.run([*outputs, folder], "$python tools/placed.py " + command, needs=needs, rule="run_changed")

    def firmware_asm(self, name, original, objects, isa, libraries):
        link, out = "layout/%s.link" % name, self.out
        found = objects + [entry[:-5] for entry in objects]
        link_txt, order, placement, extern, listed, _ = self.owned(
            "place", "place --link %s --objects %s/objs --units %s/units --output %s --folder $folder %s %s" % (
                link, out, out, out, " ".join("--library " + shlex.quote("%s=%s" % pair) for pair in libraries.items()),
                " ".join(objects)),
            [link, *found, *self.tools("cplace.py", "link_order.py")],
            ["link.txt", "order.txt", "placement.txt", "extern.txt", "objects.txt"])
        need, final = self.owned("objs", "alias --objcopy $objcopy --nm $nm --output %s --folder $folder" % out,
                                 [listed, placement, extern, *found, *self.tools("pss_alias.py")], ["need.txt"])
        image, gen, _ = self.run(["image", "gen", "asm"],
                                 "rm -rf %s/gen && PATH=$cross:$$PATH tools/fwasm.sh %s %s %s %s && touch %s/asm" % (
                                     out, original, name, link_txt, out, out),
                                 needs=[original, link_txt, link, "layout/%s.bodies" % name,
                                        *self.tools("asmtree.py", "asmsrc.py")])
        units, = self.owned("units", "units --assembler '$as --isa=%s --no-pad-sections' --objects %s/objs --output %s "
                            "--folder $folder" % (isa, out, out),
                            [need, final, image, gen, link_txt, placement, *self.tools("linkasm.py")])
        return order, [order, final, units]
