/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "gdmres/gdmres.h"

void *GdmResPool_Get(struct GdmRes *res, struct GdmResPool *pool)
{
    struct GdmResItem *item;

    if (pool->free == 0) {
        if (GdmResPool_Grow(res, pool) == 0) {
            res->error = 1;
            return 0;
        }
    }
    item = pool->free;
    pool->free = item->next;
    return item;
}
