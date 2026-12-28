/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse -fno-omit-frame-pointer */
#include "amxsvccomp.h"

int sAmxSvcComp_SendResponse(struct AmxSvcComp *comp, struct GCFStruct *msg, int error)
{
    int ret = 0;
    struct GCFStruct *resp = 0;

    if (comp == 0) {
        ret = 1;
    } else if (msg == 0) {
        CDispatcher_SendError2Router(comp->cdispatcher,
            "sAmxSvcComp_SendResponse(): invalid parameter 'pCallMessage '.");
        ret = 1;
    } else if (GCFStruct_CreateRespHeader(msg, &resp) != 0) {
        CDispatcher_SendError2Router(comp->cdispatcher,
            "sAmxSvcComp_SendResponse(): GCFStruct_CreateRespHeader() failed.");
        ret = 1;
    } else {
        if (error == 0) {
            if (GCFStruct_AppendIdentFV(resp, "error", "AudioMatrix_Error_None") != 0) {
                CDispatcher_SendError2Router(comp->cdispatcher,
                    "sAmxSvcComp_SendResponse(): GCFStruct_AppendIdentFV() failed.");
                ret = 1;
            }
        } else {
            if (GCFStruct_AppendIdentFV(resp, "error", "AudioMatrix_Error_Default") != 0) {
                CDispatcher_SendError2Router(comp->cdispatcher,
                    "sAmxSvcComp_SendResponse(): GCFStruct_AppendIdentFV() failed.");
                ret = 1;
            }
        }
        if (ret == 0) {
            if (CDispatcher_SendGCFStruct2Router(comp->cdispatcher, resp) != 0) {
                CDispatcher_SendError2Router(comp->cdispatcher,
                    "sAmxSvcComp_SendResponse(): CDispatcher_SendGCFStruct2Router() failed.");
                ret = 1;
            }
        }
    }
    if (ret != 0) {
        if (resp != 0)
            GCFStruct_FreeGCFStruct(resp);
    }
    return ret;
}
