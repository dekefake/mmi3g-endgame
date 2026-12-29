/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "gdmres/gdmres.h"

struct GdmResValue *GdmRes_AllocArray(struct GdmRes *res, unsigned int n, int refs) __asm__("FUN_080a8028");

struct GdmResValue *GdmRes_AllocArray(struct GdmRes *res, unsigned int n, int refs)
{
    return GdmRes_NewList(res, n, refs == 0);
}
