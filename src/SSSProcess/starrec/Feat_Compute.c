/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "signal.h"

double StarRec_PAL_log10(double x);

int Feat_Compute(struct RpsState *state, struct RpsExtra *extra, struct Complex *data, int shift)
{
    float total = 0.0f;
    float *weights = state->weights;
    int i;

    for (i = 0; i < state->order; i++) {
        float sum = 0.0f;
        int *first = state->first;
        int *count = state->count;
        struct Complex *start = data + first[i];
        struct Complex *end = start + count[i];
        struct Complex *p = start;

        while (p != end) {
            float re = p->re;
            float im = p->im;
            float w = *weights++;

            p++;
            sum += re * w * re;
            sum += w * im * im;
        }
        extra->values[i + 1] = (float)StarRec_PAL_log10(sum > 8.0f ? sum : 8.0) + (float)shift * (float)StarRec_PAL_log10(4.0);
        total += sum;
    }
    extra->values[0] = (float)StarRec_PAL_log10(total > 8.0f ? total : 8.0) + (float)shift * (float)StarRec_PAL_log10(4.0);
    if (shift < 0)
        extra->gain = total / (1 << (-2 * shift));
    else
        extra->gain = total * (1 << (2 * shift));
    return 0;
}
