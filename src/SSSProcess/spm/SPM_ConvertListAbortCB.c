/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse -fno-omit-frame-pointer */
#include "callback.h"

int SPM_ConvertListAbortCB(void *data, struct GCFStruct *msg) __asm__("FUN_08072588");

int SPM_ConvertListAbortCB(void *data, struct GCFStruct *msg)
{
    struct SPM *spm = data;
    void *converter = 0;
    struct SPMMsg *threadMsg = 0;
    struct GCFStruct *resp = 0;

    if (spm == 0 || msg == 0)
        return 1;
    converter = spm->converter;
    if (converter == 0) {
        CDispatcher_SendError2Router(spm->cdispatcher, "SPM_ConvertListAbortCB: no Converter instance exists.");
        return 1;
    }
    if (msg->type != 1) {
        CDispatcher_SendError2Router(spm->cdispatcher, "SPM_ConvertListAbortCB: Invalid GCF message type");
        return 0;
    }
    switch (SPMConvert_GetState(converter)) {
    case 4:
        if (BuildAndSendSimpleResp(spm->cdispatcher, 6, msg) != 1)
            return 1;
        break;
    case 0:
    case 1:
    case 3:
        if (BuildAndSendSimpleResp(spm->cdispatcher, 1, msg) != 1)
            return 1;
        break;
    case 2:
        if (SPMConvert_SetAbortFlag(spm->converter, 1) != 1) {
            CDispatcher_SendError2Router(spm->cdispatcher, "SPM_ConvertListAbortCB: SPMConvertSetAbortFlag() failed");
            if (BuildAndSendSimpleResp(spm->cdispatcher, 6, msg) != 1)
                return 1;
            break;
        }
        if (SPMConvert_SetAbort(spm->converter) != 1) {
            CDispatcher_SendError2Router(spm->cdispatcher, "SPM_ConvertListAbortCB: SPMConvertSetAbort() failed");
            if (BuildAndSendSimpleResp(spm->cdispatcher, 6, msg) != 1)
                return 1;
            break;
        }
        threadMsg = SPMMsg_Create(7);
        if (threadMsg == 0) {
            CDispatcher_SendError2Router(spm->cdispatcher,
                "SPM_ConvertListAbortCB(): ***ERROR*** create msg for thread failed");
            if (BuildAndSendSimpleResp(spm->cdispatcher, 6, msg) == 1)
                return 0;
            return 1;
        }
        if (SPMConvert_InitResponse(&resp, msg) != 1) {
            SPMMsg_Free(&threadMsg);
            CDispatcher_SendError2Router(spm->cdispatcher,
                "SPM_ConvertListAbortCB: SPMConvertInitRespGCFStruct() failed");
            if (BuildAndSendSimpleResp(spm->cdispatcher, 6, msg) == 1)
                return 0;
            return 1;
        }
        if (SPMMsgAddGCFParam(threadMsg, "result_GCFStruct", resp) != 1) {
            SPMMsg_Free(&threadMsg);
            CDispatcher_SendError2Router(spm->cdispatcher, "SPM_ConvertListAbortCB: SPMMsgAddGCFStructParam() failed");
            SPMConvert_FreeResponse(&resp);
            if (BuildAndSendSimpleResp(spm->cdispatcher, 6, msg) == 1)
                return 0;
            return 1;
        }
        if (MsgQueue_SendMsg(SPMConvert_GetQueue(converter), threadMsg, 0) != 0) {
            SPMMsg_Free(&threadMsg);
            CDispatcher_SendError2Router(spm->cdispatcher,
                "SPM_ConvertListAbortCB(): ***ERROR*** could not send msg to the convert thread");
            if (BuildAndSendSimpleResp(spm->cdispatcher, 6, msg) == 1)
                return 0;
            return 1;
        }
        if (StarRec_PAL_SemaWait(SPMConvert_GetDoneSema(spm->converter)) != 0) {
            CDispatcher_SendError2Router(spm->cdispatcher, "SPM_ConvertListAbortCB: StarRec_PAL_SemaWait() failed");
            return 1;
        }
        break;
    }
    return 0;
}
