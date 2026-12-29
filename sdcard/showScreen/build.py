out = "showScreen"
orig = "sdcard/showScreen"
differs = "A2DP log card: stop shows the HMI layers before it unregisters its own"


def build(b):
    start, end = b.crt("crt1", "crti", "crtbegin", shared=False, abs=False, nonote=())
    parts = []
    for kind, name, *rest in b.words("layout/showScreen.units"):
        if kind == "lib":
            parts.append(b.stub(name, "layout/showScreen.imports"))
        elif kind == "unit":
            source, *flags = [word for word in rest if not word.startswith(".")]
            gcc = flags.pop(0).removeprefix("-gcc=")
            nopad = "-nopad" in flags
            flags = ["-Isdcard/showScreen"] + [flag for flag in flags if flag != "-nopad"]
            parts.append(b.cc(source, " ".join(flags), "sh3e", gcc=gcc, asflags="--no-pad-sections" if nopad else ""))
    b.link("showScreen", *start, *parts, *end, options="-z now -z nocombreloc -s")
