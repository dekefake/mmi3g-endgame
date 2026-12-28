/* asmtree-cflags: -gcc=3.4 -Os -fno-delayed-branch -fno-regmove -fno-strict-aliasing -m4a */
#include "slimstring.h"

typedef struct KeyWords {
    int length;
    int words[11];
    int counters[3];
    int total;
} KeyWords;

void copyWords(KeyWords *to, KeyWords *from, int total) __asm__("FUN_08a5e3e4");
void copyWords(KeyWords *to, KeyWords *from, int total)
{
    int i;

    to->length = (int)from;
    for (i = 0; i < 11; i++)
        to->words[i] = from->words[i];
    to->total = total;
    to->counters[0] = 0;
    to->counters[1] = 0;
    to->counters[2] = 0;
}

typedef struct Certificate {
    char unknown0[12];
    int version;
    char unknown16[144];
    int purpose;
    char unknown164[4];
    int usage;
} Certificate;

int checkUsage(Certificate *certificate, int usage) __asm__("FUN_08a5e790");
int checkUsage(Certificate *certificate, int usage)
{
    int result;

    if (certificate->version != 3 || !certificate->usage)
        return 0;
    result = (certificate->usage & usage) == usage ? 0 : 0x20000;
    if (certificate->purpose != 1 && (certificate->usage & 32))
        result = 0x20000;
    return result;
}

typedef struct DerItem {
    int length;
    const unsigned char *data;
} DerItem;

int readItem(const unsigned char *data, int length, DerItem *size, DerItem *value, int *tag) __asm__("FUN_08a5ffe4");
int readInteger(const unsigned char *data, int length, DerItem *value) __asm__("FUN_08a605e8");
int readInteger(const unsigned char *data, int length, DerItem *value)
{
    int tag;
    int size = readItem(data, length, (DerItem *)&value->data, value, &tag);

    if (size < 0)
        return size;
    if (tag != 1)
        return -1;
    while (!*value->data) {
        value->data++;
        value->length--;
    }
    if (value->length <= 0)
        return -1;
    return size;
}
