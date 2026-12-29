/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "saip/saipmodule.h"

int SAIP_AddDbgRequest(struct Saip *saip, struct GCFStruct *gcf) __asm__("FUN_080982a8");

int SAIP_AddDbgRequest(struct Saip *saip, struct GCFStruct *gcf)
{
    int ret = 3;

    if (saip != 0) {
        if (gcf == 0)
            ret = 4;
        else
            ret = SAIPDbgData_AddRequest(saip->dbgData, gcf);
    }
    return ret;
}

int SAIP_ResetDbgStatus(struct Saip *saip) __asm__("FUN_080982d0");

int SAIP_ResetDbgStatus(struct Saip *saip)
{
    int ret = 3;

    if (saip != 0)
        ret = SAIPDbgData_Reset(saip->dbgData, saip->sse);
    return ret;
}
