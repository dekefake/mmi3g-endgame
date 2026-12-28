#include "decoder.h"

extern const unsigned short g_wmaHuffDecTbls_0_0[];
extern const unsigned short g_wmaHuffDecTbls_1_0[];
extern const unsigned short g_wmaHuffDecTbls_2_0[];
extern const unsigned short g_wmaSymToVec4[];
extern const unsigned char g_wmaSymToVec2[];
extern int g_wmaVec4NSyms;
extern int g_wmaVec2NSyms;
extern int g_wmaVec1NSyms;
static inline int decodeVectorEscape(struct DecodeState *state, struct BitStream *stream, struct VectorState *vector,
                                     unsigned int offset, unsigned int *value)
{
    int result;
    unsigned int prefix;

    while (1) {
        switch (vector->escapeState) {
        case 0:
            result = state->stream.look(stream, 3, &prefix);
            if (result < 0)
                goto exit;
            prefix >>= 29;
            if ((prefix & 4) == 0) {
                result = ibstrmFlushBits(stream, 1);
                if (result < 0)
                    goto exit;
                vector->escapeState = 1;
            } else if ((prefix & 6) >> 1 == 2) {
                result = ibstrmFlushBits(stream, 2);
                if (result < 0)
                    goto exit;
                vector->escapeState = 2;
            } else if (prefix == 6) {
                result = ibstrmFlushBits(stream, 3);
                if (result < 0)
                    goto exit;
                vector->escapeState = 3;
            } else {
                result = ibstrmFlushBits(stream, 3);
                if (result < 0)
                    goto exit;
                vector->escapeState = 4;
            }
            break;
        case 1:
            result = state->stream.need(stream, 8);
            if (result < 0)
                goto exit;
            result = ibstrmGetBits(stream, 8, value);
            if (result < 0)
                goto exit;
            goto done;
        case 2:
            result = state->stream.need(stream, 16);
            if (result < 0)
                goto exit;
            result = ibstrmGetBits(stream, 16, value);
            if (result < 0)
                goto exit;
            goto done;
        case 3:
            result = state->stream.need(stream, 24);
            if (result < 0)
                goto exit;
            result = ibstrmGetBits(stream, 24, value);
            if (result < 0)
                goto exit;
            goto done;
        case 4:
            result = state->stream.need(stream, 24);
            if (result < 0)
                goto exit;
            result = ibstrmGetBits(stream, 24, &vector->high);
            if (result < 0)
                goto exit;
            vector->escapeState = 5;
        case 5:
            result = state->stream.need(stream, 7);
            if (result < 0)
                goto exit;
            result = ibstrmGetBits(stream, 7, value);
            if (result < 0)
                goto exit;
            *value |= vector->high << 7;
            goto done;
        }
    }
done:
    *value += offset;
    vector->escapeState = 0;
exit:
    return result;
}

int prvGetNextRunDECVecNonRL(struct DecodeState *state, struct Channel *channel, int *bits)
{
    int result = 0;
    struct Decoder *decoder = state->decoder;
    struct BitStream *stream = &state->stream;
    struct VectorState *vector = &state->vector;
    unsigned int length;
    unsigned int symbol;
    int count = channel->coefCount;
    int limit = count / 256;

    while (1) {
        switch (vector->mode) {
        case 1:
            vector->index = 0;
            if (decoder->codedVectorLimit != 0 && vector->count == channel->codedVectors) {
                vector->mode = 7;
                decoder->nextRun = prvGetNextRunDECVecRL;
                result = prvGetNextRunDECVecRL(state, channel, bits);
                goto exit;
            }
            if (decoder->coefIndex + vector->run + 1 >= count) {
                decoder->run = (short)vector->run;
                decoder->level = 0;
                decoder->sign = 0;
                goto exit;
            }
            result = huffDecGet(g_wmaHuffDecTbls_0_0, stream, &length, &symbol, NULL);
            if (result < 0)
                goto exit;
            result = ibstrmFlushBits(stream, length);
            if (result < 0)
                goto exit;
            if (symbol == g_wmaVec4NSyms) {
                vector->mode = 2;
            } else {
                vector->values[0] = g_wmaSymToVec4[symbol] >> 12 & 15;
                vector->values[1] = g_wmaSymToVec4[symbol] >> 8 & 15;
                vector->values[2] = g_wmaSymToVec4[symbol] >> 4 & 15;
                vector->values[3] = g_wmaSymToVec4[symbol] & 15;
                vector->mode = 5;
            }
            vector->count++;
            break;
        case 2:
            result = huffDecGet(g_wmaHuffDecTbls_1_0, stream, &length, &symbol, NULL);
            if (result < 0)
                goto exit;
            result = ibstrmFlushBits(stream, length);
            if (result < 0)
                goto exit;
            if (symbol == g_wmaVec2NSyms) {
                vector->mode = 3;
            } else {
                vector->values[vector->index] = g_wmaSymToVec2[symbol] >> 4 & 15;
                vector->values[vector->index + 1] = g_wmaSymToVec2[symbol] & 15;
                vector->index += 2;
                if (vector->index == 4)
                    vector->mode = 5;
            }
            break;
        case 3:
            result = huffDecGet(g_wmaHuffDecTbls_2_0, stream, &length, &symbol, NULL);
            if (result < 0)
                goto exit;
            result = ibstrmFlushBits(stream, length);
            if (result < 0)
                goto exit;
            if (symbol == g_wmaVec1NSyms) {
                vector->mode = 4;
            } else {
                vector->values[vector->index] = symbol;
                vector->index++;
                if (vector->index == 2)
                    vector->mode = 2;
                else if (vector->index == 4)
                    vector->mode = 5;
            }
            break;
        case 4:
            result = decodeVectorEscape(state, stream, vector, g_wmaVec1NSyms, &symbol);
            if (result < 0)
                goto exit;
            vector->values[vector->index] = symbol;
            vector->index++;
            if (vector->index == 2)
                vector->mode = 2;
            else if (vector->index == 4)
                vector->mode = 5;
            else
                vector->mode = 3;
            break;
        case 5: {
            int used;
            unsigned int mask;

            result = stream->look(stream, 4, &symbol);
            if (result < 0)
                goto exit;
            used = 0;
            mask = 0x80000000;
            if (vector->values[0] != 0) {
                vector->signs[0] = (symbol & mask) >> (31 - used);
                mask >>= 1;
                used++;
            }
            if (vector->values[1] != 0) {
                vector->signs[1] = (symbol & mask) >> (31 - used);
                mask >>= 1;
                used++;
            }
            if (vector->values[2] != 0) {
                vector->signs[2] = (symbol & mask) >> (31 - used);
                mask >>= 1;
                used++;
            }
            if (vector->values[3] != 0) {
                vector->signs[3] = (symbol & mask) >> (31 - used);
                mask >>= 1;
                used++;
            }
            result = ibstrmFlushBits(stream, used);
            if (result < 0)
                goto exit;
            vector->mode = 6;
            vector->index = 0;
            break;
        }
        case 6:
            if (vector->values[vector->index] == 0) {
                vector->index++;
                vector->run++;
                if (decoder->codedVectorLimit == 0 && vector->run > limit)
                    vector->useRunLevel = 1;
                if (decoder->coefIndex + vector->run + 1 >= count) {
                    decoder->run = (short)vector->run;
                    decoder->level = 0;
                    decoder->sign = 0;
                    goto exit;
                }
                if (vector->index == 4) {
                    if (vector->useRunLevel)
                        vector->mode = 7;
                    else
                        vector->mode = 1;
                }
            } else {
                if (decoder->codedVectorLimit == 0 && vector->run > limit)
                    vector->useRunLevel = 1;
                decoder->run = (short)vector->run;
                vector->run = 0;
                decoder->level = vector->values[vector->index];
                decoder->sign = vector->signs[vector->index] - 1;
                vector->index++;
                if (vector->index == 4) {
                    if (vector->useRunLevel)
                        vector->mode = 7;
                    else
                        vector->mode = 1;
                }
                goto exit;
            }
            break;
        case 7:
            decoder->nextRun = prvGetNextRunDECVecRL;
            result = prvGetNextRunDECVecRL(state, channel, bits);
            goto exit;
        }
    }
exit:
    return result;
}

int prvGetNextRunDECVecRL(struct DecodeState *state, struct Channel *channel, int *bits)
{
    int result;
    struct Decoder *decoder = state->decoder;
    struct BitStream *stream = &state->stream;
    struct VectorState *vector = &state->vector;
    unsigned int rest;
    unsigned int symbol;
    unsigned int length;

    while (1) {
        switch (vector->mode) {
        case 7:
            result = huffDecGet(channel->codes, stream, &length, &symbol, &rest);
            if (result < 0)
                goto exit;
            result = ibstrmFlushBits(stream, length);
            if (result < 0)
                goto exit;
            if (symbol == 0) {
                vector->mode = 9;
                decoder->sign = 0;
            } else if (symbol == 1) {
                decoder->level = 0;
                decoder->run = (short)((short)channel->coefCount - decoder->coefIndex - 1);
                decoder->sign = 0;
                goto exit;
            } else {
                result = ibstrmFlushBits(stream, 1);
                if (result < 0)
                    goto exit;
                vector->run += channel->runs[symbol - 2];
                decoder->run = (short)vector->run;
                vector->run = 0;
                decoder->level = channel->levels[symbol - 2];
                decoder->sign = (rest >> 31) - 1;
                goto exit;
            }
            break;
        case 9:
            result = decodeVectorEscape(state, stream, vector, 0, &symbol);
            if (result < 0)
                goto exit;
            decoder->level = symbol;
            vector->mode = 8;
        case 8:
            result = prvEscapeDecodeRunV3(&symbol, state->runBits, stream, bits);
            if (result < 0)
                goto exit;
            vector->run += symbol;
            decoder->run = (short)vector->run;
            vector->run = 0;
            vector->mode = 10;
        case 10:
            result = stream->need(stream, 1);
            if (result < 0)
                goto exit;
            result = ibstrmGetBits(stream, 1, &symbol);
            if (result < 0)
                goto exit;
            decoder->sign = symbol - 1;
            vector->mode = 7;
            goto exit;
        }
    }
exit:
    return result;
}
