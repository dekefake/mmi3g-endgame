/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "gdmres/gdmres.h"

void *GdmResPool_AllocZero(struct GdmRes *res, struct GdmResPool *pool) __asm__("FUN_080a7a14");

struct GdmResNode *GdmRes_AllocResult(struct GdmRes *res) __asm__("FUN_080a7f78");

struct GdmResNode *GdmRes_AllocResult(struct GdmRes *res)
{
    return GdmResPool_AllocZero(res, res->nodePool);
}

struct GdmResValue *GdmRes_AllocRanges(struct GdmRes *res, int n) __asm__("FUN_080a7f94");

struct GdmResValue *GdmRes_AllocRanges(struct GdmRes *res, int n)
{
    struct GdmResValue *value = GdmRes_NewFields(res, n);

    if (value == 0)
        return 0;
    return value;
}
