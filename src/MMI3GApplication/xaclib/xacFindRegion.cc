/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-optimize-sibling-calls -fno-rtti */
/* asmtree-syms: memcpy=0x08049910 memset=0x0804b7cc */

#include "xacEndian.h"
#include "xacTypes.h"

#define XAC_REGION_MAGIC 0x42523030

enum { XAC_REGION_INSIDE = 1, XAC_REGION_OUTSIDE = 2, XAC_REGION_EMPTY = 3, XAC_REGION_BITMAP = 8 };

static inline unsigned swapLong(unsigned value)
{
    __asm__("swap.b %0, %0" : "=r"(value) : "0"(value));
    __asm__("swap.w %0, %0" : "=r"(value) : "0"(value));
    __asm__("swap.b %0, %0" : "=r"(value) : "0"(value));
    return value;
}

extern "C" {
void *memcpy(void *destination, const void *source, unsigned size);
void *memset(void *data, int value, unsigned size);
int xacFindRegion(const char *data, unsigned first, const SXacPos *low, const SXacPos *high, int *found, char *names,
                  unsigned char size, char *details, unsigned char detailSize) __asm__("FUN_08275ac8");
}

int xacFindRegion(const char *data, unsigned first, const SXacPos *low, const SXacPos *high, int *found, char *names,
                  unsigned char size, char *details, unsigned char detailSize)
{
    const char *offsets;
    unsigned char region;
    unsigned short box;
    unsigned count;
    unsigned nameCount;
    unsigned nameSize;
    unsigned detailCount;
    unsigned short boxes;
    unsigned short width;
    const char *bitmap;
    int result;

    if (!data)
        return -1;
    if (!low)
        return -1;
    if (!high)
        return -1;
    if ((unsigned)data & 3)
        return -1;
    if (swapLong(*(const unsigned *)data) != XAC_REGION_MAGIC)
        return -1;
    offsets = data + 7;
    count = (unsigned char)*offsets++;
    if (first >= count)
        return -1;
    result = -1;
    region = first;
    while (region < count) {
        const char *entry = data + swapLong(((const unsigned *)offsets)[region]);
        unsigned char kind = *entry++;
        nameCount = kind >> 4;
        nameSize = nameCount * 6;
        detailCount = kind & 15;
        entry++;
        boxes = XAC_BE16(*(const short *)entry);
        entry += 2;
        for (box = 0; box < boxes; box++) {
            int isInside = 0;
            int left = swapLong(*(const unsigned *)entry);
            entry += 4;
            int bottom = swapLong(*(const unsigned *)entry);
            entry += 4;
            int right = swapLong(*(const unsigned *)entry);
            entry += 4;
            int top = swapLong(*(const unsigned *)entry);
            entry += 4;
            int offset = swapLong(*(const unsigned *)entry);
            entry += 4;
            if (low->m_x <= right && low->m_y <= top && high->m_x >= left && high->m_y >= bottom) {
                isInside = 1;
                if (offset == XAC_REGION_INSIDE) {
                    result = region;
                    break;
                }
                if (offset == XAC_REGION_OUTSIDE)
                    continue;
            } else {
                if (offset == XAC_REGION_EMPTY)
                    continue;
            }
            if (offset < XAC_REGION_BITMAP)
                return -1;
            if (isInside) {
                const char *header = data + offset;
                unsigned scaleX = (unsigned char)*header++;
                unsigned scaleY = (unsigned char)*header++;
                width = XAC_BE16(*(const short *)header);
                bitmap = header + 2;
                unsigned short firstMask;
                unsigned short lastMask;
                unsigned firstByte;
                unsigned lastByte;
                unsigned short row;
                unsigned short lastRow;

                if (low->m_x == high->m_x) {
                    int column = (high->m_x - left) >> scaleX;
                    firstByte = (unsigned)column >> 3;
                    firstMask = 1 << (column & 7);
                    lastByte = firstByte;
                    lastMask = firstMask;
                } else {
                    int from = low->m_x >= left ? low->m_x : left;
                    int highest = high->m_x >= right ? right : high->m_x;
                    int to = (1 << scaleX) + highest - 1;
                    from = (from - left) >> scaleX;
                    firstByte = (unsigned)from >> 3;
                    firstMask = ((1 << (from & 7)) - 1) ^ 0xff;
                    to = (to - left) >> scaleX;
                    lastByte = (unsigned)to >> 3;
                    lastMask = (1 << ((to & 7) + 1)) - 1;
                    if (firstByte == lastByte) {
                        lastMask &= firstMask;
                        firstMask = lastMask;
                    }
                }
                if (low->m_y == high->m_y) {
                    row = (unsigned short)((high->m_y - bottom) >> scaleY) * width;
                    lastRow = row;
                } else {
                    int lowest = low->m_y >= bottom ? low->m_y : bottom;
                    int highest = high->m_y >= top ? top : high->m_y;
                    int to = (1 << scaleY) + highest - 1;
                    row = ((lowest - bottom) >> scaleY) * width;
                    to = (to - bottom) >> scaleY;
                    lastRow = to * width;
                }
                for (; row <= lastRow; row += width) {
                    const char *line = bitmap + row;
                    unsigned short column;
                    if ((unsigned char)line[firstByte] & firstMask || (unsigned char)line[lastByte] & lastMask) {
                        result = region;
                        break;
                    }
                    for (column = firstByte + 1; column < lastByte; column++) {
                        if (line[column]) {
                            result = region;
                            break;
                        }
                    }
                    if (result >= 0)
                        break;
                }
                if (result >= 0)
                    break;
            }
        }
        region++;
        if (result >= 0) {
            if (found)
                *found = result;
            if (names) {
                char *name = names;
                const char *text = entry;
                unsigned i;
                for (i = 0; (i < nameCount) & (size != 0); i++) {
                    int isNamed = 0;
                    unsigned j;
                    for (j = 0; j < 6; j++) {
                        unsigned char character = text[j];
                        if (!character)
                            break;
                        if (!size)
                            break;
                        *names++ = character;
                        size--;
                        isNamed = 1;
                    }
                    if (((isNamed != 0) & (size != 0)) != 0) {
                        name = names;
                        *names++ = ':';
                        size--;
                    }
                    text += 6;
                }
                if (size)
                    *names = 0;
                else
                    *name = 0;
            }
            entry += nameSize;
            if (details) {
                if (detailCount <= detailSize) {
                    memcpy(details, entry, detailCount);
                    memset(details + detailCount, 0, detailSize - detailCount);
                } else {
                    memcpy(details, entry, detailSize);
                }
            }
            return 1;
        }
    }
    return 0;
}
