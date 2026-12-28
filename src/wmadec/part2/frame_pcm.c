#include "decoder.h"

#define ADJUST_SIZE(decoder, size) \
    if ((decoder)->halfTransform) \
        size = size >> (decoder)->transformShift; \
    else if ((decoder)->doubleTransform) \
        size = size << (decoder)->transformShift;

void prvGetFramePCM(struct Decoder *decoder, int *samples)
{
    int smallest;
    int i;

    smallest = 0x7fff;
    for (i = 0; i < decoder->channels; i++) {
        struct Channel *channel = &decoder->channel[i];
        short count = channel->layout->count;
        int size = channel->layout->sizes[count - 1];
        int end;

        ADJUST_SIZE(decoder, size)
        if (decoder->version <= 2) {
            int next = channel->layout->sizes[count];
            short quarter3;
            short quarter4;

            ADJUST_SIZE(decoder, next)
            prvCalcQ3Q4(decoder, 1, size, next, (short)size, &quarter3, &quarter4);
            end = decoder->adjustedSize + quarter3 - size * 3 / 2;
        } else {
            end = decoder->adjustedSize - size / 2;
        }
        end += decoder->adjustedSize / 2;
        if (end < smallest)
            smallest = end;
    }
    *samples = smallest - decoder->outputRead;
}
