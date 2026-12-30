/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "searchtask.h"

void SearchTask_Destroy(struct SearchTask **task)
{
    struct SearchTask *t = *task;

    if (t == 0)
        return;
    SearchTask_Free(t);
    if (t->chart != 0)
        Chart_Free(t->chart);
    internStarRec_PAL_free(*task);
    *task = 0;
}

int SearchTask_Create(struct SearchTask **out, int count)
{
    struct SearchTask *t = internStarRec_PAL_calloc(sizeof(*t), 1);

    *out = t;
    if (t == 0)
        return 0xc610;
    t->chart = Chart_Create(count);
    if (t->chart == 0) {
        SearchTask_Destroy(out);
        return 0xc681;
    }
    t->info = 0;
    t->records = 0;
    t->words.count = 0;
    t->words.size = 0;
    t->pending = 0;
    return 0;
}
