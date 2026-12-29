#ifndef WMV9_BITS_H
#define WMV9_BITS_H

#include "wmv9_core.h"

static inline int get_bits(Wmv9Bits *bits, unsigned count)
{
    int left;
    unsigned value, word;

    word = bits->word;
    left = bits->bits;
    value = word >> (32 - count);
    word <<= count;
    word |= (bits->next_word << (32 - left)) >> (32 - count);
    left -= count;
    if (left <= 0) {
        bits->next_word = *bits->next++;
        left += 32;
        word |= bits->next_word >> left;
    }
    bits->bits = left;
    bits->word = word;
    return value;
}

#endif
