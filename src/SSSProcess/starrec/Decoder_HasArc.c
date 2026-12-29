/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "signal.h"

int Decoder_HasArc(struct Decoder *decoder, int from, int to)
{
    int word = decoder->words[from].f4;
    int arc = decoder->words[to].f4;
    int lo = decoder->ranges[arc].first;
    int hi = decoder->ranges[arc + 1].first - 1;
    int mid = lo;
    int *ids = decoder->ids;

    for (;;) {
        if (lo > hi)
            break;
        if (ids[mid] == word)
            return 1;
        if (ids[mid] > word)
            hi = mid - 1;
        else
            lo = mid + 1;
        mid = (unsigned int)(lo + hi) >> 1;
    }
    return 0;
}
