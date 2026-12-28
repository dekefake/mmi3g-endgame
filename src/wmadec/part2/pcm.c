#include "decoder.h"

void prvShiftPCMBuffer(struct Decoder *decoder)
{
    if (decoder->outputRead >= decoder->adjustedSize) {
        int size = decoder->doubleTransform ? decoder->frameSamples << decoder->transformShift : decoder->frameSamples;
        int half = decoder->adjustedSize >> 1;
        int i;

        for (i = 0; i < decoder->channels; i++) {
            float *samples = decoder->overlap + size * 3 / 2 * i + (size >> 1) - half;

            memcpy(samples, samples + decoder->adjustedSize, half * sizeof(float));
        }
        decoder->outputRead -= decoder->adjustedSize;
        decoder->outputWrite -= decoder->adjustedSize;
    }
}

void prvCountAlignedPCM(struct Decoder *decoder, unsigned short *count, int reserved, int whole, int flags)
{
    int i;
    unsigned short smallest = 0x7fff;

    if (decoder->playerMode == 3)
        prvInitDiscardSilence(decoder, flags);
    for (i = 0; i < decoder->channels; i++) {
        struct Channel *channel = &decoder->channel[i];
        unsigned short samples = decoder->channelSamples[i];

        if (whole) {
            int subFrame = 0;
            int total = 0;

            do {
                short quarter1;
                short quarter2;
                short quarter3;
                short quarter4;
                short size = channel->layout->sizes[subFrame];

                prvCalcQ1Q2(decoder, 1, channel->layout->sizes[subFrame - 1], size, &quarter1, &quarter2);
                prvCalcQ3Q4(decoder, 1, size, channel->layout->sizes[subFrame + 1], size, &quarter3, &quarter4);
                if (decoder->version <= 2)
                    samples += quarter3 - quarter1;
                else
                    samples += (channel->layout->sizes[subFrame - 1] + size) / 2;
                total += size;
                subFrame++;
            } while (total < decoder->frameSamples);
        } else if (decoder->lossless == 0 && channel->outputStart != 0x7fff) {
            if (decoder->version <= 2)
                samples += channel->quarter3 - channel->quarter1;
            else
                samples += (channel->sizeCurrent + channel->sizePrevious) / 2;
        }
        if (whole) {
            if (decoder->channelStart[i] > 0) {
                unsigned short skip = samples < decoder->channelStart[i] ? samples : decoder->channelStart[i];

                samples -= skip;
            }
        } else {
            if (decoder->channelStart[i] > 0) {
                unsigned short skip = samples < decoder->channelStart[i] ? samples : decoder->channelStart[i];

                samples -= skip;
                decoder->channelStart[i] -= skip;
            }
            decoder->channelSamples[i] = samples;
        }
        if (samples < smallest)
            smallest = samples;
    }
    if (decoder->lossless) {
        if (whole)
            smallest = decoder->frameSamples;
        smallest = smallest < decoder->transformState ? smallest : decoder->transformState;
        if (!whole)
            smallest -= decoder->outputStart;
    }
    *count = smallest;
}

void auPreGetPCM(struct Decoder *decoder, unsigned short *count, unsigned short *trailing, int flags)
{
    short i;

    if (decoder->lossless == 1) {
        prvCountAlignedPCM(decoder, count, 0, 0, flags);
        if (trailing != NULL)
            *trailing = 0;
    } else {
        for (i = 0; i < decoder->channels; i++)
{
            struct Channel *channel = &decoder->channel[i];

            channel->outputStart = 0x7fff;
        }
        for (i = 0; i < decoder->tileChannels; i++) {
            struct Channel *channel = &decoder->channel[decoder->tileChannel[i]];

            channel->outputStart = channel->quarter1;
        }
        prvCountAlignedPCM(decoder, count, 1, 0, flags);
    }
}

int auGetPCM(struct Decoder *decoder, unsigned short *count, unsigned char **out, unsigned int bytes, int flags)
{
    int result = 0;
    unsigned int room = bytes / decoder->sampleBytes / decoder->channels;
    unsigned short ready;
    short *counts;
    short i;
    unsigned short empty = 0;

    if (decoder == NULL) {
        result = WMA_E_INVALIDARG;
        goto exit;
    }
    counts = decoder->channelOrder;
    ready = *count;
    if (decoder->lossless == 1) {
        prvCountAlignedPCM(decoder, &ready, 0, 0, flags);
        if (*count < ready)
            ready = *count = *count & ~15;
    }
    for (i = 0; i < decoder->channels; i++) {
        struct Channel *channel = &decoder->channel[i];

        channel->samplesReady = ready;
    }
    if (decoder->lossless == 0) {
        unsigned short samples = decoder->outputWrite - decoder->outputRead;
        int size;
        int amount;

        amount = room > ready ? ready : room;
        if (amount > 0x7fff)
            amount = 0x7fff;
        if (amount > samples)
            amount = samples;
        size = decoder->doubleTransform ? decoder->frameSamples << decoder->transformShift : decoder->frameSamples;
        samples = amount;
        if (samples == 0) {
            *count = empty;
        } else {
            void *destination = *out;

            for (i = 0; i < decoder->channels; i++) {
                struct Channel *channel = &decoder->channel[i];

                channel->samples = decoder->overlap + size * 3 / 2 * i + (size >> 1) - (decoder->adjustedSize >> 1)
                    + decoder->outputRead;
            }
            result = decoder->reconSample(decoder, destination, samples);
            if (result < 0)
                goto exit;
            decoder->outputRead += samples;
            *count = samples;
            if (decoder->outputRead >= decoder->adjustedSize) {
                amount = decoder->adjustedSize >> 1;
                decoder->outputRead -= decoder->adjustedSize;
                decoder->outputWrite -= decoder->adjustedSize;
                if (decoder->outputRead < 0 || decoder->outputRead >= decoder->adjustedSize / 2) {
                    result = WMA_E_FAIL;
                    goto exit;
                }
                for (i = 0; i < decoder->channels; i++) {
                    float *buffer = decoder->overlap + size * 3 / 2 * i + (size >> 1) - amount;

                    memcpy(buffer + decoder->outputRead, buffer + decoder->adjustedSize + decoder->outputRead,
                           (amount - decoder->outputRead) * sizeof(float));
                }
            }
        }
    } else {
        room &= ~15;
        for (i = 0; i < decoder->channels; i++) {
            struct Channel *channel = &decoder->channel[i];
            unsigned int limit = room;

            if (limit > channel->samplesReady)
                limit = channel->samplesReady;
            counts[i] = limit > 0x7fff ? 0x7fff : limit;
        }
        result = auReconstructPureLLM(decoder, out, counts, 0);
        if (result < 0)
            goto exit;
        *count = counts[0];
        for (i = 0; i < decoder->channels; i++)
            ;
    }
    if (decoder->playerMode == 3)
        decoder->playerMode = 1;
exit:
    return result;
}
