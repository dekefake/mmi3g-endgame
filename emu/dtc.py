#!/usr/bin/env python3
"""Read and clear the emulator's fault memory (DTCs) like a diagnostic tester.

QEMU: -chardev socket,id=ioc,path=/tmp/ioc.sock,server=on,wait=off
Usage: dtc.py [-s /tmp/ioc.sock] COMMAND...
  read       the stored faults
  frame:3276 the freeze frame of a stored fault
  all        every fault code the IOC knows, stored or not
  clear      clear the fault memory; clear:3276 only this code
  fail:N     report test N as failed, pass:N as passed (4 is 03276, 235 the
             software image check behind 01043)
  wait:S     wait S seconds
"""
import argparse
import socket
import sys
import time

CH_TESTER = 0xF7
ALL = 0xFF00
NAMES = {1043: "software version", 3276: "check software version management"}


class Tester:
    def __init__(self, path):
        self.s = socket.socket(socket.AF_UNIX, socket.SOCK_STREAM)
        self.s.settimeout(10)
        self.s.connect(path)
        self.buf = b""

    def request(self, *data):
        self.s.sendall(bytes([CH_TESTER, len(data), *data]))
        while True:
            while len(self.buf) < 2 or len(self.buf) < 2 + self.buf[1]:
                chunk = self.s.recv(4096)
                if not chunk:
                    sys.exit("the emulator closed the connection")
                self.buf += chunk
            n = 2 + self.buf[1]
            ch, reply, self.buf = self.buf[0], self.buf[2:n], self.buf[n:]
            if ch == CH_TESTER:
                break
        if reply[0] == 0x7F:
            sys.exit(f"request {data[0]:02x} refused: {reply[2]:02x}")
        return reply


def state(status):
    if status & 0x40:
        return "present" if status & 0x20 else "present, not stored yet"
    if status & 0x20:
        return "sporadic"
    return "not tested" if status & 0x10 else "ok"


def show(reply):
    print(f"{reply[1]} fault{'' if reply[1] == 1 else 's'}")
    for i in range(2, len(reply), 3):
        code = reply[i] << 8 | reply[i + 1]
        status = reply[i + 2]
        name = NAMES.get(code)
        print(f"{code:05d}-{status & 0xF:03d}  {state(status)}{f'  ({name})' if name else ''}")


def frame(reply):
    f = reply[2:]
    print(f"status {f[2] & 0xF0:08b}  priority {f[3]}  frequency {f[4]}")
    for i in range(15, len(f) - 2, 3):
        kind, a, b = f[i:i + 3]
        if kind == 0x06:
            print(f"voltage {a * b / 1000:.1f} V")
        elif kind == 0xA1:
            print(f"bits {a:08b} {b:08b}")
        elif kind == 0x10:
            print(f"bits {b:08b} (mask {a:08b})")


def main():
    ap = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    ap.add_argument("-s", "--socket", default="/tmp/ioc.sock")
    ap.add_argument("commands", nargs="+")
    args = ap.parse_args()
    sys.stdout.reconfigure(line_buffering=True)
    t = Tester(args.socket)
    for c in args.commands:
        name, _, value = c.partition(":")
        if name in ("read", "all"):
            show(t.request(0x18, 2 if name == "read" else 3, ALL >> 8, ALL & 0xFF))
        elif name == "frame" and value:
            code = int(value, 10)
            frame(t.request(0x12, 0, 4, code >> 8, code & 0xFF))
        elif name == "clear":
            code = int(value, 10) if value else ALL
            t.request(0x14, code >> 8, code & 0xFF)
            print("cleared")
        elif name in ("fail", "pass") and value:
            n = int(value)
            t.request(0x00, n >> 8, n & 0xFF, name == "pass")
        elif name == "wait" and value:
            time.sleep(float(value))
        else:
            sys.exit(f"unknown command {c!r}")


if __name__ == "__main__":
    main()
