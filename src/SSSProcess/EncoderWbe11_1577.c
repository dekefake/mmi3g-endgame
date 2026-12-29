/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "starrec/dsr.h"

void *internStarRec_PAL_calloc(unsigned int count, unsigned int size);
void SearchTask_Free(struct SearchTask *task) __asm__("FUN_080b2090");
void Search_Free(struct Search *search) __asm__("FUN_0810f81c");
struct Search *Chart_Create(int count) __asm__("FUN_0810f8b8");

void SearchTask_Destroy(struct SearchTask **task) __asm__("FUN_080b20f8");

void SearchTask_Destroy(struct SearchTask **task)
{
    struct SearchTask *t = *task;

    if (t == 0)
        return;
    SearchTask_Free(t);
    if (t->search != 0)
        Search_Free(t->search);
    internStarRec_PAL_free(*task);
    *task = 0;
}

int SearchTask_Create(struct SearchTask **out, int count) __asm__("FUN_080b2140");

int SearchTask_Create(struct SearchTask **out, int count)
{
    struct SearchTask *t = internStarRec_PAL_calloc(sizeof(*t), 1);

    *out = t;
    if (t == 0)
        return 50704;
    t->search = Chart_Create(count);
    if (t->search == 0) {
        SearchTask_Destroy(out);
        return 50817;
    }
    t->buffer = 0;
    t->records = 0;
    t->f20[0] = 0;
    t->f20[1] = 0;
    t->pending = 0;
    return 0;
}
