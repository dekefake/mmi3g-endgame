/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse -fno-omit-frame-pointer */
#include "amxsvccomp.h"

static inline int sAmxSvcComp_GetVersionSendResp(void *cdispatcher, struct GCFStruct *resp)
{
    int ret = 0;
    struct GCFListFV *defList = 0;
    struct GCFListFV *needList = 0;
    struct GCFListFV *defElem = 0;
    struct GCFListFV *needElem = 0;

    if (cdispatcher == 0)
        ret = 1;
    else if (resp == 0) {
        CDispatcher_SendError2Router(cdispatcher,
            "AudioMatrix_GetVersion: sAmxSvcComp_GetVersionSendResp(), invalid parameter pRespGCFStruct");
        ret = 1;
    } else {
        if (GCFStruct_InitListFV(&defList, "def_version_list") != 0) {
            CDispatcher_SendError2Router(cdispatcher,
                "AudioMatrix_GetVersion: sAmxSvcComp_GetVersionSendResp(), can not create response message parameter "
                "def_version_list");
            ret = 1;
        } else if (GCFStruct_InitListFV(&defElem, 0) != 0) {
            CDispatcher_SendError2Router(cdispatcher,
                "AudioMatrix_GetVersion: sAmxSvcComp_GetVersionSendResp(), can not create response message parameter "
                "def_version_list string list");
            ret = 1;
        } else if (GCFStruct_AppendStringListFV(defElem, "ID_AMX") != 0) {
            CDispatcher_SendError2Router(cdispatcher,
                "AudioMatrix_GetVersion: sAmxSvcComp_GetVersionSendResp(), can not append in response message "
                "parameter def_version_list string list string version id name");
            ret = 1;
        } else if (GCFStruct_AppendStringListFV(defElem, "2.1.4") != 0) {
            CDispatcher_SendError2Router(cdispatcher,
                "AudioMatrix_GetVersion: sAmxSvcComp_GetVersionSendResp(), can not append in response message "
                "parameter def_version_list string list version number string");
            ret = 1;
        } else if (GCFStruct_AppendListFV(defList, defElem) != 0) {
            CDispatcher_SendError2Router(cdispatcher,
                "AudioMatrix_GetVersion: sAmxSvcComp_GetVersionSendResp(), can not append string list to response "
                "message parameter def_version_list");
            ret = 1;
        } else if (GCFStruct_AppendFV(resp, defList) != 0) {
            CDispatcher_SendError2Router(cdispatcher,
                "AudioMatrix_GetVersion: sAmxSvcComp_GetVersionSendResp(), can not append parameter def_version_list "
                "to response message");
            ret = 1;
        } else if (GCFStruct_InitListFV(&needList, "need_version_list") != 0) {
            CDispatcher_SendError2Router(cdispatcher,
                "AudioMatrix_GetVersion: sAmxSvcComp_GetVersionSendResp(), can not create response message parameter "
                "need_version_list");
            ret = 1;
        } else if (GCFStruct_InitListFV(&needElem, 0) != 0) {
            CDispatcher_SendError2Router(cdispatcher,
                "AudioMatrix_GetVersion: sAmxSvcComp_GetVersionSendResp(), can not create response message parameter "
                "def_version_list string list");
            ret = 1;
        } else if (GCFStruct_AppendListFV(needList, needElem) != 0) {
            CDispatcher_SendError2Router(cdispatcher,
                "AudioMatrix_GetVersion: sAmxSvcComp_GetVersionSendResp(), can not append string list to response "
                "message parameter need_version_list");
            ret = 1;
        } else if (GCFStruct_AppendFV(resp, needList) != 0) {
            CDispatcher_SendError2Router(cdispatcher,
                "AudioMatrix_GetVersion: sAmxSvcComp_GetVersionSendResp(), can not append parameter need_version_list "
                "to response message");
            ret = 1;
        } else if (GCFStruct_AppendIdentFV(resp, "getversion_error", "SSS_OK") != 0) {
            CDispatcher_SendError2Router(cdispatcher,
                "AudioMatrix_GetVersion: sAmxSvcComp_GetVersionSendResp(), can not create response message parameter "
                "getversion_error");
            ret = 1;
        } else if (CDispatcher_SendGCFStruct2Router(cdispatcher, resp) != 0) {
            CDispatcher_SendError2Router(cdispatcher,
                "AudioMatrix_GetVersion: sAmxSvcComp_GetVersionSendResp(), can not send response message");
            ret = 1;
        } else
            resp = 0;
        if (ret != 0) {
            if (defElem != 0) {
                GCFStruct_FreeFV(defElem);
                defElem = 0;
            }
            if (defList != 0) {
                GCFStruct_FreeFV(defList);
                defList = 0;
            }
            if (needElem != 0) {
                GCFStruct_FreeFV(needElem);
                needElem = 0;
            }
            if (needList != 0) {
                GCFStruct_FreeFV(needList);
                needList = 0;
            }
        }
    }
    if (resp != 0)
        GCFStruct_FreeGCFStruct(resp);
    return ret;
}

int sAmxSvcComp_CbGetVersion(void *data, void *message)
{
    int ret = 0;
    struct GCFStruct *resp = 0;
    struct AmxSvcComp *comp = data;
    struct GCFStruct *msg = message;

    if (comp == 0)
        ret = 1;
    else if (msg == 0) {
        CDispatcher_SendError2Router(comp->cdispatcher, "sAmxSvcComp_CbGetVersion(): invalid parameter 'pMessage'.\n");
        ret = 1;
    } else if (msg->type != 1) {
        CDispatcher_SendError2Router(comp->cdispatcher, "sAmxSvcComp_CbGetVersion(): invalid message type.");
        ret = 1;
    } else if (GCFStruct_CreateRespHeader(msg, &resp) != 0) {
        CDispatcher_SendError2Router(comp->cdispatcher,
            "sAmxSvcComp_CbGetVersion(): GCFStruct_CreateRespHeader() failed.");
        ret = 1;
    } else if (sAmxSvcComp_GetVersionSendResp(comp->cdispatcher, resp) != 0) {
        CDispatcher_SendError2Router(comp->cdispatcher,
            "sAmxSvcComp_CbGetVersion(): sAmxSvcComp_GetVersionSendResp() failed.");
        ret = 1;
    } else
        resp = 0;
    if (ret != 0 && resp != 0) {
        GCFStruct_FreeGCFStruct(resp);
        resp = 0;
    }
    return ret;
}
