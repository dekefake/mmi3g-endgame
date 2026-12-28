/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse -fno-omit-frame-pointer */
#include "prompter.h"

int GCFStruct_CreateRespHeader(struct GCFStruct *gcf, struct GCFStruct **resp);
int GCFStruct_InitListFV(void **list, const char *name);
int GCFStruct_AppendStringListFV(void *list, const char *value);
int GCFStruct_AppendListFV(void *list, void *fv);
int GCFStruct_FreeFV(void *fv);

static inline int prompterSendGetVersionResp(void *cdispatcher, struct GCFStruct *gcf)
{
    int ret = 1;
    void *defList = 0;
    void *defStrings = 0;
    void *needList = 0;
    void *needStrings = 0;

    if (cdispatcher == 0) {
        ret = 6;
    } else if (gcf == 0) {
        CDispatcher_SendError2Router(cdispatcher,
            "prompt_GetVersion: prompterSendGetVersionResp(), invalid parameter pRespGCFStruct");
        ret = 6;
    } else {
        if (GCFStruct_InitListFV(&defList, "def_version_list") != 0) {
            CDispatcher_SendError2Router(cdispatcher,
                "prompt_GetVersion: prompterSendGetVersionResp(), can not create response message parameter "
                "def_version_list");
            ret = 9;
        } else if (GCFStruct_InitListFV(&defStrings, 0) != 0) {
            CDispatcher_SendError2Router(cdispatcher,
                "prompt_GetVersion: prompterSendGetVersionResp(), can not create response message parameter "
                "def_version_list string list");
            ret = 9;
        } else if (GCFStruct_AppendStringListFV(defStrings, "ID_PROMPT") != 0) {
            CDispatcher_SendError2Router(cdispatcher,
                "prompt_GetVersion: prompterSendGetVersionResp(), can not append in response message parameter "
                "def_version_list string list string version id name");
            ret = 9;
        } else if (GCFStruct_AppendStringListFV(defStrings, "1.7.2") != 0) {
            CDispatcher_SendError2Router(cdispatcher,
                "prompt_GetVersion: prompterSendGetVersionResp(), can not append in response message parameter "
                "def_version_list string list version number string");
            ret = 9;
        } else if (GCFStruct_AppendListFV(defList, defStrings) != 0) {
            CDispatcher_SendError2Router(cdispatcher,
                "prompt_GetVersion: prompterSendGetVersionResp(), can not append string list to response message "
                "parameter def_version_list");
            ret = 9;
        } else if (GCFStruct_AppendFV(gcf, defList) != 0) {
            CDispatcher_SendError2Router(cdispatcher,
                "prompt_GetVersion: prompterSendGetVersionResp(), can not append parameter def_version_list to "
                "response message");
            ret = 9;
        } else if (GCFStruct_InitListFV(&needList, "need_version_list") != 0) {
            CDispatcher_SendError2Router(cdispatcher,
                "prompt_GetVersion: prompterSendGetVersionResp(), can not create response message parameter "
                "need_version_list");
            ret = 9;
        } else if (GCFStruct_InitListFV(&needStrings, 0) != 0) {
            CDispatcher_SendError2Router(cdispatcher,
                "prompt_GetVersion: prompterSendGetVersionResp(), can not create response message parameter "
                "def_version_list string list");
            ret = 9;
        } else if (GCFStruct_AppendListFV(needList, needStrings) != 0) {
            CDispatcher_SendError2Router(cdispatcher,
                "prompt_GetVersion: prompterSendGetVersionResp(), can not append string list to response message "
                "parameter need_version_list");
            ret = 9;
        } else if (GCFStruct_AppendFV(gcf, needList) != 0) {
            CDispatcher_SendError2Router(cdispatcher,
                "prompt_GetVersion: prompterSendGetVersionResp(), can not append parameter need_version_list to "
                "response message");
            ret = 9;
        } else if (GCFStruct_AppendIdentFV(gcf, "getversion_error", "SSS_OK") != 0) {
            CDispatcher_SendError2Router(cdispatcher,
                "prompt_GetVersion: prompterSendGetVersionResp(), can not create response message parameter "
                "getversion_error");
            ret = 9;
        } else if (CDispatcher_SendGCFStruct2Router(cdispatcher, gcf) != 0) {
            CDispatcher_SendError2Router(cdispatcher,
                "prompt_GetVersion: prompterSendGetVersionResp(), can not send response message");
            ret = 9;
        } else {
            gcf = 0;
        }
        if (ret != 1) {
            if (defStrings != 0) {
                GCFStruct_FreeFV(defStrings);
                defStrings = 0;
            }
            if (defList != 0) {
                GCFStruct_FreeFV(defList);
                defList = 0;
            }
            if (needStrings != 0) {
                GCFStruct_FreeFV(needStrings);
                needStrings = 0;
            }
            if (needList != 0) {
                GCFStruct_FreeFV(needList);
                needList = 0;
            }
        }
    }
    if (gcf != 0)
        GCFStruct_FreeGCFStruct(gcf);
    return ret;
}

int prompt_GetVersion(void *arg, struct GCFStruct *gcf) __asm__("FUN_08060b8c");

int prompt_GetVersion(void *arg, struct GCFStruct *gcf)
{
    struct PromptComp *comp = 0;
    struct GCFStruct *resp = 0;
    int ret = 0;

    if (arg == 0) {
        ret = 1;
    } else {
        comp = arg;
        if (comp->cdispatcher == 0) {
            ret = 1;
        } else if (gcf == 0) {
            CDispatcher_SendError2Router(comp->cdispatcher, "prompt_GetVersion: Invalid parameter pGCFStrct");
            ret = 1;
        } else if (gcf->type != 1) {
            CDispatcher_SendError2Router(comp->cdispatcher, "prompt_GetVersion: Invalid message type");
            ret = 1;
        } else if (GCFStruct_CreateRespHeader(gcf, &resp) != 0) {
            CDispatcher_SendError2Router(comp->cdispatcher, "prompt_GetVersion: Can't create response header");
            ret = 1;
        } else {
            if (prompterSendGetVersionResp(comp->cdispatcher, resp) != 1) {
                CDispatcher_SendError2Router(comp->cdispatcher, "prompt_GetVersion: Can not send response message");
                GCFStruct_FreeGCFStruct(resp);
                resp = 0;
                ret = 1;
            } else {
                resp = 0;
            }
        }
    }
    return ret;
}
