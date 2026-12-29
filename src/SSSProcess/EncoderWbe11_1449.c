/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "gdmres/gdmres.h"

void *GdmResPool_AllocZero(struct GdmRes *res, struct GdmResPool *pool) __asm__("FUN_080a7a14");

struct GdmResValue *GdmRes_NewValue(struct GdmRes *res) __asm__("FUN_080a6f78");

struct GdmResValue *GdmRes_NewValue(struct GdmRes *res)
{
    struct GdmResValue *value = GdmResPool_AllocZero(res, res->valuePool);

    if (value == 0) {
        res->error = 1;
        return 0;
    }
    value->refs = 1;
    return value;
}
