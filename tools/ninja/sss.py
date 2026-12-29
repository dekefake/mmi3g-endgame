import os


class SpeechLibrary:
    DATA_REL = r"sed 's/^\t\.section\t\.data\.rel.*/\t.data/' $in > $out"
    SPEECH_FLAGS = "-Os -fPIC -ffunction-sections -fno-gcse -fno-unit-at-a-time -fno-zero-initialized-in-bss"

    def speech_library(self, units, *libraries, exports, plain=False, size=True):
        name = os.path.basename(self.folder)
        start, end = self.crt("crti", "crtbegin", abs=not plain)
        libgcc = self.archive("libgcc.a", self.lib1func("set_fpscr", "sh3e", "--defsym __PIC__=1"))
        libraries = *libraries, "libsocket.so.2", "libc.so.2"
        if plain:
            stubs = [self.stub(library, "sdk2.sizes", versions=library == "libpal_core.so") for library in libraries]
        else:
            stubs = self.stubs(*libraries, sizes="sdk2.sizes")
        library = self.link_shared(name + ".elf", name + ".so", *start, *units, *stubs[:-1], libgcc, stubs[-1], *end,
                                   exports=exports)
        self.mkifs_strip(library, name + ".so", size=size)
