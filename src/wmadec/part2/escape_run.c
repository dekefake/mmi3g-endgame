#include "decoder.h"

int prvEscapeDecodeRunV3(unsigned int *run, int length, struct BitStream *stream, int *bits)
{
    int result;
    unsigned int value;

    result = stream->need(stream, length + 3);
    if (result < 0)
        goto exit;
    result = stream->look(stream, 3, &value);
    if (result < 0)
        goto exit;
    if ((value & 0x80000000) == 0) {
        result = ibstrmFlushBits(stream, 1);
        if (result < 0)
            goto exit;
        *run = 0;
    } else if ((value & 0x40000000) == 0) {
        result = ibstrmFlushBits(stream, 2);
        if (result < 0)
            goto exit;
        result = ibstrmGetBits(stream, 2, &value);
        if (result < 0)
            goto exit;
        *run = value + 1;
    } else if ((value & 0x20000000) == 0) {
        result = ibstrmFlushBits(stream, 3);
        if (result < 0)
            goto exit;
        result = ibstrmGetBits(stream, length, &value);
        if (result < 0)
            goto exit;
        *run = value + 4;
    } else {
        result = 0x80040002;
    }
exit:
    return result;
}
