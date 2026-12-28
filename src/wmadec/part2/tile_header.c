#include "decoder.h"

int prvDecodeTileHdr(struct DecodeState *state, int index)
{
    struct Decoder *decoder = state->decoder;
    struct Channel *channel;
    int result = 0;
    short start;
    int bits;
    unsigned int prefix = 0;
    int extra = 0;
    int remaining = decoder->frameSamples * decoder->channels;
    short i;
    int j;
    struct SubFrameLayout *layout;

    if (decoder->maxSubFrames == 1) {
        for (i = 0; i < decoder->channels; i++) {
            struct Channel *channel = &decoder->channel[i];

            layout = &channel->layout[index];
            layout->sizes[0] = decoder->frameSamples;
            layout->offsets[0] = 0;
            layout->count = 1;
        }
        return 0;
    }
    if (decoder->lossless == 0) {
        if (decoder->maxSubFrames == 4) {
            prefix = 1;
            extra = 1;
        } else if (decoder->maxSubFrames == 16) {
            prefix = 1;
            extra = 2;
        } else {
            short levels;

            levels = log2Floor(decoder->maxSubFrames);
            extra = log2Floor(levels) + 1;
            prefix = 0;
        }
        bits = prefix + extra;
    } else {
        bits = log2Floor(decoder->maxSubFrames - 1) + 1;
    }
    for (i = 0; i < decoder->channels; i++) {
        struct Channel *channel = &decoder->channel[i];

        layout = &channel->layout[index];
        for (j = 0; j < layout->count; j++)
            remaining -= layout->sizes[j];
    }
    while (remaining > 0) {
        int known = 0;
        int last = 0;
        short size = decoder->frameSamples / decoder->maxSubFrames;
        unsigned int flag = 0;
        unsigned int value = 0;
        int waiting = 0;
        int before = remaining;
        unsigned int part;
        long long mask;
        short *sizes;
        short *offset;

        result = state->stream.need(&state->stream, decoder->channels + bits + 1);
        if (result < 0)
            goto exit;
        if (remaining == decoder->frameSamples * decoder->channels) {
            result = ibstrmGetBits(&state->stream, 1, &flag);
            if (result < 0)
                goto exit;
            if (flag)
                state->tileShared = 1;
            else
                state->tileShared = 0;
        }
        channel = decoder->channel;
        start = decoder->frameSamples;
        for (i = 0; i < decoder->channels; i++) {
            if (start > channel->layout[index].offsets[0])
                start = channel->layout[index].offsets[0];
            channel++;
        }
        if (state->tileShared == 0) {
            flag = 0;
            channel = decoder->channel;
            for (i = 0; i < decoder->channels; i++) {
                if (start == channel->layout[index].offsets[0]) {
                    flag = 1;
                    waiting++;
                }
                channel++;
            }
            if (waiting <= 1)
                known = 1;
        } else {
            known = 1;
            waiting = decoder->channels;
        }
        if (remaining / waiting == size) {
            last = 1;
            known = 1;
        }
        mask = -1;
        if (!known) {
            int left = waiting;
            int count = left;

            if (count > 24)
                count = 24;
            mask = 0;
            while (left) {
                result = ibstrmGetBits(&state->stream, count, &part);
                if (result < 0)
                    goto exit;
                mask |= part;
                left -= count;
                count = left;
                if (count > 24)
                    count = 24;
                mask <<= count;
            }
        }
        if (!last) {
            if (prefix == 0) {
                result = ibstrmGetBits(&state->stream, bits, &value);
                if (result < 0)
                    goto exit;
            } else {
                result = ibstrmGetBits(&state->stream, prefix, &value);
                if (result < 0)
                    goto exit;
                if (value >= prefix) {
                    result = ibstrmGetBits(&state->stream, extra, &value);
                    if (result < 0)
                        goto exit;
                    value += prefix;
                }
            }
            if (decoder->lossless == 0)
                size = decoder->frameSamples / (1 << value);
            else
                size = (1 + value) * (decoder->frameSamples / decoder->maxSubFrames);
        }
        if (size < decoder->minSizeHalf || size > decoder->frameSamples) {
            result = 0x80040002;
            goto exit;
        }
        channel = decoder->channel;
        for (i = 0; i < decoder->channels; i++) {
            int bit;

            layout = &channel->layout[index];
            sizes = layout->sizes;
            offset = layout->offsets;
            if (layout->count > 32) {
                result = 0x80040002;
                goto exit;
            }
            if (start == *offset) {
                do {
                    waiting--;
                    bit = 1 << waiting;
                } while (0);
                if (mask & bit) {
                    if (layout->count > 31) {
                        result = 0x80040002;
                        goto exit;
                    }
                    sizes[layout->count] = size;
                    layout->count++;
                    *offset += size;
                    remaining -= size;
                    if (remaining < 0 || *offset > decoder->frameSamples) {
                        result = 0x80040002;
                        goto exit;
                    }
                }
            }
            channel++;
        }
        if (remaining >= before) {
            result = 0x80040002;
            goto exit;
        }
    }
    for (i = 0; i < decoder->channels; i++) {
        struct Channel *channel = &decoder->channel[i];

        channel->layout[index].offsets[0] = 0;
    }
exit:
    return result;
}
