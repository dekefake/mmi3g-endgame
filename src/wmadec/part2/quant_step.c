#include "decoder.h"

int prvDecodeQuantStepV2(struct DecodeState *state, int *bits)
{
    int result;
    struct Decoder *decoder = state->decoder;
    unsigned int value;

    result = state->stream.need(&state->stream, 21);
    if (result < 0)
        goto exit;
    while (1) {
        result = ibstrmGetBits(&state->stream, 7, &value);
        if (result < 0)
            goto exit;
        if (value != 127)
            break;
        decoder->quantStep += 127;
    }
    decoder->quantStep += value;
exit:
    return result;
}

int prvDecodeCoefficientMono(struct DecodeState *state, struct Channel *channel, int *bits)
{
    int result = 0;

    if (channel->coded)
        result = prvDecodeRunLevel(state, channel, 0, channel->coefCount, bits);
    return result;
}

int prvDecodeCoefficientStereo(struct DecodeState *state, int reserved, int *bits)
{
    int result = 0;
    struct Decoder *decoder = state->decoder;

    for (; state->channelIndex < decoder->tileChannels; state->channelIndex++) {
        struct Channel *channel = &decoder->channel[decoder->tileChannel[state->channelIndex]];

        result = prvDecodeCoefficientMono(state, channel, bits);
        if (result < 0)
            goto exit;
        if (decoder->version == 1) {
            struct BitStream *stream = &state->stream;

            *bits += stream->cachedBits & 7;
            stream->cachedBits -= stream->cachedBits & 7;
        }
        decoder->coefIndex = 0;
        prvResetRunLevelState(state);
    }
exit:
    return result;
}

int prvGetNextRunDEC(struct DecodeState *state, struct Channel *channel, int *bits)
{
    unsigned int rest = 0;
    unsigned int symbol = 0;
    unsigned int value;
    int result = 0;
    struct BitStream *stream;
    struct Decoder *decoder = state->decoder;

    stream = &state->stream;
    switch (state->runState) {
    case 4:
        result = stream->need(stream, 1);
        if (result < 0)
            goto exit;
        result = ibstrmGetBits(stream, 1, &value);
        if (result < 0)
            goto exit;
        prvSetDecTable(state, channel, value);
        state->runState = 0;
    case 0:
        result = huffDecGet(channel->codes, stream, &value, &symbol, &rest);
        if (result < 0)
            goto exit;
        result = ibstrmFlushBits(stream, value);
        if (result < 0)
            goto exit;
        if (symbol == 0) {
            if (decoder->version <= 2) {
                state->runState = 5;
            } else {
                state->runState = 5;
                decoder->sign = 0;
            }
        } else if (symbol == 1) {
            decoder->level = 0;
            decoder->run = (short)((short)channel->coefCount - decoder->coefIndex - 1);
            break;
        } else {
            result = ibstrmFlushBits(stream, 1);
            if (result < 0)
                goto exit;
            decoder->run = channel->runs[symbol - 2];
            decoder->level = channel->levels[symbol - 2];
            decoder->sign = (rest >> 31) - 1;
            break;
        }
    case 5:
        if (decoder->version <= 2) {
            unsigned short length = decoder->levelBits;

            result = stream->need(stream, length);
            if (result < 0)
                goto exit;
            result = ibstrmGetBits(stream, length, &value);
            if (result < 0)
                goto exit;
            decoder->level = value;
            state->runState = 6;
        } else {
            if (decoder->sign == 0) {
                int prefix = 0;

                result = stream->look(stream, 4, &value);
                if (result < 0)
                    goto exit;
                decoder->level = 0;
                decoder->sign = 4;
                if (value & 0x80000000) {
                    prefix = 1;
                    decoder->level = 16;
                    decoder->sign = 8;
                    while (value & 0x80000000 >> prefix) {
                        decoder->level += 1 << decoder->sign;
                        decoder->sign += 8;
                        prefix++;
                    }
                }
                result = ibstrmFlushBits(stream, prefix + 1);
                if (result < 0)
                    goto exit;
            }
            result = stream->need(stream, 1 + decoder->sign);
            if (result < 0)
                goto exit;
            result = ibstrmGetBits(stream, decoder->sign + 1, &value);
            if (result < 0)
                goto exit;
            decoder->level = decoder->level + ((value >> 1) + 1);
            decoder->sign = (value & 1) - 1;
            state->runState = 6;
        }
    case 6:
        if (decoder->version <= 2) {
            int length = (unsigned short)(decoder->frameBits + 1);
            unsigned int run;

            result = stream->need(stream, length);
            if (result < 0)
                goto exit;
            result = ibstrmGetBits(stream, length, &value);
            if (result < 0)
                goto exit;
            length = (unsigned short)(state->decoder->frameBits + 1);
            decoder->sign = (value & 1) - 1;
            run = (short)((short)value & 0xffffffff >> (32 - length));
            decoder->run = run >> 1;
        } else {
            result = prvEscapeDecodeRunV3(&value, state->runBits, stream, bits);
            if (result < 0)
                goto exit;
            decoder->run = (short)value;
            if (decoder->run == 0)
                decoder->level += state->levelEscape;
        }
        state->runState = 0;
        break;
    }
exit:
    return result;
}
