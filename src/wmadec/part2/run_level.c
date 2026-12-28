#include "decoder.h"

extern const unsigned short g_rgiHuffDecTbl16ssOb[];
extern const unsigned short g_rgiHuffDecTbl16smOb[];
extern const unsigned short g_rgiHuffDecTbl44ssQb[];
extern const unsigned short g_rgiHuffDecTbl44smQb[];
extern const unsigned short g_rgiHuffDecTbl44ssOb[];
extern const unsigned short g_rgiHuffDecTbl44smOb[];
extern const unsigned short gRun16ssOb[];
extern const unsigned short gRun16smOb[];
extern const unsigned short gRun44ssQb[];
extern const unsigned short gRun44smQb[];
extern const unsigned short gRun44ssOb[];
extern const unsigned short gRun44smOb[];
extern const unsigned short gLevel16ssOb[];
extern const unsigned short gLevel16smOb[];
extern const unsigned short gLevel44ssQb[];
extern const unsigned short gLevel44smQb[];
extern const unsigned short gLevel44ssOb[];
extern const unsigned short gLevel44smOb[];
#define SET_TABLE(suffix, escape) \
    { \
        channel->codes = g_rgiHuffDecTbl##suffix; \
        channel->runs = gRun##suffix; \
        channel->levels = gLevel##suffix; \
        state->levelEscape = escape; \
    }

int prvDecodeRunLevel(struct DecodeState *state, struct Channel *channel, int start, int count, int *bits)
{
    int result = 0;
    struct Decoder *decoder = state->decoder;
    int *coefs = channel->coefs;
    short *index = &decoder->coefIndex;

    state->runBits = log2Floor(count - 1) + 1;
    while (*index < count) {
        result = prvGetNextRunDEC(state, channel, bits);
        if (result < 0)
            goto exit;
        decoder->level = (decoder->level ^ decoder->sign) - decoder->sign;
        if (*index + decoder->run >= count) {
            result = 0x80040002;
            goto exit;
        }
        *index += decoder->run;
        coefs[*index] = decoder->level;
        (*index)++;
        state->runState = 0;
    }
exit:
    return result;
}

void prvSetDecTable(struct DecodeState *state, struct Channel *channel, short first)
{
    if (state->decoder->tableIndex == 3) {
        if (first == 1)
            SET_TABLE(16ssOb, 40)
        else
            SET_TABLE(16smOb, 70)
    } else if (state->decoder->tableIndex == 1) {
        if (first == 1)
            SET_TABLE(44ssQb, 40)
        else
            SET_TABLE(44smQb, 60)
    } else if (state->decoder->tableIndex == 2) {
        if (first == 1)
            SET_TABLE(44ssOb, 180)
        else
            SET_TABLE(44smOb, 340)
    }
}

int prvDecodeSubFrameHeaderLpc(struct DecodeState *state, int *bits)
{
    float lpc[10];
    struct Decoder *decoder = state->decoder;
    short *channelIndex = &state->channelIndex;
    short *index = &state->bandIndex;
    int result = 0;

    for (; *channelIndex < decoder->tileChannels; (*channelIndex)++) {
        struct Channel *channel = &decoder->channel[decoder->tileChannel[*channelIndex]];
        unsigned char present = channel->layout->lpcPresent[0];

        if (channel->coded) {
            if (present == 1) {
                unsigned char *indices = (unsigned char *)channel->spectrum;

                for (; *index < 10; (*index)++) {
                    unsigned int value;
                    int length;

                    if (*index == 0 || *index == 8 || *index == 9)
                        length = 3;
                    else
                        length = 4;
                    result = ibstrmGetBits(&state->stream, length, &value);
                    if (result < 0)
                        goto exit;
                    indices[*index] = value;
                    *bits += length;
                }
                auLsp2lpc(decoder, indices, lpc, 10);
                result = prvLpcToSpectrum(decoder, lpc, channel);
                if (result < 0)
                    goto exit;
            } else if (channel->subFrame > 0) {
                auResampleWeightFactorLPC(decoder, channel);
            }
        } else {
            if (present == 1) {
                float *weights = channel->weights;
                short i;

                channel->weightMax = 1.0f;
                for (i = channel->size; i > 0; i--)
                    *weights++ = 1.0f;
            } else if (channel->subFrame > 0) {
                auResampleWeightFactorLPC(decoder, channel);
            }
        }
        *index = 0;
    }
exit:
    return result;
}
