/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "gdmres/gdmres.h"

void *GdmResPool_AllocZero(struct GdmRes *res, struct GdmResPool *pool) __asm__("FUN_080a7a14");

struct GdmResCall *GdmRes_NewCall(struct GdmRes *res) __asm__("FUN_080a5aa0");

struct GdmResCall *GdmRes_NewCall(struct GdmRes *res)
{
    struct GdmResCall *call;

    res->call++;
    call = GdmResPool_AllocZero(res, res->callPool);
    if (call == 0) {
        res->error = 1;
        return 0;
    }
    call->next = res->calls;
    res->calls = call;
    call->id = res->call;
    call->func = res->event;
    call->f12 = 0;
    call->sp = -1;
    return call;
}
