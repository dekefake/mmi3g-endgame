out = "DSITracer.jar"
orig = "efs-system_41/lsd/DSITracer.jar"
fw = "hnav"


def build(b):
    lsd = "out/build-hnav/lsd/lsd.jar"
    b.run("DSITracer.jar",
          "export $java_env && $python tools/dsitracer.py build --lsd %s && $python tools/dsitracer.py jar && "
          "cp out/dsitracer/DSITracer.jar $out" % lsd,
          needs=[lsd, *b.files("src/dsitracer", "src/dsitracer-stubs", "patches/dsitracer"), "layout/hnav.fw",
                 b.firmware(orig)])
