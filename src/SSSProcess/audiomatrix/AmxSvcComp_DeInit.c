/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse -fno-omit-frame-pointer */
#include "amxsvccomp.h"

int AmxSvcComp_DeInit(struct AmxSvcComp **pcomp) __asm__("FUN_0806fc34");

int AmxSvcComp_DeInit(struct AmxSvcComp **pcomp)
{
    int ret = 0;
    struct AmxSvcComp *comp = 0;

    if (pcomp == 0 || *pcomp == 0) {
        ret = 1;
    } else {
        comp = *pcomp;
        if (StarRec_PAL_MutexWait(comp->mutex) != 0) {
            CDispatcher_SendError2Router(comp->cdispatcher, "AmxSvcComp_DeInit(): StarRec_PAL_MutexWait() failed.");
            ret = 1;
        } else if (AudioMatrix_StopMatrix(comp->matrix) != 0) {
            CDispatcher_SendError2Router(comp->cdispatcher, "AmxSvcComp_DeInit(): AudioMatrix_StopMatrix() failed.");
            ret = 1;
        } else if (AudioMatrix_DeInit(&comp->matrix) != 0) {
            CDispatcher_SendError2Router(comp->cdispatcher, "AmxSvcComp_DeInit(): AudioMatrix_DeInit() failed.");
            ret = 1;
        } else {
            sAmxSvcComp_FreeModeData(&comp->modeData);
            if (sAmxSvcComp_FreeMultiModeList(comp) != 0) {
                CDispatcher_SendError2Router(comp->cdispatcher,
                    "AudioMatrix_DeInit(): sAmxSvcComp_FreeMultiModeList() failed.");
                ret = 1;
            } else if (StarRec_PAL_MutexDeInit(&comp->mutex) != 0) {
                CDispatcher_SendError2Router(comp->cdispatcher,
                    "AmxSvcComp_DeInit(): StarRec_PAL_MutexDeInit() failed.");
                ret = 1;
            } else {
                internStarRec_PAL_free(comp);
                *pcomp = 0;
            }
        }
    }
    return ret;
}
