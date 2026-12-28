/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse -fno-omit-frame-pointer */
#include "amxsvccomp.h"

int AmxSvcComp_AddInputChannel(struct AmxSvcComp *comp, const char *name, void **channel) __asm__("FUN_0806f9a0");

int AmxSvcComp_AddInputChannel(struct AmxSvcComp *comp, const char *name, void **channel)
{
    int ret = 0;

    if (comp == 0) {
        ret = 1;
    } else if (name == 0) {
        CDispatcher_SendError2Router(comp->cdispatcher,
            "AmxSvcComp_AddInputChannel(): invalid parameter 'pChannelName'.");
        ret = 1;
    } else if (channel == 0) {
        CDispatcher_SendError2Router(comp->cdispatcher,
            "AmxSvcComp_AddInputChannel(): invalid parameter 'ppChannelHandle'.");
        ret = 1;
    } else {
        ret = AudioMatrix_AddInputChannel(comp->matrix, name, channel);
        if (ret != 0)
            CDispatcher_SendError2Router(comp->cdispatcher,
                "AmxSvcComp_AddInputChannel(): AudioMatrix_AddInputChannel() failed.");
    }
    return ret;
}
