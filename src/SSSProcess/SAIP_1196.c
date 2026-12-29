/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "saip/saipmodule.h"

int SAIPDbgData_ClearRequests(struct SAIPDbgData *dbg) __asm__("FUN_0809a144");

int SAIP_ResetDbgModes(struct Saip *saip) __asm__("FUN_080985e4");

int SAIP_ResetDbgModes(struct Saip *saip)
{
    int ret = 3;

    if (saip != 0)
        ret = SAIPDbgData_ClearRequests(saip->dbgData);
    return ret;
}
