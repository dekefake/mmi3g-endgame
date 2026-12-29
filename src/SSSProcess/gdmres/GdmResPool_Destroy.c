/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "gdmres.h"

void GdmResPool_Destroy(struct GdmRes *res, struct GdmResPool **pool)
{
    struct GdmResItem *block;
    struct GdmResItem *next;

    block = (*pool)->blocks;
    while (block != 0) {
        next = block->next;
        GdmResHeap_Free(res->heap, &block);
        block = next;
    }
    GdmResHeap_Free(res->heap, pool);
}
