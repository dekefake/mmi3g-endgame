/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "response.h"

int SPM_GetVersionCB(void *data, struct GCFStruct *msg) __asm__("FUN_08074088");

static inline int BuildAndSendGetVersResp(void *cdispatcher, unsigned status, struct GCFStruct *msg)
{
    int ret = 1;
    struct GCFStruct *gcf = 0;
    struct GCFFV *list = 0;
    struct GCFFV *entry = 0;
    const char **to = 0;
    const char **from = 0;
    char *out = 0;

    if (cdispatcher == 0) {
        ret = 0;
    } else if (msg == 0) {
        CDispatcher_SendError2Router(cdispatcher, "BuildAndSendGetVersResp: invalid parameter msg");
        ret = 0;
    } else if (GCFStruct_Init(&gcf) != 0) {
        ret = 0;
    } else if (GCFStruct_AddGCFAddr(&to, *msg->from) != 0) {
        ret = 0;
    } else if (GCFStruct_AddGCFAddr(&from, *msg->to) != 0) {
        ret = 0;
    } else if (gcf != 0) {
        gcf->id = msg->id;
        gcf->type = GCF_RESP;
        gcf->to = to;
        gcf->from = from;
    } else {
        ret = 0;
    }
    if (ret == 1) {
        if (GCFStruct_InitListFV(&list, "need_version_list") != 0) {
            ret = 0;
            GCFStruct_FreeFV(list);
            list = 0;
        } else if (GCFStruct_InitListFV(&entry, 0) != 0) {
            ret = 0;
            GCFStruct_FreeFV(entry);
            entry = 0;
        } else {
            entry->value.list = 0;
            entry->type = 5;
            if (GCFStruct_AppendListFV(list, entry) != 0) {
                ret = 0;
                GCFStruct_FreeFV(entry);
                entry = 0;
            } else if (GCFStruct_AppendFV(gcf, list) != 0) {
                ret = 0;
                GCFStruct_FreeFV(list);
                list = 0;
            }
        }
    }
    if (ret == 1) {
        entry = 0;
        list = 0;
        if (GCFStruct_InitListFV(&list, "def_version_list") != 0) {
            ret = 0;
            GCFStruct_FreeFV(list);
            list = 0;
        } else if (GCFStruct_InitListFV(&entry, 0) != 0) {
            ret = 0;
            GCFStruct_FreeFV(entry);
            entry = 0;
        } else {
            entry->value.list = 0;
            entry->type = 5;
            if (GCFStruct_AppendListFV(list, entry) != 0) {
                ret = 0;
                GCFStruct_FreeFV(entry);
                entry = 0;
            } else if (GCFStruct_AppendFV(gcf, list) != 0) {
                ret = 0;
                GCFStruct_FreeFV(list);
                list = 0;
            }
        }
    }
    if (ret == 1) {
        list = 0;
        if (GCFStruct_InitFV(&list, "getversion_error") != 0) {
            ret = 0;
            GCFStruct_FreeFV(list);
        } else {
            switch (status) {
            case 1:
                if (GCFStruct_SetFV_Value(list, 1, "SSS_OK") != 0) {
                    ret = 0;
                    GCFStruct_FreeFV(list);
                }
                break;
            case 2:
            case 6:
                if (GCFStruct_SetFV_Value(list, 1, "SSS_ERROR") != 0) {
                    ret = 0;
                    GCFStruct_FreeFV(list);
                }
                break;
            default:
                ret = 0;
                GCFStruct_FreeFV(list);
                break;
            }
        }
        if (GCFStruct_AppendFV(gcf, list) != 0) {
            ret = 0;
            GCFStruct_FreeFV(list);
        }
    }
    if (ret == 1) {
        if (GCFCreator_Create(gcf, &out) != 0)
            ret = 0;
        else
            ret = CDispatcher_SendMsg2Router(cdispatcher, out) == 0;
    }
    if (gcf != 0) {
        if (GCFStruct_FreeGCFStruct(gcf) != 0)
            ret = 0;
    }
    if (out != 0)
        internStarRec_PAL_free(out);
    return ret;
}

int SPM_GetVersionCB(void *data, struct GCFStruct *msg)
{
    struct SPM *spm = data;
    int ret = 0;
    int status = 1;
    struct SPMMsg *threadMsg = 0;
    struct GCFStruct *resp = 0;

    if (spm == 0 || msg == 0) {
        ret = 1;
    } else if (SPMMatchGetState(spm->matcher) == 2) {
        status = 2;
    } else if ((threadMsg = SPMMsg_Create(9)) == 0) {
        CDispatcher_SendError2Router(spm->cdispatcher, "SPM_GetVersionCB(): ***ERROR*** create msg for thread failed");
        status = 6;
    } else if (SPMMatchInitRespGCFStruct(&resp, msg) != 1) {
        CDispatcher_SendError2Router(spm->cdispatcher, "SPM_GetVersionCB: SPMMatchInitRespGCFStruct() failed");
        status = 6;
    } else if (SPMMsgAddGCFStructParam(threadMsg, "result_GCFStruct", resp) != 1) {
        SPMMatchFreeRespGCFStruct(&resp);
        CDispatcher_SendError2Router(spm->cdispatcher, "SPM_GetVersionCB: SPMMsgAddGCFStructParam() failed");
        status = 6;
    } else if (MsgQueue_SendMsg(SPMMatchGetQueue(spm->matcher), threadMsg, 0) != 0) {
        CDispatcher_SendError2Router(spm->cdispatcher, "SPM_GetVersionCB: could not send msg to the match thread");
        status = 6;
    } else if (StarRec_PAL_SemaWait(SPMMatchGetDoneSema(spm->matcher)) != 0) {
        CDispatcher_SendError2Router(spm->cdispatcher, "SPM_GetVersionCB: StarRec_PAL_SemaWait() failed");
        status = 6;
        ret = 1;
    }
    if (status != 1) {
        if (threadMsg != 0)
            SPMMsg_Free(&threadMsg);
        if (spm != 0) {
            if (BuildAndSendGetVersResp(spm->cdispatcher, status, msg) != 1)
                ret = 1;
        }
    }
    return ret;
}
