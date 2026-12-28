/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse -fno-omit-frame-pointer */
#include "player.h"

int StarRec_LL_removeFirst(void *l);

static inline void playerCompareNumPacketDecodedMarkerLL(unsigned int numPackets, struct PromptInst *inst)
{
    struct PromptMarker *marker = 0;
    int empty = 1;

    if (inst->markers != 0 && inst->markerDelayMutex != 0) {
        if (StarRec_PAL_MutexWait(inst->markerDelayMutex) != 0) {
            CDispatcher_SendError2Router(inst->cdispatcher,
                "prompt: playerCompareNumPacketDecodedMarkerLL(), StarRec_PAL_MutexWait() failed");
        }
        if (StarRec_LL_isEmpty(inst->markers, &empty) != 0) {
            CDispatcher_SendError2Router(inst->cdispatcher,
                "prompt: playerCompareNumPacketDecodedMarkerLL(), StarRec_LL_isEmpty() failed");
        } else if (empty != 1) {
            if (StarRec_LL_getFirst(inst->markers, &marker) != 0) {
                CDispatcher_SendError2Router(inst->cdispatcher,
                    "prompt: playerCompareNumPacketDecodedMarkerLL(), StarRec_LL_getFirst() failed");
            } else if (marker == 0) {
                CDispatcher_SendError2Router(inst->cdispatcher,
                    "prompt: playerCompareNumPacketDecodedMarkerLL(), linked list element invalid");
            } else if (marker->numPackets == numPackets) {
                if (playerSendMarkerEvent(inst, &marker->gcf) != 0) {
                    CDispatcher_SendError2Router(inst->cdispatcher,
                        "prompt: playerCompareNumPacketDecodedMarkerLL(), playerSendMarkerEvent() failed");
                }
                internStarRec_PAL_free(marker);
                marker = 0;
                if (StarRec_LL_removeFirst(inst->markers) != 0) {
                    CDispatcher_SendError2Router(inst->cdispatcher,
                        "prompt: playerCompareNumPacketDecodedMarkerLL(), StarRec_LL_removeFirst() failed");
                }
            }
        }
        if (StarRec_PAL_MutexSignal(inst->markerDelayMutex) != 0) {
            CDispatcher_SendError2Router(inst->cdispatcher,
                "prompt: playerCompareNumPacketDecodedMarkerLL(), StarRec_PAL_MutexSignal() failed");
        }
    }
}

void playerAmxBufferCb(void *arg) __asm__("FUN_08065170");

void playerAmxBufferCb(void *arg)
{
    struct PlayCbData *data;

    if (arg != 0) {
        data = arg;
        if (data->aoWindowSema != 0) {
            if (data->inst != 0 && data->cb == 0) {
                if (data->f20 == 0 || (unsigned int)data->f16 <= data->f20)
                    playerCompareNumPacketDecodedMarkerLL(data->f16, data->inst);
            }
            StarRec_PAL_SemaSignal(data->aoWindowSema);
            if (data->cb != 0) {
                if (data->inst != 0)
                    data->cb(data->inst);
            }
        }
        internStarRec_PAL_free(data);
    }
}
