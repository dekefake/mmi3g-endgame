/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "gdmres/gdmres.h"

void *GdmResPool_AllocZero(struct GdmRes *res, struct GdmResPool *pool) __asm__("FUN_080a7a14");

void *GdmResPool_AllocZero(struct GdmRes *res, struct GdmResPool *pool)
{
    void *item = GdmResPool_Get(res, pool);

    if (item != 0)
        GdmRes_memset(item, 0, pool->size);
    return item;
}
