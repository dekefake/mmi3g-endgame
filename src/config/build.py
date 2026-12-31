import os

out = "lsd.sh"
outs = "PSSBSSProcess.sh mme_data.sql pss.cfg ifs-root-version.txt efs-system-version.txt MainUnit-version.txt"
fw = "hnav-eu hnav-us hnav-cn"
files = {
    "ifs:mnt/ifs-root/usr/bin/PSSBSSProcess.sh": "PSSBSSProcess.sh",
    "efs:lsd/lsd.sh": "lsd.sh",
    "efs:mme/db/mme_data.sql": "mme_data.sql",
    "ifs:mnt/ifs-root/etc/version/ifs-root-version.txt": "ifs-root-version.txt",
    "efs:etc/version/efs-system-version.txt": "efs-system-version.txt",
    "efs:etc/version/MainUnit-version.txt": "MainUnit-version.txt",
}


def build(b):
    for name in ("lsd.sh", "mme_data.sql", "PSSBSSProcess.sh", "pss.cfg"):
        own = b.source("%s/%s" % (b.fw, name))
        b.run(name, "cp $in $out", own if os.path.exists(own) else b.source(name))

    versions = dict(line.strip().split("=", 1) for line in open(b.settings["FW_VERSION"]))
    ifs, efs = versions["ifs-root"], versions["efs-system"]
    for path, lines in (
        ("ifs-root_41/mnt/ifs-root/etc/version/ifs-root-version.txt", {"version": ifs}),
        ("efs-system_41/etc/version/efs-system-version.txt", {"version": efs}),
        ("efs-system_41/etc/version/MainUnit-version.txt", {"ifs-root-version": ifs, "efs-system-version": efs}),
    ):
        edits = " ".join("-e 's/^%s = 1076$$/%s = %s/'" % (key, key, value) for key, value in lines.items())
        checks = "".join(" && grep -qx '%s = %s' $out" % line for line in lines.items())
        b.run(path.rpartition("/")[2], "sed %s $in > $out%s" % (edits, checks), b.firmware(path))
