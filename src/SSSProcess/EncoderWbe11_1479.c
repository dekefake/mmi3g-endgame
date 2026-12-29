/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "gdmres/gdmres.h"

union GdmResSlot *GdmRes_PopSlots(struct GdmRes *res, int count) __asm__("FUN_080a7c74");

union GdmResSlot *GdmRes_PopSlots(struct GdmRes *res, int count)
{
    GdmRes_MoveStack(res, -count);
    if (res->error != 0)
        return 0;
    return res->stack + res->sp;
}
