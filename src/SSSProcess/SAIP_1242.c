/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "saip/saipmodule.h"

int SAIPDbgData_ClearRequests(struct SAIPDbgData *dbg) __asm__("FUN_0809a144");

int SAIPDbgData_ClearRequests(struct SAIPDbgData *dbg)
{
    int ret = 1;

    if (dbg == 0)
        ret = 5;
    else if (dbg->requests != 0)
        ret = SAIPDbgData_FreeRequests(dbg);
    return ret;
}

int SAIPDbgData_ModeListReset(struct SAIPDbgData *dbg) __asm__("FUN_0809a16c");

int SAIPDbgData_ModeListReset(struct SAIPDbgData *dbg)
{
    int ret = 1;

    if (dbg == 0)
        ret = 5;
    else
        dbg->lastRequest = dbg->requests;
    return ret;
}
