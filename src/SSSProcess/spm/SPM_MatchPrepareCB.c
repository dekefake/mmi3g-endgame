/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse -fno-omit-frame-pointer */
#include "callback.h"

int SPMCheckSCL(void *cdispatcher, const char *name, char **path) __asm__("FUN_08078bb4");
int SCLList_Contains(void *lists, const char *name) __asm__("FUN_08084210");
int SPM_MatchPrepareCB(void *data, struct GCFStruct *msg) __asm__("FUN_08072c70");

static inline int CreateMatchPrepMsg(struct SPM *spm, struct GCFStruct *gcf, struct SPMMsg **out)
{
    struct SPMMsg *msg = 0;
    const char *temp = 0;
    const char *persistent = 0;
    char *persistentPath = 0;
    int ret = 1;
    char *tempPath = 0;
    struct GCFStruct *resp = 0;

    if (GCFStruct_GetString(gcf, "convert_list_temp", &temp) != 0) {
        CDispatcher_SendError2Router(spm->cdispatcher, "CreateMatchPrepMsg: GCFStruct_GetString(convert_list) failed");
        ret = 6;
    } else if (StarRec_PAL_strcmp("", temp) == 0) {
        CDispatcher_SendError2Router(spm->cdispatcher, "CreateMatchPrepMsg: invalid list name");
        ret = 4;
    } else if (SPMCheckSCL(spm->cdispatcher, temp, &tempPath) == 1 || SCLList_Contains(spm->lists, temp) == 1) {
        CDispatcher_SendError2Router(spm->cdispatcher, "CreateMatchPrepMsg: convert_list_temp already exists");
        ret = 4;
    } else if (GCFStruct_GetString(gcf, "convert_list_persistent", &persistent) != 0) {
        CDispatcher_SendError2Router(spm->cdispatcher, "CreateMatchPrepMsg: GCFStruct_GetString(convert_list) failed");
        ret = 6;
    } else if (StarRec_PAL_strcmp("", persistent) == 0) {
        CDispatcher_SendError2Router(spm->cdispatcher, "CreateMatchPrepMsg: invalid list name");
        ret = 4;
    } else if (SPMCheckSCL(spm->cdispatcher, persistent, &persistentPath) != 1) {
        if (dynstring_reset(spm->text) != 0)
            CDispatcher_SendError2Router(spm->cdispatcher, "CreateMatchPrepMsg: could not open persistent SCL list.");
        else if (dynstring_append(spm->text, "CreateMatchPrepMsg():  could not open persistent SCL list %s .",
            persistentPath) == 0)
            CDispatcher_SendError2Router(spm->cdispatcher, *spm->text);
        ret = 4;
    } else if (SPMConvert_InitResponse(&resp, gcf) != 1) {
        CDispatcher_SendError2Router(spm->cdispatcher, "CreateMatchPrepMsg: SPMConvertInitRespGCFStruct() failed");
        ret = 6;
    }
    if (ret == 1 && spm != 0) {
        if ((msg = SPMMsg_Create(10)) == 0) {
            CDispatcher_SendError2Router(spm->cdispatcher,
                "CreateMatchPrepMsg: could not create msg for matcher thread");
            SPMConvert_FreeResponse(&resp);
            ret = 6;
        } else if (SPMMsgAddStringParam(msg, "convert_list", persistent) != 1) {
            CDispatcher_SendError2Router(spm->cdispatcher,
                "CreateMatchPrepMsg: SPMMsgAddStringListParam(convert_list)  failed");
            SPMConvert_FreeResponse(&resp);
            ret = 6;
        } else if (SPMMsgAddStringParam(msg, "convert_list_temp", temp) != 1) {
            CDispatcher_SendError2Router(spm->cdispatcher,
                "CreateMatchPrepMsg: SPMMsgAddStringListParam(convert_list)  failed");
            SPMConvert_FreeResponse(&resp);
            ret = 6;
        } else if (SPMMsgAddGCFParam(msg, "result_GCFStruct", resp) != 1) {
            CDispatcher_SendError2Router(spm->cdispatcher,
                "CreateMatchPrepMsg: SPMMsgAddGCFStructParam(result_GCFStruct)  failed");
            ret = 6;
        }
    }
    if (ret != 1 && msg != 0)
        SPMMsg_Free(&msg);
    if (persistentPath != 0) {
        internStarRec_PAL_free(persistentPath);
        persistentPath = 0;
    }
    if (tempPath != 0) {
        internStarRec_PAL_free(tempPath);
        tempPath = 0;
    }
    if (out != 0)
        *out = msg;
    return ret;
}

int SPM_MatchPrepareCB(void *data, struct GCFStruct *msg)
{
    void *matcher = 0;
    struct SPM *spm = data;
    int status;
    struct SPMMsg *threadMsg = 0;
    int res = 0;
    int ret = 0;
    int failed = 0;
    int err = 0;

    if (spm == 0 || msg == 0)
        return 1;
    matcher = spm->matcher;
    if (matcher == 0) {
        CDispatcher_SendError2Router(spm->cdispatcher, "SPM_MatchPrepareCB: no Matcher instance exists.");
        if ((err = BuildAndSendSimpleResp(spm->cdispatcher, 6, msg)) != 1)
            ret = 1;
    } else if (msg->type != 1) {
        CDispatcher_SendError2Router(spm->cdispatcher, "SPM_MatchPrepareCB: Invalid GCF message type");
    } else if (SPMCheck_GetState(matcher) == 2) {
        if (BuildAndSendSimpleResp(spm->cdispatcher, 2, msg) != 1)
            ret = 1;
    } else if (SPMCheck_GetState(matcher) == 0) {
        CDispatcher_SendError2Router(spm->cdispatcher, "SPM_MatchPrepareCB: Matcher  not configured.");
        if (BuildAndSendSimpleResp(spm->cdispatcher, 6, msg) != 1)
            ret = 1;
    } else if (SPMMatch_SetAbortFlag(spm->matcher, 0) != 1) {
        CDispatcher_SendError2Router(spm->cdispatcher,
            "SPM_MatchPrepareCB(): ***ERROR*** SPMMatchSetAbortFlag() failed");
        res = BuildAndSendSimpleResp(spm->cdispatcher, 6, msg);
        if (res != 1)
            ret = 1;
    } else {
        if ((status = CreateMatchPrepMsg(spm, msg, &threadMsg)) != 1) {
            CDispatcher_SendError2Router(spm->cdispatcher, "SPM_MatchPrepareCB: CreateMatchMessage() failed.");
            failed = 1;
            if (BuildAndSendSimpleResp(spm->cdispatcher, status, msg) != 1)
                ret = 1;
        } else if ((res = MsgQueue_SendMsg(SPMMatch_GetQueue(matcher), threadMsg, 0)) != 0) {
            failed = 1;
            if ((res = BuildAndSendSimpleResp(spm->cdispatcher, 6, msg)) != 1)
                ret = 1;
        } else if ((res = StarRec_PAL_SemaWait(SPMMatch_GetDoneSema(spm->matcher))) != 0) {
            CDispatcher_SendError2Router(spm->cdispatcher, "SPM_MatchPrepareCB: StarRec_PAL_SemaWait() failed");
            ret = 1;
        }
    }
    if (failed == 1 && threadMsg != 0)
        SPMMsg_Free(&threadMsg);
    return ret;
}
