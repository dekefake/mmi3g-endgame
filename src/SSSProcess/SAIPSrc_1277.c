/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "saip/saipmodule.h"

int SaipEventLists_RemoveElem(struct SaipEventLists *lists, struct GCFStruct *gcf) __asm__("FUN_0809b368");

int SaipEventLists_RemoveElem(struct SaipEventLists *lists, struct GCFStruct *gcf)
{
    const char *dest = 0;
    const char *trigger = 0;

    if (lists == 0 || gcf == 0)
        return 3;
    if (GCFStruct_GetIdentifier(gcf, "event_trigger", &trigger) != 0)
        return 3;
    if (GCFStruct_GetString(gcf, "evnt_dest_addr", &dest) != 0)
        return 3;
    return SaipEventLists_Remove(lists, trigger, dest);
}
