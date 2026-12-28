#include "decoder.h"

int PCMFormatEquivalent(struct PcmFormat *a, struct PcmFormat *b)
{
    return a->samplesPerSecond == b->samplesPerSecond && a->channels == b->channels
        && a->channelMask == b->channelMask && a->validBits == b->validBits
        && a->containerBytes == b->containerBytes && a->isFloat == b->isFloat;
}
