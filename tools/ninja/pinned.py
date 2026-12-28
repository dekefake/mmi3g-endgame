import os


def unit_name(address, source):
    if address.startswith("v_"):
        return address
    return "c_new_" + os.path.splitext(os.path.basename(source))[0] if address == "00000000" else "c_" + address


class Pinned:
    unit_name = staticmethod(unit_name)

    def pinned_list(self):
        path = "layout/%s.pinned" % os.path.basename(self.out)
        return path if os.path.exists(path) else None

    def pinned(self, output, original, objects, pinned=None, link=None, ld=None):
        name = os.path.basename(self.out)
        pinned, link = pinned or self.pinned_list(), link or "layout/%s.link" % name
        if isinstance(objects, str):
            listed, built = objects, [objects.removesuffix(".list")]
        else:
            listed = self.write("pinned.list", "".join(" ".join(entry) + "\n" for entry in objects))
            built = [entry[1] for entry in objects]
        command = "$python -I tools/pinned.py --link %s --pinned %s --objects %s --ld %s $in %s/%s" % (
            link, pinned, listed, self.linker(ld), self.out, output)
        return self.run([output, "pinned.ld", "pinned.elf"], command, original, needs=[link, pinned, listed, *built])[0]
