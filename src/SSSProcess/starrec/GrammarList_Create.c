/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "chart.h"

struct GrammarList *GrammarList_Create(int nflags)
{
    struct GrammarList *list = internStarRec_PAL_calloc(sizeof(*list), 1);

    if (list == 0)
        return 0;
    list->nflags = nflags;
    list->head = 0;
    list->count = 0;
    list->done = 0;
    list->nwords = 0;
    list->scores = 0;
    list->f172[16] = 0;
    return list;
}
