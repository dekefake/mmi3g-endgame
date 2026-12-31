import os


class SpeechLibrary:
    DATA_REL = r"sed 's/^\t\.section\t\.data\.rel.*/\t.data/' $in > $out"
    SPEECH_FLAGS = "-Os -fPIC -ffunction-sections -fno-gcse -fno-unit-at-a-time -fno-zero-initialized-in-bss"

    def speech_isa(self, isa):
        return "" if self.fw == "hnav-cn" else isa

    def speech_crt(self, abs=None):
        edits = ["/__set_fpscr/d"] if self.fw == "hnav-cn" else []
        return self.crt("crti", "crtbegin", abs=abs, edits=edits)

    def speech_libgcc(self):
        if self.fw == "hnav-cn":
            return []
        return [self.archive("libgcc.a", self.lib1func("set_fpscr", "sh3e", "--defsym __PIC__=1"))]

    def speech_stub(self, library, **how):
        if self.fw != "hnav-cn":
            return self.stub(library, "sdk2.sizes", **how)
        return self.stub(library, "sdk20.sizes", **how)

    def speech_library(self, units, *libraries, exports, plain=False, size=True):
        name = os.path.basename(self.folder)
        start, end = self.speech_crt(abs=not plain)
        libraries = *libraries, "libsocket.so.2", "libc.so.2"
        if plain:
            stubs = [self.speech_stub(library, versions=library == "libpal_core.so") for library in libraries]
        else:
            stubs = self.stubs(*libraries, stub=self.speech_stub)
        library = self.link_shared(name + ".elf", name + ".so", *start, *units, *stubs[:-1], *self.speech_libgcc(),
                                   stubs[-1], *end, exports=exports)
        self.mkifs_strip(library, name + ".so", size=size)
