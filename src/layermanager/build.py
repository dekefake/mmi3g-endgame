out = "layermanager"
orig = "ifs-root_41/mnt/ifs-root/usr/bin/layermanager"

UNITS = """
    main display displayable videolayermoved layerposition videolayerposition buffers alphasurface
    mergedisplayable layersurface calculatebounds initdisplayable insertdisplayable assignsurfaces
    assignlayers chipsetup initgf triggerupdate updatelayer lifecycle swapbuffers framebuffer show
    settings dump options updatethread splashscreen list intmap parseoption blendargb1555
    blendbgra8888 blendargb8888 blendrgba5551 blendargb8888alpha snapshot displaysnapshot
    imageformat synchronizer surfacecache hblog globals
""".split()
FLAGS = ("-Os -fno-omit-frame-pointer -fno-strict-aliasing -fno-unit-at-a-time -fno-crossjumping "
         "-fno-rerun-cse-after-loop -ffunction-sections -fdata-sections")


def build(b):
    start, end = b.crt("crt1", "crti", "crtbegin", nonote=b.CRT)
    libraries = b.stubs("libgf.so.1", "libimg.so.1", "libsocket.so.2", "libecpp-ne.so.4", "libc.so.2")
    units = [b.cc(name + ".c", FLAGS, "sh2a-or-sh4") for name in UNITS]

    program = b.link("layermanager.elf", *start, *units, *libraries, *end,
                     options="-z now -z nocombreloc --gc-sections")
    b.mkifs_strip(program, "layermanager", "--fill-bss")
