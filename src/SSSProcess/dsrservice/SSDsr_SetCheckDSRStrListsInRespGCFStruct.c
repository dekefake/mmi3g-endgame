/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse -fno-omit-frame-pointer */
#include "dsrservice.h"

int GCFStruct_InitListFV(void **fv, const char *name);
int GCFStruct_AppendStringListFV(void *list, const char *value);
int GCFStruct_AppendListFV(void *list, void *fv);
int GCFStruct_AppendFV(void *msg, void *fv);
int GCFStruct_FreeFV(void *fv);
int SSDsr_SetCheckDSRStrListsInRespGCFStruct(struct SSDsr *dsr, void *response, const char *spmClass)
    __asm__("FUN_080ee3b8");

int SSDsr_SetCheckDSRStrListsInRespGCFStruct(struct SSDsr *dsr, void *response, const char *spmClass)
{
    void *def = 0;
    void *defList = 0;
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
                "DSR_CheckDSR: SSDsr_SetCheckDSRStrListsInRespGCFStruct(), SSDsr_SetErrorMsg() failed");
        CDispatcher_SendError2Router(dsr->router,
            "DSR_CheckDSR: SSDsr_SetCheckDSRStrListsInRespGCFStruct(), invalid parameter respGCFStruct");
        ret = 3;
    } else {
        if (GCFStruct_InitListFV(&def, "def_version_list") != 0) {
            if (SSDsr_SetErrorMsg(dsr, "Error: Can not create response message parameter def_version_list.", 0) != 1)
                CDispatcher_SendError2Router(dsr->router,
                    "DSR_CheckDSR: SSDsr_SetCheckDSRStrListsInRespGCFStruct(), SSDsr_SetErrorMsg() failed");
            CDispatcher_SendError2Router(dsr->router,
                "DSR_CheckDSR: SSDsr_SetCheckDSRStrListsInRespGCFStruct(), can not create response message parameter "
                "def_version_list");
            ret = 3;
        } else if (GCFStruct_InitListFV(&defList, 0) != 0) {
            if (SSDsr_SetErrorMsg(dsr,
                "Error: Can not create response message parameter def_version_list version number string list.",
                0) != 1)
                CDispatcher_SendError2Router(dsr->router,
                    "DSR_CheckDSR: SSDsr_SetCheckDSRStrListsInRespGCFStruct(), SSDsr_SetErrorMsg() failed");
            CDispatcher_SendError2Router(dsr->router,
                "DSR_CheckDSR: SSDsr_SetCheckDSRStrListsInRespGCFStruct(), can not create response message parameter "
                "def_version_list version number string list");
            ret = 3;
        } else {
            if (spmClass != 0) {
                if (GCFStruct_AppendStringListFV(defList, "ID_SPMCLASS") != 0) {
                    if (SSDsr_SetErrorMsg(dsr,
                        "Error: Can not append in response message parameter def_version_list dsr spellmatcher ID name "
                        "list string ", "ID_DSR") != 1)
                        CDispatcher_SendError2Router(dsr->router,
                            "DSR_CheckDSR: SSDsr_SetCheckDSRStrListsInRespGCFStruct(), SSDsr_SetErrorMsg() failed");
                    CDispatcher_SendError2Router(dsr->router,
                        "DSR_CheckDSR: SSDsr_SetCheckDSRStrListsInRespGCFStruct(), can not append in response message "
                        "parameter def_version_list dsr spellmatcher ID name list");
                    ret = 3;
                } else if (GCFStruct_AppendStringListFV(defList, spmClass) != 0) {
                    if (SSDsr_SetErrorMsg(dsr,
                        "Error: Can not append in response message parameter def_version_list dsr spellmatcher ID "
                        "string ", spmClass) != 1)
                        CDispatcher_SendError2Router(dsr->router,
                            "DSR_CheckDSR: SSDsr_SetCheckDSRStrListsInRespGCFStruct(), SSDsr_SetErrorMsg() failed");
                    CDispatcher_SendError2Router(dsr->router,
                        "DSR_CheckDSR: SSDsr_SetCheckDSRStrListsInRespGCFStruct(), can not append in response message "
                        "parameter def_version_list dsr spellmatcher ID string");
                    ret = 3;
                }
            }
            if (GCFStruct_AppendListFV(def, defList) != 0) {
                if (SSDsr_SetErrorMsg(dsr,
                    "Error: Can not appenddsr spellmatcher ID string list to response message parameter "
                    "def_version_list", 0) != 1)
                    CDispatcher_SendError2Router(dsr->router,
                        "DSR_CheckDSR: SSDsr_SetCheckDSRStrListsInRespGCFStruct(), SSDsr_SetErrorMsg() failed");
                CDispatcher_SendError2Router(dsr->router,
                    "DSR_CheckDSR: SSDsr_SetCheckDSRStrListsInRespGCFStruct(), can not append dsr spellmatcher ID "
                    "string list to response message parameter def_version_list");
                ret = 3;
            } else if (GCFStruct_AppendFV(response, def) != 0) {
                if (SSDsr_SetErrorMsg(dsr, "Error: Can not append parameter def_version_list to response message",
                    0) != 1)
                    CDispatcher_SendError2Router(dsr->router,
                        "DSR_CheckDSR: SSDsr_SetCheckDSRStrListsInRespGCFStruct(), SSDsr_SetErrorMsg() failed");
                CDispatcher_SendError2Router(dsr->router,
                    "DSR_CheckDSR: SSDsr_SetCheckDSRStrListsInRespGCFStruct(), can not append parameter "
                    "def_version_list to response message");
                ret = 3;
            } else if (GCFStruct_InitListFV(&need, "need_version_list") != 0) {
                if (SSDsr_SetErrorMsg(dsr, "Error: Can not create response message parameter need_version_list.",
                    0) != 1)
                    CDispatcher_SendError2Router(dsr->router,
                        "DSR_CheckDSR: SSDsr_SetCheckDSRStrListsInRespGCFStruct(), SSDsr_SetErrorMsg() failed");
                CDispatcher_SendError2Router(dsr->router,
                    "DSR_CheckDSR: SSDsr_SetCheckDSRStrListsInRespGCFStruct(), can not create response message "
                    "parameter need_version_list");
                ret = 3;
            } else if (GCFStruct_InitListFV(&needList, 0) != 0) {
                if (SSDsr_SetErrorMsg(dsr,
                    "Error: Can not create response message parameter need_version_list string list.", 0) != 1)
                    CDispatcher_SendError2Router(dsr->router,
                        "DSR_CheckDSR: SSDsr_SetCheckDSRStrListsInRespGCFStruct(), SSDsr_SetErrorMsg() failed");
                CDispatcher_SendError2Router(dsr->router,
                    "DSR_CheckDSR: SSDsr_SetCheckDSRStrListsInRespGCFStruct(), can not create response message "
                    "parameter need_version_list string list");
                ret = 3;
            } else if (GCFStruct_AppendListFV(need, needList) != 0) {
                if (SSDsr_SetErrorMsg(dsr,
                    "Error: Can not append string list to response message parameter need_version_list", 0) != 1)
                    CDispatcher_SendError2Router(dsr->router,
                        "DSR_CheckDSR: SSDsr_SetCheckDSRStrListsInRespGCFStruct(), SSDsr_SetErrorMsg() failed");
                CDispatcher_SendError2Router(dsr->router,
                    "DSR_CheckDSR: SSDsr_SetCheckDSRStrListsInRespGCFStruct(), can not append string list to response "
                    "message parameter need_version_list");
                ret = 3;
            } else if (GCFStruct_AppendFV(response, need) != 0) {
                if (SSDsr_SetErrorMsg(dsr, "Error: Can not append parameter need_version_list to response message",
                    0) != 1)
                    CDispatcher_SendError2Router(dsr->router,
                        "DSR_CheckDSR: SSDsr_SetCheckDSRStrListsInRespGCFStruct(), SSDsr_SetErrorMsg() failed");
                CDispatcher_SendError2Router(dsr->router,
                    "DSR_CheckDSR: SSDsr_SetCheckDSRStrListsInRespGCFStruct(), can not append parameter "
                    "need_version_list to response message");
                ret = 3;
            }
        }
        if (ret != 0) {
            if (defList != 0) {
                GCFStruct_FreeFV(defList);
                defList = 0;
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
