#include "ac3_decode.h"

void ac3_interleave(int *restrict samples, int *restrict scratch)
{
    double *restrict to;
    int *restrict target;
    double *restrict from;
    int *restrict source;
    int *restrict out;
    int *restrict in;
    int channel, i;

    _nassert(((int)scratch & 7) == 0);
    from = (double *)samples;
    to = (double *)scratch;
    for (i = 0; i < 384; i++)
        *to++ = *from++;
    source = scratch;
    target = samples;
    for (channel = 3; channel > 0; channel--) {
        for (i = 0; i < 128; i++) {
            *target = *source++;
            target += 6;
        }
        source += 128;
        target -= 767;
    }
    source = samples + 768;
    target = samples + 3;
    for (channel = 3; channel > 0; channel--) {
        for (i = 0; i < 128; i++) {
            *target = *source++;
            target += 6;
        }
        source += 128;
        target -= 767;
    }
    source = samples + 896;
    target = scratch;
    for (channel = 3; channel > 0; channel--) {
        for (i = 0; i < 128; i += 2)
            _amemd8(&target[i]) = _memd8(&source[i]);
        source += 256;
        target += 256;
    }
    _nassert(((int)scratch & 7) == 0);
    source = scratch + 128;
    target = samples + 768;
    for (channel = 3; channel > 0; channel--) {
        in = source;
        out = target;
        for (i = 0; i < 128; i++) {
            *out = *in++;
            out += 6;
        }
        source += 256;
        target++;
    }
    source = scratch;
    target = samples + 771;
    for (channel = 3; channel > 0; channel--) {
        in = source;
        out = target;
        for (i = 0; i < 128; i++) {
            *out = *in++;
            out += 6;
        }
        source += 256;
        target++;
    }
}
