/* asmtree-cflags: -gcc=3.4 -Os -fno-delayed-branch -fno-regmove -fno-strict-aliasing -m4a */
#include "slimstring.h"

typedef struct DerItem {
    int length;
    const unsigned char *data;
} DerItem;

int readLength(const unsigned char *data, int length, int *value) __asm__("FUN_08a5fe96");
int readTag(const unsigned char *data, int length, int *tag, int *unused) __asm__("FUN_08a5ff08");
int readItem(const unsigned char *data, int length, DerItem *item, DerItem *value, int *tag) __asm__("FUN_08a5ffe4");
int writeLength(int length, unsigned char *to) __asm__("FUN_08a604f0");

int itemSize(const unsigned char *data, int length) __asm__("FUN_08a60cc4");
int itemSize(const unsigned char *data, int length)
{
    int value;
    int size;

    if (length <= 0)
        return -1;
    length--;
    data++;
    size = readLength(data, length, &value);
    if (size < 0)
        return -1;
    if (size > length)
        return -1;
    return size + value + 1;
}

int readBitString(const unsigned char *data, int length, const unsigned char **bits, int *count) __asm__("FUN_08a6005c");
int readBitString(const unsigned char *data, int length, const unsigned char **bits, int *count)
{
    int tag, size;
    int header = readTag(data, length, &tag, &size);

    if (header < 0 || tag != 3)
        return -1;
    if (header > length)
        return -1;
    data += header;
    *count = size * 8 - *data++ - 8;
    *bits = data;
    return header + size;
}

int writeOctetString(const void *from, int length, unsigned char *to) __asm__("FUN_08a60584");
int writeOctetString(const void *from, int length, unsigned char *to)
{
    int size;

    if (to)
        *to++ = 4;
    size = writeLength(length, to);
    if (size < 0)
        return -2;
    if (to)
        copyMemory(to + size, from, length);
    return size + length + 1;
}
