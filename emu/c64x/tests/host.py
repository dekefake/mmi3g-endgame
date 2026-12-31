# SPDX-License-Identifier: GPL-2.0-or-later
"""The matched C of src/NvDspCodecs compiled for the host, as the reference the emulated code is compared with."""
import ctypes
import os
import subprocess

from dsp import ROOT

SOURCE = os.path.join(ROOT, "src/NvDspCodecs")
SHIM = os.path.join(os.path.dirname(os.path.abspath(__file__)), "host")


def library(build, name, sources, include=()):
    out = os.path.join(build, "host_%s.so" % name)
    command = [os.environ.get("CC", "gcc"), "-shared", "-fPIC", "-O1", "-w", "-fno-builtin", "-fwrapv",
               "-fno-strict-aliasing", "-include", os.path.join(SHIM, "c6x.h"), "-I" + SHIM]
    command += ["-I" + os.path.join(SOURCE, d) for d in include]
    command += ["-o", out] + [os.path.join(SOURCE, s) for s in sources]
    done = subprocess.run(command, capture_output=True, text=True)
    if done.returncode:
        raise ValueError(done.stderr.strip()[:2000])
    return ctypes.CDLL(out)
