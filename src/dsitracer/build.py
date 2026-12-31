out = "DSITracer.jar"
orig = "efs-system_41/lsd/DSITracer.jar"
fw = "hnav-eu hnav-us hnav-cn"


def build(b):
    lsd = b.settings["FW_OUT"] + "/lsd/lsd.jar"
    work = "out/dsitracer" if b.fw == "hnav-eu" else "out/dsitracer-" + b.fw
    own = [d + "-" + b.fw for d in ("src/dsitracer", "src/dsitracer-stubs")] if b.fw == "hnav-cn" else []
    b.run("DSITracer.jar",
          "export LSD_FW=%s $java_env && $python tools/dsitracer.py build --lsd %s && $python tools/dsitracer.py jar && "
          "cp %s/DSITracer.jar $out" % (b.fw, lsd, work),
          needs=[lsd, *b.files("src/dsitracer", "src/dsitracer-stubs", *own, "patches/dsitracer"), "layout/%s.fw" % b.fw,
                 b.firmware(orig)])
