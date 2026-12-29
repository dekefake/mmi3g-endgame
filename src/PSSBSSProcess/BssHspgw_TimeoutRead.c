/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "bsshspgw.h"

int BssHspgw_TimeoutRead(struct BssHspgwInst *inst, void *gcf) __asm__("FUN_081b91b4");

int BssHspgw_TimeoutRead(struct BssHspgwInst *inst, void *gcf)
{
    int ret = 0;
    struct BssHspgwConn *c = 0;

    BSS_Lock();
    if (BssHspgw_CheckParams(inst, gcf) != 0)
        ret = 1;
    else if (BssHspgw_CheckInst(inst, gcf, 3) != 0)
        ret = 1;
    else if (BssHspgw_FindConn(inst, gcf, 6, &c) == 0) {
        GCFStruct_AppendStringFV(c->entry[6], "data", "");
        {
            int rv = BssHspgw_RespondCall(c, 6, "error", "READ_ERROR_NONE");
            register void *z __asm__("r2") = 0;
            int r;
            r = rv;
            ret = r;
            c->entry[6] = z;
        }
    } else
        ret = 1;
    BSS_Unlock();
    return ret;
}
