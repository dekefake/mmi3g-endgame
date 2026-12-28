/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse -fno-omit-frame-pointer */
#include "callback.h"

int SPM_ConvertListWaitCB(void *data, struct GCFStruct *msg) __asm__("FUN_080723ac");

int SPM_ConvertListWaitCB(void *data, struct GCFStruct *msg)
{
    struct SPM *spm = data;
    void *converter = 0;
    struct SPMMsg *threadMsg = 0;
    struct GCFStruct *resp = 0;

    if (spm == 0 || msg == 0)
        return 1;
    converter = spm->converter;
    if (converter == 0) {
        CDispatcher_SendError2Router(spm->cdispatcher, "SPM_ConvertListWaitCB: no Converter instance exists.");
        return 1;
    }
    if (msg->type != 1) {
        CDispatcher_SendError2Router(spm->cdispatcher, "SPM_ConvertListWaitCB: Invalid GCF message type");
        return 0;
    }
    switch (SPMConvert_GetState(converter)) {
    case 1:
        if (BuildAndSendSimpleResp(spm->cdispatcher, 1, msg) != 1)
            return 1;
        break;
    case 4:
        if (SPMConvert_GetError(converter) == 5) {
            if (BuildAndSendSimpleResp(spm->cdispatcher, 5, msg) != 1)
                return 1;
        } else {
            if (BuildAndSendSimpleResp(spm->cdispatcher, 6, msg) != 1)
                return 1;
        }
        break;
    case 0:
        if (BuildAndSendSimpleResp(spm->cdispatcher, 6, msg) != 1)
            return 1;
        break;
    case 2:
        threadMsg = SPMMsg_Create(4);
        if (threadMsg == 0) {
            CDispatcher_SendError2Router(spm->cdispatcher,
                "SPM_ConvertListWaitCB(): ***ERROR*** create msg for thread failed");
            if (BuildAndSendSimpleResp(spm->cdispatcher, 6, msg) == 1)
                return 0;
            return 1;
        }
        if (SPMConvert_InitResponse(&resp, msg) != 1) {
            SPMMsg_Free(&threadMsg);
            CDispatcher_SendError2Router(spm->cdispatcher, "SPM_ConvertListCB: SPMConvertInitRespGCFStruct() failed");
            if (BuildAndSendSimpleResp(spm->cdispatcher, 6, msg) == 1)
                return 0;
            return 1;
        }
        if (SPMMsgAddGCFParam(threadMsg, "result_GCFStruct", resp) != 1) {
            SPMMsg_Free(&threadMsg);
            CDispatcher_SendError2Router(spm->cdispatcher, "SPM_ConvertListCB: SPMMsgAddGCFStructParam() failed");
            if (BuildAndSendSimpleResp(spm->cdispatcher, 6, msg) == 1)
                return 0;
            return 1;
        }
        if (MsgQueue_SendMsg(SPMConvert_GetQueue(converter), threadMsg, 0) != 0) {
            SPMMsg_Free(&threadMsg);
            CDispatcher_SendError2Router(spm->cdispatcher,
                "SPM_ConvertListWaitCB(): ***ERROR*** could not send msg to the convert thread");
            if (BuildAndSendSimpleResp(spm->cdispatcher, 6, msg) == 1)
                return 0;
            return 1;
        }
        break;
    case 3:
        if (BuildAndSendSimpleResp(spm->cdispatcher, 3, msg) != 1)
            return 1;
        break;
    }
    return 0;
}
