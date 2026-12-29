/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "saip/saipmodule.h"

int SaipEventLists_RemoveElem(struct SaipEventLists *lists, struct GCFStruct *gcf) __asm__("FUN_0809b368");

int SAIP_AddEvent(struct Saip *saip, struct GCFStruct *gcf) __asm__("FUN_080989a4");

int SAIP_AddEvent(struct Saip *saip, struct GCFStruct *gcf)
{
    int ret = 5;

    if (saip != 0) {
        ret = 4;
        if (gcf != 0) {
            ret = SaipEventLists_Add(saip->events, gcf);
            if (ret != 1)
                SAIP_SendError(saip, "SAIP_AddEvent: SAIPEvent_AddElem() failed.");
        }
    }
    return ret;
}

int SAIP_RemoveEvent(struct Saip *saip, struct GCFStruct *gcf) __asm__("FUN_080989f0");

int SAIP_RemoveEvent(struct Saip *saip, struct GCFStruct *gcf)
{
    int ret = 5;

    if (saip != 0) {
        ret = 4;
        if (gcf != 0) {
            ret = SaipEventLists_RemoveElem(saip->events, gcf);
            if (ret != 1)
                SAIP_SendError(saip, "SAIP_RemoveEvent: SAIPEvent_RemoveElem() failed.");
        }
    }
    return ret;
}
