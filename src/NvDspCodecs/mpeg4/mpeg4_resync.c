#include "mpeg4dec.h"

void mpeg4_skip_bits(Mpeg4Bits *bits, int count, int *env)
{
    bits->position += count;
    if (bits->position > bits->size)
        mpeg4_longjmp(env, MPEG4_ERROR_END_OF_DATA);
}

int mpeg4_skip_resync_stuffing(Mpeg4Bits *bits, unsigned size, int *env)
{
    unsigned char used;
    int left;

    if (mpeg4_show_bits(bits, 9) == 1 && bits->position + 9 <= size) {
        while (mpeg4_show_bits(bits, 9) == 1)
            mpeg4_skip_bits(bits, 9, env);
    }
    if (mpeg4_show_bits(bits, 10) == 1 && bits->position + 19 <= size) {
        while (mpeg4_show_bits(bits, 10) == 1)
            mpeg4_skip_bits(bits, 10, env);
    }
    used = bits->position & 7;
    left = 8 - used;
    if (mpeg4_show_bits(bits, left) == 255 >> (used + 1) && bits->position - used + 8 <= size) {
        mpeg4_skip_bits(bits, left, env);
        return 1;
    }
    mpeg4_skip_bits(bits, left, env);
    return 0;
}

int mpeg4_skip_stuffing(Mpeg4Bits *bits, int *env)
{
    unsigned char used;
    int left;

    if (mpeg4_show_bits(bits, 9) == 1) {
        while (mpeg4_show_bits(bits, 9) == 1)
            mpeg4_skip_bits(bits, 9, env);
    }
    if (mpeg4_show_bits(bits, 10) == 1) {
        while (mpeg4_show_bits(bits, 10) == 1)
            mpeg4_skip_bits(bits, 10, env);
    }
    used = bits->position & 7;
    left = 8 - used;
    if (mpeg4_show_bits(bits, left) == 255 >> (used + 1)) {
        mpeg4_skip_bits(bits, left, env);
        return 1;
    }
    mpeg4_skip_bits(bits, left, env);
    return 0;
}

int fn_8076a8b0(void)
{
    return 0;
}

unsigned mpeg4_show_aligned_bits(Mpeg4Bits *bits, int count, int *env)
{
    unsigned start = bits->position;
    unsigned position = start;
    unsigned value;

    if (position & 7) {
        bits->position = (position & ~7) + 8;
        if (bits->position > bits->size)
            mpeg4_longjmp(env, MPEG4_ERROR_END_OF_DATA);
    } else if (mpeg4_show_bits(bits, 8) == 127) {
        mpeg4_skip_bits(bits, 8, env);
    }
    value = mpeg4_show_bits(bits, count);
    bits->position = start;
    return value;
}
