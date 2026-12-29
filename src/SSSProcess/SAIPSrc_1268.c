/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "saip/saipmodule.h"

int SaipEventLists_Append(struct SaipEventLists *lists, struct SaipEvent *event, const char *trigger)
    __asm__("FUN_0809ad50");

int SaipEventLists_Append(struct SaipEventLists *lists, struct SaipEvent *event, const char *trigger)
{
    int ret = 1;

    if (lists == 0 || event == 0 || trigger == 0)
        ret = 3;
    else if (StarRec_PAL_strcmp(trigger, "SAIP_PRE_MODE_SWITCH") == 0) {
        if (lists->lists[0] != 0)
            event->next = lists->lists[0];
        lists->lists[0] = event;
    } else if (StarRec_PAL_strcmp(trigger, "SAIP_CYCLE_TIME") == 0)
        ret = 10;
    else
        ret = 3;
    return ret;
}
