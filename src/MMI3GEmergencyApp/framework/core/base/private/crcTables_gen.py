#!/usr/bin/env python3
"""Print the rows of crcTables: CCITT, CRC-32, reflected CCITT, CCITT."""


def normal(value, polynomial):
    value <<= 8
    for _ in range(8):
        value = value << 1 ^ (polynomial if value & 0x8000 else 0)
    return value


def reflected(value, polynomial):
    for _ in range(8):
        value = value >> 1 ^ (polynomial if value & 1 else 0)
    return value


for entry, polynomial in ((normal, 0x1021), (reflected, 0xEDB88320), (reflected, 0x1021), (normal, 0x1021)):
    print("{%s}," % ", ".join("0x%xu" % entry(i, polynomial) for i in range(256)))
