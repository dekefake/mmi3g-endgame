/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "starrec.h"

void StarRecNet_ResetRule(struct StarRecNet *net, int rule)
{
    unsigned char *flags = net->flags;
    int i = net->ranges[rule].first;
    int end = net->ranges[rule].count + i;

    for (; i < end; i++)
        flags[i] &= ~2;
    if (net->ranges[rule].count > 0) {
        StarRecTree_Free(&net->rules[rule].tree);
        STARREC_FREE(net->rules[rule].names);
        if (net->rules[rule].offsets != 0)
            StarRec_PAL_memset(net->rules[rule].offsets, 0, net->ranges[rule].count * 4);
    }
}
