/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "lists.h"
#include "voices.h"

int Voice_Free(struct Voice **voice)
{
    struct Voice *p = *voice;

    if (p == 0)
        return 0;
    LIST_FREE(p->counts);
    LIST_FREE(p->constants);
    LIST_FREE(p->vectors);
    LIST_FREE(*voice);
    return 0;
}

