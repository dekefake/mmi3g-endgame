/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "callback.h"

int SPM_MatchAbortCB(void *data, struct GCFStruct *msg) __asm__("FUN_08073260");

int SPM_MatchAbortCB(void *data, struct GCFStruct *msg)
{
    struct SPM *spm = data;
    void *matcher = 0;
    struct SPMMsg *threadMsg = 0;
    struct GCFStruct *resp = 0;

    if (spm == 0 || msg == 0)
        return 1;
    matcher = spm->matcher;
    if (matcher == 0) {
        CDispatcher_SendError2Router(spm->cdispatcher, "SPM_MatchAbortCB: no Matcher instance exists.");
        return 1;
    }
    if (msg->type != GCF_CALL) {
        CDispatcher_SendError2Router(spm->cdispatcher, "SPM_MatchAbortCB: Invalid GCF message type");
        return 0;
    }
    switch (SPMMatchGetState(matcher)) {
    case 1:
    case 3:
        if (BuildAndSendSimpleResp(spm->cdispatcher, 1, msg) != 1)
            return 1;
        break;
    case 2:
        if (SPMMatchSetAbortFlag(spm->matcher, 1) != 1) {
            CDispatcher_SendError2Router(spm->cdispatcher,
                "SPM_MatchAbortCB(): ***ERROR*** SPMMatchSetAbortFlag() failed");
            if (BuildAndSendSimpleResp(spm->cdispatcher, 6, msg) == 1)
                return 0;
            return 1;
        }
        if (SPMMatchSetAbort(spm->matcher) != 1) {
            CDispatcher_SendError2Router(spm->cdispatcher, "SPM_MatchAbortCB: SPMMatchSetAbort() failed");
            if (BuildAndSendSimpleResp(spm->cdispatcher, 6, msg) != 1)
                return 1;
        }
        threadMsg = SPMMsg_Create(7);
        if (threadMsg == 0) {
            CDispatcher_SendError2Router(spm->cdispatcher,
                "SPM_MatchAbortCB(): ***ERROR*** create msg for thread failed");
            if (BuildAndSendSimpleResp(spm->cdispatcher, 6, msg) == 1)
                return 0;
            return 1;
        }
        if (SPMMatchInitRespGCFStruct(&resp, msg) != 1) {
            CDispatcher_SendError2Router(spm->cdispatcher, "SPM_MatchWaitCB: SPMMatchInitRespGCFStruct() failed");
            SPMMsg_Free(&threadMsg);
            if (BuildAndSendSimpleResp(spm->cdispatcher, 6, msg) == 1)
                return 0;
            return 1;
        }
        if (SPMMsgAddGCFStructParam(threadMsg, "result_GCFStruct", resp) != 1) {
            SPMMsg_Free(&threadMsg);
            SPMMatchFreeRespGCFStruct(&resp);
            CDispatcher_SendError2Router(spm->cdispatcher, "SPM_MatchWaitCB: SPMMsgAddGCFStructParam() failed");
            if (BuildAndSendSimpleResp(spm->cdispatcher, 6, msg) == 1)
                return 0;
            return 1;
        }
        if (MsgQueue_SendMsg(SPMMatchGetQueue(matcher), threadMsg, 0) != 0) {
            SPMMsg_Free(&threadMsg);
            SPMMatchFreeRespGCFStruct(&resp);
            CDispatcher_SendError2Router(spm->cdispatcher,
                "SPM_MatchAbortCB(): ***ERROR*** could not send msg to the convert thread");
            if (BuildAndSendSimpleResp(spm->cdispatcher, 6, msg) == 1)
                return 0;
            return 1;
        }
        if (StarRec_PAL_SemaWait(SPMMatchGetDoneSema(spm->matcher)) != 0) {
            CDispatcher_SendError2Router(spm->cdispatcher, "SPM_MatchAbortCB: StarRec_PAL_SemaWait() failed");
            if (BuildAndSendSimpleResp(spm->cdispatcher, 6, msg) == 1)
                return 0;
            return 1;
        }
        break;
    case 0:
        CDispatcher_SendError2Router(spm->cdispatcher, "SPM_MatchAbortCB(): matcher not configured. ");
        if (BuildAndSendSimpleResp(spm->cdispatcher, 6, msg) != 1)
            return 1;
        break;
    case 4:
        if (BuildAndSendSimpleResp(spm->cdispatcher, 6, msg) != 1)
            return 1;
        break;
    }
    return 0;
}
