/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse -fno-omit-frame-pointer */
#include "callback.h"

int BuildAndSendGetRecResultResp(void *cdispatcher, int status, struct GCFStruct *msg) __asm__("FUN_08070f58");
int SPM_MatchResetResultCB(void *data, struct GCFStruct *msg) __asm__("FUN_080737cc");

int SPM_MatchResetResultCB(void *data, struct GCFStruct *msg)
{
    struct SPM *spm = data;
    void *matcher = 0;
    struct SPMMsg *threadMsg = 0;
    struct GCFStruct *resp = 0;

    if (spm == 0 || msg == 0)
        return 1;
    matcher = spm->matcher;
    if (matcher == 0) {
        CDispatcher_SendError2Router(spm->cdispatcher, "SPM_MatchResetResultCB: no Matcher instance exists.");
        return 1;
    }
    if (msg->type != 1) {
        CDispatcher_SendError2Router(spm->cdispatcher, "SPM_MatchResetResultCB: Invalid GCF message type");
        return 0;
    }
    if (SPMCheck_GetState(matcher) == 0) {
        CDispatcher_SendError2Router(spm->cdispatcher, "SPM_MatchResetResultCB: Matcher  not configured.");
        if (BuildAndSendSimpleResp(spm->cdispatcher, 6, msg) == 1)
            return 0;
        return 1;
    }
    if (SPMCheck_GetState(matcher) == 2) {
        CDispatcher_SendError2Router(spm->cdispatcher, "SPM_MatchResetResultCB: matching process running");
        if (BuildAndSendSimpleResp(spm->cdispatcher, 6, msg) == 1)
            return 0;
        return 1;
    }
    threadMsg = SPMMsg_Create(3);
    if (threadMsg == 0) {
        CDispatcher_SendError2Router(spm->cdispatcher,
            "SPM_MatchResetResultCB(): ***ERROR*** create msg for thread failed");
        BuildAndSendSimpleResp(spm->cdispatcher, 6, msg);
        return 1;
    }
    if (SPMInitResponse(&resp, msg) != 1) {
        CDispatcher_SendError2Router(spm->cdispatcher, "SPM_MatchGetResultCB: SPMMatchInitRespGCFStruct() failed");
        if (BuildAndSendSimpleResp(spm->cdispatcher, 6, msg) == 1)
            return 0;
        return 1;
    }
    if (SPMMsgAddGCFParam(threadMsg, "result_GCFStruct", resp) != 1) {
        CDispatcher_SendError2Router(spm->cdispatcher, "SPM_MatchGetResultCB: SPMMsgAddGCFStructParam() failed");
        SPMFreeResponse(&resp);
        if (BuildAndSendSimpleResp(spm->cdispatcher, 6, msg) == 1)
            return 0;
        return 1;
    }
    if (MsgQueue_SendMsg(SPMMatch_GetQueue(matcher), threadMsg, 0) != 0) {
        SPMMsg_Free(&threadMsg);
        CDispatcher_SendError2Router(spm->cdispatcher,
            "SPM_MatchResetResultCB(): ***ERROR*** could not send msg to the convert thread");
        BuildAndSendGetRecResultResp(spm->cdispatcher, 6, msg);
        return 1;
    }
    if (StarRec_PAL_SemaWait(SPMMatch_GetDoneSema(spm->matcher)) != 0) {
        CDispatcher_SendError2Router(spm->cdispatcher, "SPM_MatchResetResultCB: StarRec_PAL_SemaWait() failed");
        BuildAndSendGetRecResultResp(spm->cdispatcher, 6, msg);
        return 1;
    }
    return 0;
}
