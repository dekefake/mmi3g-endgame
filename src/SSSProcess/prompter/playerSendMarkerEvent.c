/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse -fno-omit-frame-pointer */
#include "player.h"

int playerSendMarkerEvent(struct PromptInst *inst, struct GCFStruct **event)
{
    int ret = 0;

    if (inst == 0 || inst->cdispatcher == 0) {
        ret = 1;
    } else if (event == 0) {
        CDispatcher_SendError2Router(inst->cdispatcher,
            "prompt: playerSendMarkerEvent(), invalid parameter ppMarkerEventGCFStruct.");
        ret = 1;
    } else if (*event == 0) {
        CDispatcher_SendError2Router(inst->cdispatcher,
            "prompt: playerSendMarkerEvent(), invalid parameter *ppMarkerEventGCFStruct.");
        ret = 1;
    } else {
        if (CDispatcher_SendGCFStruct2Router(inst->cdispatcher, *event) != 0) {
            CDispatcher_SendError2Router(inst->cdispatcher,
                "prompt: playerSendMarkerEvent(), CDispatcher_SendGCFStruct2Router() failed");
            ret = 4;
        }
        *event = 0;
    }
    return ret;
}
