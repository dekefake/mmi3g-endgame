/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "signal.h"

static inline void ConfNet_SetCount(struct ConfNet *net, int count)
{
    if (count >= 1 && count <= 10)
        net->count = count;
}

struct ConfNet *ConfNet_Create(int *weights, int size, int owned)
{
    int remainder;
    struct ConfNet *net;
    int rest;

    net = internStarRec_PAL_malloc(sizeof(struct ConfNet));
    if (net != 0) {
        net->count = -1;
        net->owned = owned;
        net->weights = weights;
        rest = size - 6;
        remainder = rest % 7;
        if (remainder == 0)
            ConfNet_SetCount(net, rest / 7);
    }
    if (net == 0 || net->count <= 0)
        ConfNet_Free(&net);
    return net;
}
