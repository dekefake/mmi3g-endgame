/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse -fno-omit-frame-pointer -fno-delete-null-pointer-checks */
#include "response.h"

int StarRec_PAL_atoi32(const char *s);
int SPMMsgAddStringListParam(struct SPMMsg *msg, const char *name, struct SPMMsgString *strings) __asm__("FUN_0808140c");
int SPMMsg_AppendString(struct SPMMsgString *list, const char *str) __asm__("FUN_080817e0");
int SPMCheckSCL(void *cdispatcher, const char *name, char **path) __asm__("FUN_08078bb4");
int SCLList_Contains(void *lists, const char *name) __asm__("FUN_08084210");
int SPMSCLBuffCheckElem(void *matcher, const char *name) __asm__("FUN_0807933c");
int SPMMatchGetResBuffer(void *matcher, void **buffer) __asm__("FUN_08080958");
int SPMResBuffer_GetCount(void *buffer, int *count) __asm__("FUN_08082190");
int SPM_MatchCB(void *data, struct GCFStruct *msg) __asm__("FUN_08072758");

static inline int CreateMatchMessage(struct SPM *spm, struct GCFStruct *gcf, struct SPMMsg **out)
{
    struct SPMMsg *msg = 0;
    char *sep;
    const char *name = 0;
    struct GCFFV *results = 0;
    char *path = 0;
    int ret = 1;
    struct SPMMsgString *strings = 0;
    int nAltern = 0;
    void *buffer = 0;
    struct GCFFV *entry;
    int count = 0;
    int err = 0;
    int res = 0;
    struct GCFStruct *resp = 0;

    if (GCFStruct_GetString(gcf, "convert_list", &name) != 0) {
        CDispatcher_SendError2Router(spm->cdispatcher, "CreateMatchMessage: GCFStruct_GetString(convert_list) failed");
        ret = 6;
    } else if (StarRec_PAL_strcmp("", name) == 0) {
        CDispatcher_SendError2Router(spm->cdispatcher, "CreateMatchMessage: invalid list name");
        ret = 4;
    } else {
        sep = StarRec_PAL_strchr(name, '>');
        if (sep != 0) {
            *sep = 0;
            nAltern = StarRec_PAL_atoi32(sep + 1);
        }
        if (SPMCheckSCL(spm->cdispatcher, name, &path) != 1 && SCLList_Contains(spm->lists, name) != 1 &&
            SPMSCLBuffCheckElem(spm->matcher, name) != 1) {
            CDispatcher_SendError2Router(spm->cdispatcher,
                "CreateMatchMessage: SPMSCLBuffCheckElem(convert_list) failed");
            if (dynstring_reset(spm->text) != 0)
                CDispatcher_SendError2Router(spm->cdispatcher, "CreateMatchMessage: could not open SCL.");
            else if (dynstring_append(spm->text,
                "CreateMatchMessage():  could not open persistent SCL %s or temporary SCL %s .", path, name) == 0)
                CDispatcher_SendError2Router(spm->cdispatcher, *spm->text);
            ret = 4;
        }
    }
    if (ret == 1 && gcf != 0 && spm != 0) {
        if (GCFStruct_GetNextFV4Name(((struct GCFMessage *)gcf)->values, "rec_results", &results) != 0) {
            CDispatcher_SendError2Router(spm->cdispatcher,
                "CreateMatchMessage: GCFStruct_GetNextFV4Name(rec_results) failed");
            ret = 6;
        } else {
            if ((strings = SPMMsg_NewString()) == 0) {
                CDispatcher_SendError2Router(spm->cdispatcher, "CreateMatchMessage: SPMMsgInitStringList() failed.");
                ret = 6;
            } else if (SPMMatchGetResBuffer(spm->matcher, &buffer) != 1) {
                CDispatcher_SendError2Router(spm->cdispatcher, "CreateMatchMessage: SPMMatchGetResBuffer() failed.");
                ret = 6;
            } else if (SPMResBuffer_GetCount(buffer, &count) != 1) {
                CDispatcher_SendError2Router(spm->cdispatcher, "CreateMatchMessage: SPMMsgInitStringList() failed.");
                ret = 6;
            } else {
                entry = results->value.list;
                if (entry == 0) {
                    CDispatcher_SendError2Router(spm->cdispatcher, "CreateMatchMessage: no recog results available.");
                    ret = 6;
                }
                while (entry != 0 && ret == 1) {
                    const char *str = entry->value.str;

                    if (StarRec_PAL_strcmp(str, "") == 0) {
                        CDispatcher_SendError2Router(spm->cdispatcher, "CreateMatchMessage: empty recog result");
                        ret = 6;
                    } else if (SPMMsg_AppendString(strings, str) != 1) {
                        CDispatcher_SendError2Router(spm->cdispatcher,
                            "CreateMatchMessage: SPMMsgAddStringToStringList()  failed");
                        ret = 6;
                    }
                    entry = entry->next;
                }
            }
            if (ret != 1 && strings != 0)
                SPMMsg_FreeStrings(&strings);
        }
    }
    if (ret == 1 && spm != 0) {
        if (SPMConvert_InitResponse(&resp, gcf) != 1) {
            CDispatcher_SendError2Router(spm->cdispatcher,
                "CreateConvertMessage: SPMConvertInitRespGCFStruct() failed");
            ret = 6;
        }
    }
    if (ret == 1 && spm != 0) {
        if ((msg = SPMMsg_Create(0)) == 0) {
            CDispatcher_SendError2Router(spm->cdispatcher,
                "CreateMatchMessage: could not create msg for matcher thread");
            SPMConvert_FreeResponse(&resp);
            ret = 6;
        } else if (SPMMsgAddStringListParam(msg, "rec_results", strings) != 1) {
            CDispatcher_SendError2Router(spm->cdispatcher,
                "CreateMatchMessage: SPMMsgAddStringListParam(rec_results)  failed");
            SPMConvert_FreeResponse(&resp);
            ret = 6;
        } else if (SPMMsgAddStringParam(msg, "convert_list", name) != 1) {
            CDispatcher_SendError2Router(spm->cdispatcher,
                "CreateMatchMessage: SPMMsgAddStringListParam(convert_list)  failed");
            SPMConvert_FreeResponse(&resp);
            ret = 6;
        } else if (SPMMsgAddIntParam(msg, "nAltern", nAltern) != 1) {
            CDispatcher_SendError2Router(spm->cdispatcher,
                "CreateMatchMessage: SPMMsgAddStringListParam(nAltern)  failed");
            SPMConvert_FreeResponse(&resp);
            ret = 6;
        } else if (SPMMsgAddGCFParam(msg, "result_GCFStruct", resp) != 1) {
            CDispatcher_SendError2Router(spm->cdispatcher,
                "CreateMatchMessage: SPMMsgAddGCFStructParam(result_GCFStruct)  failed");
            ret = 6;
        } else if (path == 0) {
            if (SPMMsgAddStringParam(msg, "convert_list_path", "") != 1) {
                CDispatcher_SendError2Router(spm->cdispatcher,
                    "CreateMatchMessage: SPMMsgAddStringListParam(convert_list_path)  failed");
                ret = 6;
            }
        } else {
            if (SPMMsgAddStringParam(msg, "convert_list_path", path) != 1) {
                CDispatcher_SendError2Router(spm->cdispatcher,
                    "CreateMatchMessage: SPMMsgAddStringListParam(convert_list_path)  failed");
                ret = 6;
            }
        }
    }
    if (ret != 1 && msg != 0)
        SPMMsg_Free(&msg);
    if (path != 0)
        internStarRec_PAL_free(path);
    if (out != 0)
        *out = msg;
    return ret;
}

int SPM_MatchCB(void *data, struct GCFStruct *msg)
{
    struct SPM *spm = data;
    int status;
    void *matcher = 0;
    struct SPMMsg *threadMsg = 0;
    int ret = 0;
    int failed = 0;

    if (spm == 0 || msg == 0)
        return 1;
    matcher = spm->matcher;
    if (matcher == 0) {
        CDispatcher_SendError2Router(spm->cdispatcher, "SPM_MatchCB: no Matcher instance exists.");
        if (BuildAndSendSimpleResp(spm->cdispatcher, 6, msg) != 1)
            ret = 1;
    } else if (msg->type != 1) {
        CDispatcher_SendError2Router(spm->cdispatcher, "SPM_MatchCB: Invalid GCF message type");
    } else if (SPMCheck_GetState(matcher) == 2) {
        if (BuildAndSendSimpleResp(spm->cdispatcher, 2, msg) != 1)
            ret = 1;
    } else if (SPMCheck_GetState(matcher) == 0) {
        CDispatcher_SendError2Router(spm->cdispatcher, "SPM_MatchCB: Matcher  not configured.");
        if (BuildAndSendSimpleResp(spm->cdispatcher, 6, msg) != 1)
            ret = 1;
    } else if (SPMMatch_SetAbortFlag(spm->matcher, 0) != 1) {
        CDispatcher_SendError2Router(spm->cdispatcher, "SPM_MatchCB(): ***ERROR*** SPMMatchSetAbortFlag() failed");
        if (BuildAndSendSimpleResp(spm->cdispatcher, 6, msg) != 1)
            ret = 1;
    } else if (SPMMatch_ResetAbort(spm->matcher) != 1) {
        CDispatcher_SendError2Router(spm->cdispatcher, "SPM_MatchCB(): ***ERROR*** SPMMatchResetAbort() failed");
        if (BuildAndSendSimpleResp(spm->cdispatcher, 6, msg) != 1)
            ret = 1;
    } else if ((status = CreateMatchMessage(spm, msg, &threadMsg)) != 1) {
        CDispatcher_SendError2Router(spm->cdispatcher, "SPM_MatchCB: CreateMatchMessage() failed.");
        failed = 1;
        if (BuildAndSendSimpleResp(spm->cdispatcher, status, msg) != 1)
            ret = 1;
    } else if (MsgQueue_SendMsg(SPMMatch_GetQueue(matcher), threadMsg, 0) != 0) {
        failed = 1;
        if (BuildAndSendSimpleResp(spm->cdispatcher, 6, msg) != 1)
            ret = 1;
    } else if (StarRec_PAL_SemaWait(SPMMatch_GetDoneSema(spm->matcher)) != 0) {
        CDispatcher_SendError2Router(spm->cdispatcher, "SPM_MatchCB: StarRec_PAL_SemaWait() failed");
        ret = 1;
    }
    if (failed == 1 && threadMsg != 0)
        SPMMsg_Free(&threadMsg);
    return ret;
}
