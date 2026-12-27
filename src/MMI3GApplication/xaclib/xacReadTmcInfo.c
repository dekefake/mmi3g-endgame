/* cflags: -std=gnu99 -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: memset=0x0804b7cc */

#include "xacEndian.h"

typedef struct {
    unsigned char m_country;
    unsigned char m_table;
    short m_location;
    short m_class;
    short m_previous;
    short m_next;
    short m_area;
    short m_line;
    short m_isUrban;
    unsigned m_name;
    unsigned m_secondName;
    unsigned m_roadNumber;
    unsigned m_junction;
    unsigned m_lengths[2];
} SXacTmcInfo;

typedef struct {
    unsigned short m_first;
    unsigned short m_last;
    unsigned m_offset;
} SXacInfoBlock;

typedef struct {
    const unsigned char *m_data;
    int m_first;
    int m_size;
    int m_end;
    int m_position;
} SXacBits;

void *memset(void *data, int value, unsigned size);
void xacStartBits(SXacBits *bits, const unsigned char *data, int size, int first) __asm__("FUN_08e85b24");
void xacReadBits(SXacBits *bits, int amount, unsigned *value) __asm__("FUN_08e85b40");
int xacReadTmcInfo(const unsigned char *table, unsigned location, SXacTmcInfo *info) __asm__("FUN_0827659c");

static inline int hasBit(unsigned value, int bit)
{
    return (value >> bit) & 1;
}

#define XAC_READ_MORE(number, byte, data) \
    while ((signed char)byte < 0) { \
        byte = *data++; \
        number = number << 7 | (byte & 127); \
    }

#define XAC_READ_DELTA(result, location, number, byte, data) \
    byte = *data++; \
    if (byte) { \
        number = (((byte >> 6 & 1) ^ 1) - 1) << 6 | (byte & 63); \
        XAC_READ_MORE(number, byte, data) \
        result = number + location; \
    }

#define XAC_READ_ID(result, number, byte, data) \
    byte = *data++; \
    if (byte) { \
        number = byte & 127; \
        XAC_READ_MORE(number, byte, data) \
        result = number; \
    }

#define XAC_READ_LENGTH(result, number, byte, data) \
    byte = *data++; \
    number = byte & 127; \
    XAC_READ_MORE(number, byte, data) \
    result = (number & 2047) << (number >> 9 & 14)

static inline short readPlainInfo(const unsigned char *table, unsigned location, SXacTmcInfo *info)
{
    const unsigned char *data = table;
    const short *block;
    unsigned entry;
    unsigned number;
    unsigned char byte;
    int index;

    if (*data != 5)
        return -1;
    data += 2;
    info->m_country = *data++;
    info->m_table = *data++;
    index = XAC_BE16(*(const short *)data);
    if (!index)
        return -1;
    block = (const short *)table + index;
    index = (location >> 4) - XAC_BE16(*block);
    if (index < 0)
        return -1;
    block++;
    if (index >= XAC_BE16(*block))
        return -1;
    block++;
    number = XAC_BE16(block[index]);
    if (!number)
        return -1;
    data = table + number * 8;
    entry = XAC_BE16(((const short *)data)[location & 15]);
    if (!entry)
        return -1;
    data += entry & 511;
    info->m_location = location;
    byte = *data++;
    info->m_class = byte & 127;
    info->m_isUrban = (unsigned short)(signed char)byte >> 15;
    XAC_READ_DELTA(info->m_previous, location, number, byte, data)
    XAC_READ_DELTA(info->m_next, location, number, byte, data)
    if (hasBit(entry, 9)) {
        XAC_READ_LENGTH(info->m_lengths[0], number, byte, data);
        XAC_READ_LENGTH(info->m_lengths[1], number, byte, data);
    }
    if (hasBit(entry, 10)) {
        XAC_READ_DELTA(info->m_area, location, number, byte, data)
    }
    if (hasBit(entry, 11)) {
        XAC_READ_DELTA(info->m_line, location, number, byte, data)
    }
    if (hasBit(entry, 12)) {
        XAC_READ_ID(info->m_name, number, byte, data)
    }
    if (hasBit(entry, 13)) {
        XAC_READ_ID(info->m_secondName, number, byte, data)
    }
    if (hasBit(entry, 14)) {
        XAC_READ_ID(info->m_roadNumber, number, byte, data)
    }
    if (hasBit(entry, 15)) {
        XAC_READ_ID(info->m_junction, number, byte, data)
    }
    return 0;
}

static inline short readPackedInfo(const unsigned char *base, unsigned location, SXacTmcInfo *info)
{
    const unsigned char *data;
    const unsigned char *start;
    const SXacInfoBlock *blocks;
    const SXacInfoBlock *block;
    SXacBits bits;
    unsigned value;
    int low;
    int high;
    int first;
    int key;
    int index;
    int count;
    int amount;
    int shift;
    int lengthBits;
    int nameBits;
    unsigned offset;
    unsigned contents;
    unsigned mask;
    unsigned number;
    unsigned short other;
    unsigned current;
    unsigned short lastArea;
    unsigned short lastLine;
    unsigned lastName;
    short lastClass;
    unsigned marker;

    if (!base)
        return -1;
    data = base;
    if (*data++ != 'B')
        return -1;
    if (*data++ != 'S')
        return -1;
    if (*data++ != '0')
        return -1;
    if (*data++ != '0')
        return -1;
    contents = *data++;
    nameBits = *data++;
    lengthBits = *data++;
    amount = *data++;
    start = data + 2;
    key = location >> 4;
    low = 0;
    blocks = (const SXacInfoBlock *)(start + 2);
    high = XAC_BE16(*(const short *)start) - 1;
    for (;;) {
        const int middle = (high + low) / 2;
        data = (const unsigned char *)(blocks + middle);
        first = XAC_BE16(((const SXacInfoBlock *)data)->m_first);
        if (first > key) {
            high = middle - 1;
            if (high < low)
                return -1;
        } else {
            if (XAC_BE16(((const SXacInfoBlock *)data)->m_last) >= key)
                break;
            low = middle + 1;
            if (high < low)
                return -1;
        }
    }
    offset = XAC_BE32(((const SXacInfoBlock *)data)->m_offset);
    xacStartBits(&bits, start + (offset >> 3), 0x7fffffff, 0);
    bits.m_position += offset & 7;
    marker = 1 << amount;
    amount++;
    xacReadBits(&bits, amount, &value);
    for (;;) {
        current = value;
        shift = 0;
        if (current & marker) {
            if (first == key)
                break;
            bits.m_position += current & (marker - 1);
            xacReadBits(&bits, amount, &value);
        } else {
            mask = marker;
            for (;;) {
                if (first == key)
                    return -1;
                mask >>= 1;
                shift++;
                if (!mask) {
                    xacReadBits(&bits, amount, &value);
                    break;
                }
                if (current & mask) {
                    current <<= shift;
                    xacReadBits(&bits, shift, &value);
                    value |= current;
                    break;
                }
                first++;
            }
        }
        if (first >= key)
            return -1;
        first++;
    }
    shift = (contents & 1) + 3;
    contents >>= 1;
    contents &= 1;
    count = location & 15;
    if (contents) {
        shift++;
        xacReadBits(&bits, shift, &value);
        contents = value;
    } else {
        xacReadBits(&bits, shift, &value);
        contents = value << 1;
    }
    lastLine = 0;
    lastArea = 0;
    lastName = 0;
    lastClass = 0;
    index = count;
    for (;;) {
        xacReadBits(&bits, 1, &value);
        if (!value) {
            if (!index)
                return -1;
            index--;
            continue;
        }
        xacReadBits(&bits, 2, &value);
        info->m_isUrban = value >> 1 & 1;
        if (value & 1) {
            info->m_class = lastClass;
        } else {
            xacReadBits(&bits, 7, &value);
            lastClass = (signed char)value;
            info->m_class = (signed char)value;
        }
        xacReadBits(&bits, 2, &value);
        other = 0;
        switch (value) {
        case 1:
            other = location - 1;
            break;
        case 3:
            other = 0x8000;
        case 2:
            if (index) {
                bits.m_position += 15;
            } else {
                xacReadBits(&bits, 15, &value);
                other |= value;
            }
            break;
        }
        info->m_previous = other;
        xacReadBits(&bits, 2, &value);
        other = 0;
        switch (value) {
        case 1:
            other = location + 1;
            break;
        case 3:
            other = 0x8000;
        case 2:
            if (index) {
                bits.m_position += 15;
            } else {
                xacReadBits(&bits, 15, &value);
                other |= value;
            }
            break;
        }
        info->m_next = other;
        other = 0;
        if (hasBit(contents, 4)) {
            xacReadBits(&bits, 2, &value);
            switch (value) {
            case 1:
                other = lastLine;
                break;
            case 3:
                other = 0x8000;
            case 2:
                xacReadBits(&bits, 15, &value);
                other |= value;
                lastLine = other;
                break;
            }
        }
        info->m_line = other;
        other = 0;
        if (hasBit(contents, 3)) {
            xacReadBits(&bits, 2, &value);
            switch (value) {
            case 1:
                other = lastArea;
                break;
            case 3:
                other = 0x8000;
            case 2:
                xacReadBits(&bits, 15, &value);
                other |= value;
                lastArea = other;
                break;
            }
        }
        info->m_area = other;
        xacReadBits(&bits, 2, &value);
        number = 0;
        switch (value) {
        case 1:
            number = lastName;
            break;
        case 3:
            number = 1 << (nameBits - 1);
        case 2:
            xacReadBits(&bits, nameBits - 1, &value);
            number |= value;
            lastName = number;
            break;
        }
        info->m_name = number;
        info->m_secondName = 0;
        if (hasBit(contents, 2)) {
            xacReadBits(&bits, 1, &value);
            if (value) {
                if (index) {
                    bits.m_position += nameBits;
                } else {
                    xacReadBits(&bits, nameBits, &value);
                    info->m_secondName = value;
                }
            }
        }
        info->m_roadNumber = 0;
        xacReadBits(&bits, 1, &value);
        if (value) {
            if (index) {
                bits.m_position += nameBits;
            } else {
                xacReadBits(&bits, nameBits, &value);
                info->m_roadNumber = value;
            }
        }
        info->m_junction = 0;
        if (hasBit(contents, 1)) {
            xacReadBits(&bits, 1, &value);
            if (value) {
                if (index) {
                    bits.m_position += nameBits;
                } else {
                    xacReadBits(&bits, nameBits, &value);
                    info->m_junction = value;
                }
            }
        }
        info->m_lengths[0] = 0;
        info->m_lengths[1] = 0;
        if (contents & 1) {
            xacReadBits(&bits, 1, &value);
            if (value) {
                if (index) {
                    bits.m_position += lengthBits;
                } else {
                    xacReadBits(&bits, lengthBits, &value);
                    info->m_lengths[0] = value;
                }
            }
            xacReadBits(&bits, 1, &value);
            if (value) {
                if (index) {
                    bits.m_position += lengthBits;
                } else {
                    xacReadBits(&bits, lengthBits, &value);
                    info->m_lengths[1] = value;
                }
            }
        }
        info->m_location = location;
        if (!index)
            break;
        index--;
    }
    return 0;
}

int xacReadTmcInfo(const unsigned char *table, unsigned location, SXacTmcInfo *info)
{
    unsigned char version;
    unsigned offset;

    if (!table)
        return -1;
    if (!info)
        return -1;
    memset(info, 0, sizeof(*info));
    version = *table;
    if (version <= 5)
        return readPlainInfo(table, location, info);
    if (version < 16 || version > 31)
        return -1;
    info->m_country = table[2];
    info->m_table = table[3];
    offset = XAC_BE32(*(const unsigned *)(table + 4));
    if (!offset)
        return -1;
    return readPackedInfo(table + offset, location, info);
}
