out = "libcpp.a"

UNITS = "delaop", "delop", "gccex", "newaop", "new", "newop", "raisehan", "throw"


def build(b):
    b.archive("libcpp.a", *(b.libcpp(name) for name in UNITS))
