#include "decoder.h"
#include <stddef.h>

extern const unsigned short g_rgunHuffDecTblMaskRLCV3[];
extern const unsigned short g_rgunRunMaskV3[];
extern const unsigned short g_rgunLevelMaskV3[];

int prvGetNextMaskRunDEC(struct DecodeState *state, struct Channel *channel, int *bits)
{
    unsigned int value;
    unsigned int rest = 0;
    unsigned int symbol = 0;
    int result = 0;
    struct Decoder *decoder = state->decoder;
    struct BitStream *stream;
    int length;
    int offset = offsetof(struct DecodeState, stream);

    switch (state->maskState) {
    case 0:
        stream = (struct BitStream *)((char *)state + offset);
        result = huffDecGet(g_rgunHuffDecTblMaskRLCV3, stream, &value, &symbol, &rest);
        if (result < 0)
            goto exit;
        result = ibstrmFlushBits(stream, value);
        if (result < 0)
            goto exit;
        if (symbol != 0) {
            if (symbol == 1) {
                decoder->maskLevel = 0;
                decoder->maskRun = (short)decoder->barkCount - decoder->maskIndex - 1;
            } else {
                result = ibstrmFlushBits(stream, 1);
                if (result < 0)
                    goto exit;
                decoder->maskRun = g_rgunRunMaskV3[symbol - 2];
                decoder->maskLevel = g_rgunLevelMaskV3[symbol - 2];
                decoder->maskSign = (rest >> 31) - 1;
            }
            break;
        }
    case 3:
        state->maskState = 3;
        length = 14;
        result = state->stream.need(&state->stream, length);
        if (result < 0)
            goto exit;
        result = ibstrmGetBits(&state->stream, length, &value);
        if (result < 0)
            goto exit;
        decoder->maskLevel = value >> 6;
        decoder->maskSign = (value & 1) - 1;
        decoder->maskRun = (short)(value & 63) >> 1;
        state->maskState = 0;
    }
exit:
    return result;
}
