#include "decoder.h"

int huffDecGet(const unsigned short *codes, struct BitStream *stream, unsigned int *length, unsigned int *symbol,
               unsigned int *rest)
{
    int result;
    unsigned int value;
    unsigned int code;
    unsigned int entry;
    int i;

    result = stream->look(stream, 23, &value);
    if (result < 0)
        goto exit;
    code = value;
    for (i = 5; i > 0; i--) {
        codes += (code & 0xc0000000) >> 30;
        entry = *codes;
        if (entry & 0x8000)
            goto found;
        codes += entry;
        code <<= 2;
    }
    for (i = 3; i > 0; i--) {
        codes += (code & 0xc0000000) >> 30;
        entry = *codes;
        if (entry & 0x8000)
            goto found;
        codes += entry;
        code <<= 2;
    }
    for (i = 6; i > 0; i--) {
        codes += (code & 0x80000000) >> 31;
        entry = *codes;
        if (entry & 0x8000)
            goto found;
        codes += entry;
        code <<= 1;
    }
found:
    *length = entry >> 10 & 31;
    *symbol = entry & 0x3ff;
    if (*symbol > 0x3fb)
        *symbol = codes[(entry & 3) + 1];
    if (rest != NULL)
        *rest = value << *length;
exit:
    return result;
}
