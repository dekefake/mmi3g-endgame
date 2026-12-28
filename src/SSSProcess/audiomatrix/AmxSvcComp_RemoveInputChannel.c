/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse -fno-omit-frame-pointer */
#include "amxsvccomp.h"

int AmxSvcComp_RemoveInputChannel(struct AmxSvcComp *comp, void *channel) __asm__("FUN_0806fa08");

int AmxSvcComp_RemoveInputChannel(struct AmxSvcComp *comp, void *channel)
{
    int ret = 1;

    if (comp == 0) {
        ret = 1;
    } else if (channel == 0) {
        CDispatcher_SendError2Router(comp->cdispatcher,
            "AmxSvcComp_RemoveInputChannel(): invalid parameter 'pInputChannel'.");
        ret = 1;
    } else {
        ret = AudioMatrix_RemoveInputChannel(comp->matrix, channel);
        if (ret != 0)
            CDispatcher_SendError2Router(comp->cdispatcher,
                "AmxSvcComp_RemoveInputChannel(): AudioMatrix_RemoveInputChannel() failed.");
    }
    return ret;
}
