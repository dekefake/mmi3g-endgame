/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse -fno-omit-frame-pointer */
#include "callback.h"

int BuildAndSendGetRecResultResp(void *cdispatcher, int status, struct GCFStruct *msg) __asm__("FUN_08070f58");
int SPMCheckResultList(void *cdispatcher, const char *type, const char *name, char **path) __asm__("FUN_08078d80");
int SPM_MatchGetResultCB(void *data, struct GCFStruct *msg) __asm__("FUN_0807344c");

static inline int CreateGetResultMessage(struct SPM *spm, struct GCFStruct *gcf, struct SPMMsg **out)
{
    int type = 1;
    int ret = 1;
    const char *name = 0;
    char *path = 0;
    const char *column = 0;
    const char *typeName = 0;
    int *nRes = 0;
    struct SPMMsg *msg = 0;
    struct GCFStruct *resp = 0;

    if (GCFStruct_GetString(gcf, "result_list", &name) != 0) {
        CDispatcher_SendError2Router(spm->cdispatcher, "SPM_MatchGetResultCB: GCFStruct_GetString(result_list) failed");
        ret = 6;
    } else if (GCFStruct_GetString(gcf, "result_column", &column) != 0) {
        CDispatcher_SendError2Router(spm->cdispatcher,
            "CreateGetResultMessage: GCFStruct_GetString(result_column) failed");
        ret = 6;
    } else if (GCFStruct_GetInteger(gcf, "nRes", &nRes) != 0) {
        CDispatcher_SendError2Router(spm->cdispatcher, "CreateGetResultMessage: GCFStruct_GetInteger(nRes) failed");
        ret = 6;
    } else if (GCFStruct_GetIdentifier(gcf, "result_list_type", &typeName) != 0) {
        CDispatcher_SendError2Router(spm->cdispatcher,
            "CreateGetResultMessage: GCFStruct_GetIdentifier(result_list_type) failed");
        ret = 6;
    } else if (StarRec_PAL_strcmp(typeName, "SPM_RES_TEF") == 0) {
        type = 0;
    } else if (StarRec_PAL_strcmp(typeName, "SPM_RES_TXT") == 0) {
        type = 1;
    } else if (StarRec_PAL_strcmp(typeName, "SPM_RES_SML") == 0) {
        type = 2;
    } else {
        CDispatcher_SendError2Router(spm->cdispatcher, "CreateGetResultMessage: invalid result list type");
        ret = 4;
    }
    if (ret == 1) {
        if (StarRec_PAL_strcmp("", name) != 0) {
            if (SPMCheckResultList(spm->cdispatcher, typeName, name, &path) == 0 && path == 0)
                ret = 6;
        }
    }
    if (ret == 1) {
        if (SPMConvert_InitResponse(&resp, gcf) != 1) {
            CDispatcher_SendError2Router(spm->cdispatcher,
                "CreateGetResultMessage: SPMConvertInitRespGCFStruct() failed");
            ret = 6;
        }
    }
    if (ret == 1) {
        if ((msg = SPMMsg_Create(5)) == 0) {
            CDispatcher_SendError2Router(spm->cdispatcher,
                "CreateGetResultMessage: could not create msg for matcher thread");
            ret = 6;
        }
    }
    if (ret == 1 && nRes != 0) {
        if (SPMMsgAddStringParam(msg, "result_list_name", name) != 1 || SPMMsgAddStringParam(msg, "result_column",
            column) != 1 ||
            SPMMsgAddIntParam(msg, "nRes", *nRes) != 1 || SPMMsgAddIntParam(msg, "result_list_type", type) != 1 ||
            SPMMsgAddGCFParam(msg, "result_GCFStruct", resp) != 1) {
            ret = 6;
        } else if (path == 0) {
            if (SPMMsgAddStringParam(msg, "result_list", "") != 1)
                ret = 6;
        } else {
            if (SPMMsgAddStringParam(msg, "result_list", path) != 1)
                ret = 6;
        }
    }
    if (ret != 1) {
        if (msg != 0)
            SPMMsg_Free(&msg);
        else if (resp != 0)
            SPMConvert_FreeResponse(&resp);
    }
    if (path != 0)
        internStarRec_PAL_free(path);
    *out = msg;
    return ret;
}

int SPM_MatchGetResultCB(void *data, struct GCFStruct *msg)
{
    struct SPM *spm = data;
    struct SPMMsg *threadMsg = 0;
    int status;

    if (spm == 0 || msg == 0)
        return 1;
    if (msg->type != 1) {
        CDispatcher_SendError2Router(spm->cdispatcher, "SPM_MatchGetResultCB: Invalid GCF message type");
        return 1;
    }
    if (SPMCheck_GetState(spm->matcher) == 2) {
        CDispatcher_SendError2Router(spm->cdispatcher, "SPM_MatchGetResultCB: matching process running");
        status = 2;
    } else if (SPMCheck_GetState(spm->matcher) == 4) {
        CDispatcher_SendError2Router(spm->cdispatcher,
            "SPM_MatchGetResultCB: an error occurred during the matching process");
        status = 6;
    } else if (SPMCheck_GetState(spm->matcher) == 0) {
        CDispatcher_SendError2Router(spm->cdispatcher, "SPM_MatchGetResultCB: matcher not configured");
        status = 6;
    } else {
        status = CreateGetResultMessage(spm, msg, &threadMsg);
        if (status == 1 && threadMsg == 0)
            status = 6;
    }
    if (status == 1) {
        if (MsgQueue_SendMsg(SPMMatch_GetQueue(spm->matcher), threadMsg, 0) != 0) {
            SPMMsg_Free(&threadMsg);
            CDispatcher_SendError2Router(spm->cdispatcher,
                "SPM_MatchGetResultCB: could not send msg to the matcher thread");
            status = 6;
        } else if (StarRec_PAL_SemaWait(SPMMatch_GetDoneSema(spm->matcher)) != 0) {
            CDispatcher_SendError2Router(spm->cdispatcher, "SPM_MatchGetResultCB: StarRec_PAL_SemaWait() failed");
            status = 6;
        }
    }
    if (status != 1) {
        if (BuildAndSendGetRecResultResp(spm->cdispatcher, status, msg) != 1)
            CDispatcher_SendError2Router(spm->cdispatcher,
                "SPM_MatchGetResultCB: BuildAndSendGetRecResultResp() failed");
    }
    return 0;
}
