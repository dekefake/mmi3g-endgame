#!/usr/bin/env python3
"""Print crcTable, CRC-16 CCITT."""

for value in range(256):
    value <<= 8
    for _ in range(8):
        value = value << 1 ^ (0x11021 if value & 0x8000 else 0)
    print("0x%04x," % value)
