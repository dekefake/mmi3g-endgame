/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "saip/saipmodule.h"

int SAIPDbgData_ModeListGetNext(struct SAIPDbgData *dbg, struct GCFStruct **gcf) __asm__("FUN_0809a35c");

int SAIPDbgData_ModeListGetNext(struct SAIPDbgData *dbg, struct GCFStruct **gcf)
{
    int ret = 1;

    if (dbg == 0)
        ret = 5;
    else if (gcf == 0)
        ret = 4;
    else if (dbg->lastRequest != 0) {
        *gcf = dbg->lastRequest->gcf;
        dbg->lastRequest = dbg->lastRequest->next;
    } else
        *gcf = 0;
    return ret;
}
