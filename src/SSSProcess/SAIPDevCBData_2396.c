/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "starrec/starrec.h"
#include "starrec/searchnet.h"

void StarRecNet_FreeNames(struct SearchNet **search) __asm__("FUN_081026a8");

void StarRecNet_FreeNames(struct SearchNet **search)
{
    struct SearchNet *s = *search;

    if (s == 0)
        return;
    internStarRec_PAL_free(s->nodes);
    s->nodes = 0;
    internStarRec_PAL_free(s->arcs);
    s->arcs = 0;
    s->narcs = 0;
    s->count = 0;
    internStarRec_PAL_free(*search);
    *search = 0;
}
