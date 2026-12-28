/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse -fno-omit-frame-pointer */
#include "player.h"

void *internStarRec_PAL_malloc(unsigned int size);
int GCFStruct_CreateEvnt(const char *addr, const char *name, struct GCFStruct **event);
int StarRec_LL_addLast(void *l, void *item);

struct PlayMarkerParam {
    int f0;
    const unsigned short *name;
};

int playerSetMarkerEvent(struct PlayMarkerParam *param, struct PromptInst *inst) __asm__("FUN_080652c0");

int playerSetMarkerEvent(struct PlayMarkerParam *param, struct PromptInst *inst)
{
    char *name = 0;
    struct GCFStruct *event = 0;
    int ret = 0;
    struct PromptMarker *marker;

    if (inst == 0) {
        ret = 1;
    } else if (inst->cdispatcher == 0) {
        ret = 1;
    } else if (param == 0) {
        ret = 1;
        CDispatcher_SendError2Router(inst->cdispatcher, "prompt: playerSetMarkerEvent(), invalid parameter param");
    } else if (param->name == 0) {
        ret = 1;
        CDispatcher_SendError2Router(inst->cdispatcher,
            "prompt: playerSetMarkerEvent(), invalid parameter pParam->marker.pMarkerName");
    } else if (inst->f92 != 0) {
        ret = 1;
        CDispatcher_SendError2Router(inst->cdispatcher,
            "prompt: playerSetMarkerEvent(), invalid parameter pPromptInstHdl->pMarkerEventGCFStruct");
    } else if (inst->markerDelayMutex == 0) {
        ret = 1;
        CDispatcher_SendError2Router(inst->cdispatcher,
            "prompt: playerSetMarkerEvent(), invalid parameter pPromptInstHdl->pMarkerDelayLL_Mutex");
    } else if (inst->gcf == 0) {
        ret = 1;
        CDispatcher_SendError2Router(inst->cdispatcher,
            "prompt: playerSetMarkerEvent(), invalid parameter pPromptInstHdl->pRespGCFStruct");
    } else if (inst->gcf->dst == 0) {
        ret = 1;
        CDispatcher_SendError2Router(inst->cdispatcher,
            "prompt: playerSetMarkerEvent(), invalid parameter pPromptInstHdl->pRespGCFStruct->gcfheader.dest_addr");
    } else if (inst->gcf->dst[0] == 0) {
        ret = 1;
        CDispatcher_SendError2Router(inst->cdispatcher,
            "prompt: playerSetMarkerEvent(), invalid parameter "
            "pPromptInstHdl->pRespGCFStruct->gcfheader.dest_addr->name");
    } else {
        if (convertPRSTRING2GCFString(param->name, &name) != 1) {
            ret = 4;
            CDispatcher_SendError2Router(inst->cdispatcher,
                "prompt: playerSetMarkerEvent(), convertPRSTRING2GCFString() failed");
        } else if (name == 0) {
            ret = 4;
            CDispatcher_SendError2Router(inst->cdispatcher,
                "prompt: playerSetMarkerEvent(), converted marker name invalid");
        } else if (GCFStruct_CreateEvnt(inst->gcf->dst[0], name, &event) != 0) {
            ret = 4;
            CDispatcher_SendError2Router(inst->cdispatcher,
                "prompt: playerSetMarkerEvent(), GCFStruct_CreateEvnt() failed");
        } else {
            if (StarRec_PAL_MutexWait(inst->markerDelayMutex) != 0) {
                CDispatcher_SendError2Router(inst->cdispatcher,
                    "prompt: playerSetMarkerEvent(), StarRec_PAL_MutexWait() failed");
            }
            if (inst->f192 == 0 && inst->f196 == 0) {
                if (playerSendMarkerEvent(inst, &event) != 0) {
                    ret = 4;
                    CDispatcher_SendError2Router(inst->cdispatcher,
                        "prompt: playerSetMarkerEvent(), playerSendMarkerEvent() failed");
                }
            } else {
                inst->f92 = event;
                marker = internStarRec_PAL_malloc(sizeof(struct PromptMarker));
                if (marker == 0) {
                    ret = 4;
                    CDispatcher_SendError2Router(inst->cdispatcher,
                        "prompt: playerSetMarkerEvent(), Can not allocate memory");
                } else {
                    marker->gcf = inst->f92;
                    marker->numPackets = inst->f192;
                    if (StarRec_LL_addLast(inst->markers, marker) != 0) {
                        marker->gcf = 0;
                        internStarRec_PAL_free(marker);
                        ret = 4;
                        CDispatcher_SendError2Router(inst->cdispatcher,
                            "prompt: playerSetMarkerEvent(), StarRec_LL_addLast() failed");
                    }
                }
            }
            if (StarRec_PAL_MutexSignal(inst->markerDelayMutex) != 0) {
                CDispatcher_SendError2Router(inst->cdispatcher,
                    "prompt: playerSetMarkerEvent(), StarRec_PAL_MutexSignal() failed");
            }
            if (ret != 0) {
                GCFStruct_FreeGCFStruct(inst->f92);
                inst->f92 = 0;
            }
            event = 0;
        }
        if (name != 0) {
            internStarRec_PAL_free(name);
            name = 0;
        }
    }
    return ret;
}
