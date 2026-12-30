/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "starrec.h"

void StarRecRules_ReleaseSlots(struct StarRecRule *rules, int rule)
{
    struct GrammarNames *slot = rules[rule].slots;
    int n = rules[rule].nslots;
    int i;

    if (slot != 0) {
        for (i = 0; i < n; i++) {
            if (slot[i].head != 0)
                GrammarNames_Free(&slot[i]);
        }
    }
}
