#include "aac_basic_ops.h"

void aac_interleave(short *out, const short *in, int count, short stride)
{
    int i;

    for (i = 0; i < count; i++) {
        out[i * stride] = _spack2(0, _sshl(in[i], 1));
    }
}

void aac_interleave_overlap(short *out, short *overlap, const short *next, short stride)
{
    int i;

    for (i = 0; i < 64; i++) {
        out[i * stride] = _spack2(0, _sshl(overlap[i], 1));
        overlap[i] = next[i];
    }
}
