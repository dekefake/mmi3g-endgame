/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse -fno-omit-frame-pointer */
#include "player.h"

int StarRec_LL_getLast(void *l, void *item);

int playerSetNumPacketDecodedMarkerLL(struct PromptInst *inst) __asm__("FUN_0806235c");

int playerSetNumPacketDecodedMarkerLL(struct PromptInst *inst)
{
    struct PromptMarker *marker = 0;
    int empty = 1;
    int ret = 0;

    if (inst == 0 || inst->markers == 0 || inst->markerDelayMutex == 0) {
        ret = 1;
    } else {
        if (StarRec_PAL_MutexWait(inst->markerDelayMutex) != 0) {
            CDispatcher_SendError2Router(inst->cdispatcher,
                "prompt: playerSetNumPacketDecodedMarkerLL(), StarRec_PAL_MutexWait() failed");
        }
        if (StarRec_LL_isEmpty(inst->markers, &empty) != 0) {
            CDispatcher_SendError2Router(inst->cdispatcher,
                "prompt: playerSetNumPacketDecodedMarkerLL(), StarRec_LL_isEmpty() failed");
            ret = 4;
        } else if (empty != 1) {
            if (StarRec_LL_getLast(inst->markers, &marker) != 0) {
                ret = 4;
                CDispatcher_SendError2Router(inst->cdispatcher,
                    "prompt: playerSetNumPacketDecodedMarkerLL(), StarRec_LL_getLast() failed");
            } else if (marker == 0) {
                ret = 4;
                CDispatcher_SendError2Router(inst->cdispatcher,
                    "prompt: playerSetNumPacketDecodedMarkerLL(), linked list element invalid");
            } else {
                marker->numPackets = inst->f192;
            }
        }
        if (StarRec_PAL_MutexSignal(inst->markerDelayMutex) != 0) {
            CDispatcher_SendError2Router(inst->cdispatcher,
                "prompt: playerSetNumPacketDecodedMarkerLL(), StarRec_PAL_MutexSignal() failed");
        }
    }
    return ret;
}
