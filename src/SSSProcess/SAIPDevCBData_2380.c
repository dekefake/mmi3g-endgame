/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "starrec/starrec.h"

void StarRecRules_FreeSlots(struct StarRecRule *rules, int index) __asm__("FUN_08100e50");

void StarRecRules_FreeSlots(struct StarRecRule *rules, int index)
{
    if (rules[index].slots == 0)
        return;
    StarRecRules_ReleaseSlots(rules, index);
    internStarRec_PAL_free(rules[index].slots);
    rules[index].slots = 0;
}
