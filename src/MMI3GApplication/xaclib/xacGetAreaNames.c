/* cflags: -std=gnu99 -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/xaclib */

#include "xacEndian.h"
#include "xacTrace.h"

typedef struct {
    short m_encoding;
    unsigned char m_bits[12];
} SXacFormat;

typedef struct {
    short m_count;
    short m_firstDigits;
    short m_secondDigits;
    short m_kind;
    int m_id;
    unsigned m_names[16];
} SXacAreaNames;

extern char g_areaNamesLock[] __asm__("d_094377f0");
extern const char s_areaTableSize[] __asm__("s_09437024");
extern const char s_badAreaBits[] __asm__("s_09437044");
extern const char s_badAreaEnd[] __asm__("s_09437060");
extern const char s_tooManyNames[] __asm__("s_09437074");

int xacGetFormat(SXacFormat *format) __asm__("FUN_082802b8");
const char *xacAreaNameChunk(void) __asm__("FUN_08eb383c");
unsigned xacReadLong(const char *data) __asm__("FUN_08277f0a");
int xacCountDigits(int value) __asm__("FUN_0827f84c");
unsigned xacReadNameId(const char *data) __asm__("FUN_0827f870");
int xacGetNumber(unsigned name) __asm__("FUN_082827ec");
int xacGetAreaNames(int isById, unsigned id, int number, SXacAreaNames *names) __asm__("FUN_082802e0");

int xacGetAreaNames(int isById, unsigned id, int number, SXacAreaNames *names)
{
    SXacFormat format;
    const char *data;
    const char *entry;
    const char *second;
    int limit;
    int version;
    int offset;
    int length;
    int unused;
    int count;
    short i;
    int size;
    const unsigned char *nameBits;
    const unsigned char *areaBits;
    unsigned value;
    unsigned area;
    unsigned low;

    xacLock(g_areaNamesLock);
    if (xacGetFormat(&format)) {
        xacUnlock(g_areaNamesLock, 2166);
        return -1;
    }
    data = xacAreaNameChunk();
    length = -1;
    if (!names)
        goto done;
    if (!data)
        goto done;
    limit = xacReadLong(data + 16);
    limit += 20;
    version = XAC_SIZE(data + 20);
    offset = xacReadLong(data + 22);
    if (version <= 1)
        length = XAC_SIZE(data + 26);
    else
        length = xacReadLong(data + 26);
    if (offset + length > limit) {
        xacTrace(s_areaTableSize, limit, offset, length);
        length = -1;
        goto done;
    }
    unused = version & 2;
    nameBits = (unsigned char *)&format + (unused >> 2) + 4;
    size = *nameBits <= 32 ? 4 : 5;
    data += offset;
    __asm__("" : "+r"(data) : "r"(offset));
    while (length > 7) {
        count = (unsigned char)*data;
        if (length < count * 4 + 8) {
            xacTrace(s_badAreaEnd);
            length = -1;
            goto done;
        }
        __asm__("" : "=r"(areaBits) : "0"(&format.m_bits[3]));
        value = xacReadLong(data + 4);
        if (*areaBits == 10) {
            area = (short)((value & 0x3ff00000) >> 20);
            low = value & 0x3ffff;
        } else if (*areaBits == 11) {
            area = (value & 0xffc0000) >> 18;
            low = value & 0x3ffff;
        } else if (*areaBits == 12) {
            area = (value & 0xffc0000) >> 18;
            low = value & 0x3ffff;
        } else if (*areaBits == 15) {
            area = value >> 24;
            low = value & 0x3fffff;
        } else {
            xacTrace(s_badAreaBits);
            length = -1;
            goto done;
        }
        unsigned full = (area & 0x3ff) << 18 | (low & 0x3ffff);
        if ((isById != 0) & (full == id))
            goto found;
        for (i = 0; i < count; i++) {
            if (*nameBits <= 32) {
                unsigned code;
                value = xacReadLong(data + 8 + i * size);
                if (*areaBits == 10) {
                    code = (short)((value & 0x3ff00000) >> 20);
                    low = value & 0x3ffff;
                } else if (*areaBits == 11) {
                    code = (value & 0xffe0000) >> 17;
                    low = value & 0x3ffff;
                } else if (*areaBits == 12) {
                    code = (value & 0xfff0000) >> 16;
                    low = value & 0x3ffff;
                } else {
                    xacTrace(s_badAreaBits);
                    length = -1;
                    goto done;
                }
                value = (code & 0xfff) << 16 | (low & 0xffff) | 0x80000000;
            } else {
                value = xacReadNameId(data + 8 + i * size);
            }
            if (isById) {
                if (value == id)
                    goto found;
            } else {
                if (xacGetNumber(value) == number)
                    goto found;
            }
        }
        __asm__("" : "+g"(nameBits));
        length = length - size * count - 8;
        data += size * count + 8;
    }
    length = -2;
    goto done;
found:
    count = (unsigned char)*data;
    if (count > 16) {
        xacTrace(s_tooManyNames, count);
        count = 16;
    }
    entry = data + 8;
    names->m_count = count;
    names->m_firstDigits = xacCountDigits(data[1] & 15);
    names->m_secondDigits = xacCountDigits((unsigned char)data[1] >> 4);
    names->m_kind = (unsigned char)data[2];
    __asm__("" : "+r"(entry) : "r"(data));
    names->m_id = xacReadLong(data + 4);
    second = entry;
    for (i = 0; i < 16; i++) {
        if (i < count) {
            const unsigned char *lastBits;
            __asm__("" : "=r"(lastBits) : "0"(&format.m_bits[2]));
            if (*lastBits <= 32)
                names->m_names[i] = xacReadLong(second);
            else
                names->m_names[i] = xacReadNameId(entry);
        } else {
            __asm__("" : : "r"(entry));
            names->m_names[i] = 0x3ffff;
        }
        second += size;
        entry += size;
    }
    length = 0;
done:
    length = (short)length;
    xacUnlock(g_areaNamesLock, 2172);
    return length;
}
