#include "decoder.h"

extern const unsigned short g_rgiHuffDecTblNoisePower[];

int prvDecodeSubFrameHeaderNoiseSub(struct DecodeState *state, int *bits)
{
    struct Decoder *decoder;
    int result = 0;
    unsigned char *coded;
    short *channelIndex = &state->channelIndex;
    int last;
    short *index = &state->bandIndex;
    unsigned int length;
    int value;
    unsigned int symbol;

    decoder = state->decoder;
    switch (state->headerState) {
    case 6:
        for (; *channelIndex < decoder->channels; (*channelIndex)++) {
            struct Channel *channel = &decoder->channel[*channelIndex];

            result = state->stream.need(&state->stream, decoder->barkCount - decoder->noiseFirst);
            if (result < 0)
                goto exit;
            if (channel->coded) {

                coded = channel->bandCoded;
                coded[0] = 0;
                channel->coefCount = decoder->noiseLimit - decoder->firstCoef;
                while (1) {
                    int first;

                    first = decoder->noiseLimit > decoder->barkLimits[*index] ? decoder->noiseLimit : decoder->barkLimits[*index];
                    if (first >= decoder->lastCoef)
                        break;
                    last = decoder->barkLimits[*index + 1];
                    if (last > decoder->lastCoef)
                        last = decoder->lastCoef;
                    result = ibstrmGetBits(&state->stream, 1, &value);
                    if (result < 0)
                        goto exit;
                    coded[*index] = value;
                    *bits += 1;
                    if (coded[*index])
                        coded[0]++;
                    else
                        channel->coefCount += last - first;
                    (*index)++;
                }
                if (*index < decoder->barkCount)
                    coded[*index] = 0;
            } else {
                channel->coefCount = 0;
            }
            *index = decoder->noiseFirst;
        }
        state->headerState = 7;
        *channelIndex = 0;
        *index = 0;
    case 7:
        for (; *channelIndex < decoder->channels; (*channelIndex)++) {
            struct Channel *channel = &decoder->channel[*channelIndex];

            if (channel->coded) {
                int *power = channel->noisePower;

                coded = channel->bandCoded;
                if (coded[0]) {
                    if (*index == 0) {
                        result = ibstrmGetBits(&state->stream, 7, &value);
                        if (result < 0)
                            goto exit;
                        power[0] = value - 19;
                        (*index)++;
                        *bits += 7;
                    }
                    for (; *index < (short)coded[0]; (*index)++) {
                        result = huffDecGet(g_rgiHuffDecTblNoisePower, &state->stream, &length, &symbol, NULL);
                        if (result < 0)
                            goto exit;
                        result = ibstrmFlushBits(&state->stream, length);
                        if (result < 0)
                            goto exit;
                        power[*index] = symbol - 18 + power[*index - 1];
                    }
                }
            }
            *index = 0;
        }
    }
exit:
    return result;
}
