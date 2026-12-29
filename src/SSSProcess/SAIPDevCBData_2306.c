/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "gdmres/gdmres.h"

void GdmResBits_Destroy(struct GdmRes *res, struct GdmResBits **bits) __asm__("FUN_080fc114");

void GdmResBits_Destroy(struct GdmRes *res, struct GdmResBits **bits)
{
    if (bits == 0 || *bits == 0)
        return;
    GdmResHeap_Free(res->heap, bits);
    *bits = 0;
}
