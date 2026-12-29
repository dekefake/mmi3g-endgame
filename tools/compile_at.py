#!/usr/bin/env python3
import argparse
import os
import random
import shutil
import string
import subprocess


def place(source, target):
    if os.path.isdir(source):
        for folder, _, names in os.walk(source, followlinks=True):
            for name in names:
                place(os.path.join(folder, name), os.path.join(target, os.path.relpath(folder, source), name))
        return
    os.makedirs(os.path.dirname(target), exist_ok=True)
    if os.path.lexists(target):
        os.remove(target)
    os.symlink(os.path.abspath(source), target)


def work_folder(length):
    while True:
        work = "/tmp/" + "".join(random.choices(string.ascii_letters, k=length - len("/tmp/")))
        try:
            os.mkdir(work, 0o700)
            return work
        except FileExistsError:
            pass


def main():
    parser = argparse.ArgumentParser()
    parser.add_argument("--cwd", required=True, help="working folder the debug info names")
    parser.add_argument("--path", required=True, help="path of the source as the compiler gets it")
    parser.add_argument("--put", nargs=2, action="append", default=[], metavar=("FILE", "PATH"),
                        help="file or folder the compiler finds at PATH, a later one over an earlier one")
    parser.add_argument("--slash", action="store_true", help="name the main file after a slash in its .file line")
    parser.add_argument("source")
    parser.add_argument("output")
    parser.add_argument("command", nargs=argparse.REMAINDER)
    a = parser.parse_args()
    work = work_folder(len(a.cwd))
    try:
        for source, target in a.put:
            place(source, os.path.join(work, target))
        shutil.copy(a.source, os.path.join(work, a.path))
        subprocess.run([*a.command, "-S", "-o", os.path.abspath(a.output), a.path], cwd=work, check=True)
    finally:
        shutil.rmtree(work)
    name = os.path.basename(a.source)
    lines = open(a.output, encoding="latin-1").read().replace('"%s"' % work, '"%s"' % a.cwd).split("\n")
    lines[0] = '\t.file\t"%s"' % name
    if a.slash:
        lines = [line.replace("\\\\" + name + '"', "/" + name + '"') if line.startswith("\t.file 1 ") else line
                 for line in lines]
    with open(a.output, "w", encoding="latin-1") as f:
        f.write("\n".join(lines))


main()
