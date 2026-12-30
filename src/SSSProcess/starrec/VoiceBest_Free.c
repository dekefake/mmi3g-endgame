/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "lists.h"
#include "voices.h"

int VoiceBest_Free(struct VoiceBest **best)
{
    struct VoiceBest *p = *best;

    if (p == 0)
        return 0;
    LIST_FREE(p->scores);
    LIST_FREE(p);
    return 0;
}

