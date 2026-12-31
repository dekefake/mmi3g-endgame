out = "NvDspCodecs.elf"
orig = "efs-system_41/etc/NvDspCodecs.elf"
fw = "hnav-eu hnav-us hnav-cn"
differs = ("H.264 Baseline up to 800 wide with an 800-wide NTSC video port, src/NvDspCodecs/patches.txt, "
           "research/NvDspCodecs-patches.md")


def build(b):
    patches = b.source("patches.txt")
    b.run(out, "$python -I tools/dsp_patch.py $in %s $out" % patches, b.firmware(orig), needs=[patches])
