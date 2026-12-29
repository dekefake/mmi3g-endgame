/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "audiomatrix/amxsvccomp.h"

int sAmxSvcComp_CbCtrlReset(struct AmxSvcComp *comp, void *message) __asm__("FUN_0806e8b0");

int sAmxSvcComp_CbCtrlReset(struct AmxSvcComp *comp, void *message)
{
    int ret = 0;

    if (comp == 0)
        ret = 1;
    else if (message == 0) {
        CDispatcher_SendError2Router(comp->cdispatcher, "AmxSvcComp_Init(): invalid parameter 'pMessage'.");
        ret = 1;
    } else if (sAmxSvcComp_SetMode(comp, "*", 1) != 0) {
        CDispatcher_SendError2Router(comp->cdispatcher,
            "sAmxSvcComp_CbCtrlReset(): sAmxSvcComp_SetMode() failed.");
        ret = 1;
    }
    return ret;
}
