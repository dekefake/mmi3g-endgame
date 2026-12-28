/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse -fno-omit-frame-pointer */
#include "dsrservice.h"

int GCFStruct_InitListFV(void **fv, const char *name);
int GCFStruct_AppendStringListFV(void *list, const char *value);
int GCFStruct_AppendListFV(void *list, void *fv);
int GCFStruct_AppendFV(void *msg, void *fv);
int GCFStruct_FreeFV(void *fv);
int SSDsr_SetVersionListsInRespGCFStruct(struct SSDsr *dsr, void *response, const char *version, const char *info)
    __asm__("FUN_080edc90");

int SSDsr_SetVersionListsInRespGCFStruct(struct SSDsr *dsr, void *response, const char *version, const char *info)
{
    void *def = 0;
    void *versionList = 0;
    void *infoList = 0;
    void *need = 0;
    void *needList = 0;
    int ret = 0;

    if (dsr == 0) {
        ret = 3;
    } else if (dsr->router == 0) {
        ret = 3;
    } else if (response == 0) {
        if (SSDsr_SetErrorMsg(dsr, "Error: Passed parameter respGCFStruct invalid.", 0) != 1)
            CDispatcher_SendError2Router(dsr->router,
                "DSR_GetVersion: SSDsr_SetVersionStrListsInRespGCFStruct(), SSDsr_SetErrorMsg() failed");
        CDispatcher_SendError2Router(dsr->router,
            "DSR_GetVersion: SSDsr_SetVersionStrListsInRespGCFStruct(), invalid parameter respGCFStruct");
        ret = 3;
    } else {
        if (GCFStruct_InitListFV(&def, "def_version_list") != 0) {
            if (SSDsr_SetErrorMsg(dsr, "Error: Can not create response message parameter def_version_list.", 0) != 1)
                CDispatcher_SendError2Router(dsr->router,
                    "DSR_GetVersion: SSDsr_SetVersionStrListsInRespGCFStruct(), SSDsr_SetErrorMsg() failed");
            CDispatcher_SendError2Router(dsr->router,
                "DSR_GetVersion: SSDsr_SetVersionStrListsInRespGCFStruct(), can not create response message parameter "
                "def_version_list");
            ret = 3;
        } else if (version != 0) {
            if (GCFStruct_InitListFV(&versionList, 0) != 0) {
                if (SSDsr_SetErrorMsg(dsr,
                    "Error: Can not create response message parameter def_version_list version number string list.",
                    0) != 1)
                    CDispatcher_SendError2Router(dsr->router,
                        "DSR_GetVersion: SSDsr_SetVersionStrListsInRespGCFStruct(), SSDsr_SetErrorMsg() failed");
                CDispatcher_SendError2Router(dsr->router,
                    "DSR_GetVersion: SSDsr_SetVersionStrListsInRespGCFStruct(), can not create response message "
                    "parameter def_version_list version number string list");
                ret = 3;
            } else if (GCFStruct_AppendStringListFV(versionList, "ID_DSR") != 0) {
                if (SSDsr_SetErrorMsg(dsr,
                    "Error: Can not append in response message parameter def_version_list version number string list "
                    "string ", "ID_DSR") != 1)
                    CDispatcher_SendError2Router(dsr->router,
                        "DSR_GetVersion: SSDsr_SetVersionStrListsInRespGCFStruct(), SSDsr_SetErrorMsg() failed");
                CDispatcher_SendError2Router(dsr->router,
                    "DSR_GetVersion: SSDsr_SetVersionStrListsInRespGCFStruct(), can not append in response message "
                    "parameter def_version_list version number string list string version id name");
                ret = 3;
            } else if (GCFStruct_AppendStringListFV(versionList, version) != 0) {
                if (SSDsr_SetErrorMsg(dsr,
                    "Error: Can not append in response message parameter def_version_list version number string list "
                    "version id ", version) != 1)
                    CDispatcher_SendError2Router(dsr->router,
                        "DSR_GetVersion: SSDsr_SetVersionStrListsInRespGCFStruct(), SSDsr_SetErrorMsg() failed");
                CDispatcher_SendError2Router(dsr->router,
                    "DSR_GetVersion: SSDsr_SetVersionStrListsInRespGCFStruct(), can not append in response message "
                    "parameter def_version_list version number string list version id");
                ret = 3;
            } else if (GCFStruct_AppendListFV(def, versionList) != 0) {
                if (SSDsr_SetErrorMsg(dsr,
                    "Error: Can not append version number string list to response message parameter def_version_list",
                    0) != 1)
                    CDispatcher_SendError2Router(dsr->router,
                        "DSR_GetVersion: SSDsr_SetVersionStrListsInRespGCFStruct(), SSDsr_SetErrorMsg() failed");
                CDispatcher_SendError2Router(dsr->router,
                    "DSR_GetVersion: SSDsr_SetVersionStrListsInRespGCFStruct(), can not append version number string "
                    "list to response message parameter def_version_list");
                ret = 3;
            } else if (info != 0) {
                if (GCFStruct_InitListFV(&infoList, 0) != 0) {
                    if (SSDsr_SetErrorMsg(dsr,
                        "Error: Can not create response message parameter def_version_list dsr version info string "
                        "list.", 0) != 1)
                        CDispatcher_SendError2Router(dsr->router,
                            "DSR_GetVersion: SSDsr_SetVersionStrListsInRespGCFStruct(), SSDsr_SetErrorMsg() failed");
                    CDispatcher_SendError2Router(dsr->router,
                        "DSR_GetVersion: SSDsr_SetVersionStrListsInRespGCFStruct(), can not create response message "
                        "parameter def_version_list dsr version info string list");
                    ret = 3;
                } else if (GCFStruct_AppendStringListFV(infoList, "ID_DSRREF") != 0) {
                    if (SSDsr_SetErrorMsg(dsr,
                        "Error: Can not append in response message parameter def_version_list dsr version info string "
                        "list string ", "ID_DSRREF") != 1)
                        CDispatcher_SendError2Router(dsr->router,
                            "DSR_GetVersion: SSDsr_SetVersionStrListsInRespGCFStruct(), SSDsr_SetErrorMsg() failed");
                    CDispatcher_SendError2Router(dsr->router,
                        "DSR_GetVersion: SSDsr_SetVersionStrListsInRespGCFStruct(), can not append in response message "
                        "parameter def_version_list dsr version info string list string version id name");
                    ret = 3;
                } else if (GCFStruct_AppendStringListFV(infoList, info) != 0) {
                    if (SSDsr_SetErrorMsg(dsr,
                        "Error: Can not append in response message parameter def_version_list dsr version info string "
                        "list version string ", info) != 1)
                        CDispatcher_SendError2Router(dsr->router,
                            "DSR_GetVersion: SSDsr_SetVersionStrListsInRespGCFStruct(), SSDsr_SetErrorMsg() failed");
                    CDispatcher_SendError2Router(dsr->router,
                        "DSR_GetVersion: SSDsr_SetVersionStrListsInRespGCFStruct(), can not append in response message "
                        "parameter def_version_list dsr version info string list version string");
                    ret = 3;
                } else if (GCFStruct_AppendListFV(def, infoList) != 0) {
                    if (SSDsr_SetErrorMsg(dsr,
                        "Error: Can not append dsr version info string list to response message parameter "
                        "def_version_list", 0) != 1)
                        CDispatcher_SendError2Router(dsr->router,
                            "DSR_GetVersion: SSDsr_SetVersionStrListsInRespGCFStruct(), SSDsr_SetErrorMsg() failed");
                    CDispatcher_SendError2Router(dsr->router,
                        "DSR_GetVersion: SSDsr_SetVersionStrListsInRespGCFStruct(), can not append dsr version info "
                        "string list to response message parameter def_version_list");
                    ret = 3;
                }
            }
        }
        if (ret != 3 && versionList == 0) {
            if (GCFStruct_InitListFV(&versionList, 0) != 0) {
                if (SSDsr_SetErrorMsg(dsr,
                    "Error: Can not create response message parameter def_version_list version number string list.",
                    0) != 1)
                    CDispatcher_SendError2Router(dsr->router,
                        "DSR_GetVersion: SSDsr_SetVersionStrListsInRespGCFStruct(), SSDsr_SetErrorMsg() failed");
                CDispatcher_SendError2Router(dsr->router,
                    "DSR_GetVersion: SSDsr_SetVersionStrListsInRespGCFStruct(), can not create response message "
                    "parameter def_version_list version number string list");
                ret = 3;
            } else if (GCFStruct_AppendListFV(def, versionList) != 0) {
                if (SSDsr_SetErrorMsg(dsr,
                    "Error: Can not append empty version number string list to response message parameter "
                    "def_version_list", 0) != 1)
                    CDispatcher_SendError2Router(dsr->router,
                        "DSR_GetVersion: SSDsr_SetVersionStrListsInRespGCFStruct(), SSDsr_SetErrorMsg() failed");
                CDispatcher_SendError2Router(dsr->router,
                    "DSR_GetVersion: SSDsr_SetVersionStrListsInRespGCFStruct(), can not append empty version number "
                    "string list to response message parameter def_version_list");
                ret = 3;
            }
        }
        if (ret != 3) {
            if (GCFStruct_AppendFV(response, def) != 0) {
                if (SSDsr_SetErrorMsg(dsr, "Error: Can not append parameter def_version_list to response message",
                    0) != 1)
                    CDispatcher_SendError2Router(dsr->router,
                        "DSR_GetVersion: SSDsr_SetVersionStrListsInRespGCFStruct(), SSDsr_SetErrorMsg() failed");
                CDispatcher_SendError2Router(dsr->router,
                    "DSR_GetVersion: SSDsr_SetVersionStrListsInRespGCFStruct(), can not append parameter "
                    "def_version_list to response message");
                ret = 3;
            } else if (GCFStruct_InitListFV(&need, "need_version_list") != 0) {
                if (SSDsr_SetErrorMsg(dsr, "Error: Can not create response message parameter need_version_list.",
                    0) != 1)
                    CDispatcher_SendError2Router(dsr->router,
                        "DSR_GetVersion: SSDsr_SetVersionStrListsInRespGCFStruct(), SSDsr_SetErrorMsg() failed");
                CDispatcher_SendError2Router(dsr->router,
                    "DSR_GetVersion: SSDsr_SetVersionStrListsInRespGCFStruct(), can not create response message "
                    "parameter need_version_list");
                ret = 3;
            } else if (GCFStruct_InitListFV(&needList, 0) != 0) {
                if (SSDsr_SetErrorMsg(dsr,
                    "Error: Can not create response message parameter need_version_list string list.", 0) != 1)
                    CDispatcher_SendError2Router(dsr->router,
                        "DSR_GetVersion: SSDsr_SetVersionStrListsInRespGCFStruct(), SSDsr_SetErrorMsg() failed");
                CDispatcher_SendError2Router(dsr->router,
                    "DSR_GetVersion: SSDsr_SetVersionStrListsInRespGCFStruct(), can not create response message "
                    "parameter need_version_list string list");
                ret = 3;
            } else if (GCFStruct_AppendListFV(need, needList) != 0) {
                if (SSDsr_SetErrorMsg(dsr,
                    "Error: Can not append string list to response message parameter need_version_list", 0) != 1)
                    CDispatcher_SendError2Router(dsr->router,
                        "DSR_GetVersion: SSDsr_SetVersionStrListsInRespGCFStruct(), SSDsr_SetErrorMsg() failed");
                CDispatcher_SendError2Router(dsr->router,
                    "DSR_GetVersion: SSDsr_SetVersionStrListsInRespGCFStruct(), can not append string list to response "
                    "message parameter need_version_list");
                ret = 3;
            } else if (GCFStruct_AppendFV(response, need) != 0) {
                if (SSDsr_SetErrorMsg(dsr, "Error: Can not append parameter need_version_list to response message",
                    0) != 1)
                    CDispatcher_SendError2Router(dsr->router,
                        "DSR_GetVersion: SSDsr_SetVersionStrListsInRespGCFStruct(), SSDsr_SetErrorMsg() failed");
                CDispatcher_SendError2Router(dsr->router,
                    "DSR_GetVersion: SSDsr_SetVersionStrListsInRespGCFStruct(), can not append parameter "
                    "need_version_list to response message");
                ret = 3;
            }
        }
        if (ret != 0) {
            if (infoList != 0) {
                GCFStruct_FreeFV(infoList);
                infoList = 0;
            }
            if (versionList != 0) {
                GCFStruct_FreeFV(versionList);
                versionList = 0;
            }
            if (def != 0) {
                GCFStruct_FreeFV(def);
                def = 0;
            }
            if (needList != 0) {
                GCFStruct_FreeFV(needList);
                needList = 0;
            }
            if (need != 0) {
                GCFStruct_FreeFV(need);
                need = 0;
            }
        }
    }
    return ret;
}
