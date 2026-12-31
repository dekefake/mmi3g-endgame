out = "lsd.jxe"
outs = "lsd.jar"
orig = "ifs-root_41/mnt/ifs-root/lsd/lsd.jxe"
differs = "jar2jxe leaves bytes it never writes"

POPUP = [*range(8604, 8613), *range(8614, 8620), 9127, 9128]
POPUP_BASIC = [*range(8620, 8629), *range(8630, 8639)]

TOOLS = ["unlink.py", "jar2jxe.py", "jxe_cporder.py", "jxe_peephole.py", "jxe_utf8order.py", "JxeCompact.java"]


def files(fw):
    folder, icons = ("HMISystemEvolution", POPUP) if fw != "bnav-eu" else ("HMISystemBasic", POPUP + POPUP_BASIC)
    images = ["lsd/images/%s/%d.png" % (folder, icon) for icon in icons]
    return {"efs+:" + image: "src/" + image for image in images}


def build(b):
    b.run(["lsd.jxe", "lsd.jar"], "LSD_FW=%s $java_env $python tools/lsd.py step $outdir" % b.fw,
          needs=[*b.files("src/lsd", "src/lsd-harman", "src/lsd-stubs", "src/lsd-" + b.fw), *b.tools(*TOOLS), "layout/%s.fw" % b.fw,
                 b.firmware(orig), b.firmware("efs-system_41/lsd/lsd.sh")])
