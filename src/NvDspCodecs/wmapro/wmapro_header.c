#include "wmapro_bitstream.h"

typedef struct {
    int unknown_0[4];
    s16 unknown_16;
    s16 unknown_18;
    int unknown_20[46];
    WmaProBitReader bits;
} WmaProStream;

int fn_80011e34(WmaProStream *stream)
{
    u32 value;
    int result = wmapro_bits_get(&stream->bits, 1, &value);

    if (result >= 0)
        stream->unknown_16 = (s16)value;

    return result;
}
