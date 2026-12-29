/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "saip/saipmodule.h"

int SAIP_SendGCFStruct2Router(struct Saip *saip, struct GCFStruct *gcf) __asm__("FUN_08098ad0");

int SAIP_SendGCFStruct2Router(struct Saip *saip, struct GCFStruct *gcf)
{
    int ret = 1;

    if (saip == 0 || gcf == 0 || saip->cdispatcher == 0
        || CDispatcher_SendGCFStruct2Router(saip->cdispatcher, gcf) != 0)
        ret = 3;
    return ret;
}
