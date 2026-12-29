/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "saipmodule.h"

int SaipEventLists_SetCycleTime(struct SaipEventLists *lists, struct SaipEvent *event, int time)
{
    int ret = 1;

    if (event == 0 || lists == 0)
        ret = 3;
    else
        event->cycleTime = time;
    return ret;
}
