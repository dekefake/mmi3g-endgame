/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse -fno-omit-frame-pointer */
#include "dsrservice.h"

int SSDsr_ResultTimeout(void *timer, struct SSDsr *dsr)
{
    int ret = -1;

    if (dsr != 0 && dsr->router != 0) {
        if (timer == 0)
            CDispatcher_SendError2Router(dsr->router, "SSDSR_GetRecogResultTimeout_cb: Timer handle not initialized");
        else
            ret = SSDsr_CallWhenIdle(dsr, SSDsr_AbortRecog, dsr) == 1 ? 0 : -1;
    }
    return ret;
}

