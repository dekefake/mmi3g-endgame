#include "decoder.h"

extern const unsigned short g_wmaHuffDecTbls_3_0[];
extern const unsigned short g_wmaHuffDecTbls_3_1[];
extern const unsigned short g_wmaRunLevel2Run_0[];
extern const unsigned short g_wmaRunLevel2Run_1[];
extern const unsigned short g_wmaRunLevel2Level_0[];
extern const unsigned short g_wmaRunLevel2Level_1[];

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

int prvGetNextRunDECVecTableIndex(struct DecodeState *state, struct Channel *channel, int *bits)
{
    int result;
    struct VectorState *vector;
    struct Decoder *decoder = state->decoder;
    int value;

    result = state->stream.need(&state->stream, 1);
    vector = &state->vector;
    if (result < 0)
        goto exit;
    result = ibstrmGetBits(&state->stream, 1, &value);
    if (result < 0)
        goto exit;
    if (value == 1) {
        channel->codes = g_wmaHuffDecTbls_3_0;
        channel->runs = g_wmaRunLevel2Run_0;
        channel->levels = g_wmaRunLevel2Level_0;
        state->levelEscape = 52;
    } else {
        channel->codes = g_wmaHuffDecTbls_3_1;
        channel->runs = g_wmaRunLevel2Run_1;
        channel->levels = g_wmaRunLevel2Level_1;
        state->levelEscape = 28;
    }
    vector->useRunLevel = 0;
    vector->run = 0;
    vector->mode = 1;
    vector->count = 0;
    decoder->nextRun = prvGetNextRunDECVecNonRL;
    result = prvGetNextRunDECVecNonRL(state, channel, bits);
exit:
    return result;
}
