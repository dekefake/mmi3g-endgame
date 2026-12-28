/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct GCFStruct;

struct PCtrl_Phone {
    int used;
    char name[0x40];
    int type;
    int disposition;
    char pad4c[0x14c - 0x4c];
};

struct PCtrl {
    void *owner;
    char pad4[0x14 - 4];
    unsigned int nPhones;
    struct PCtrl_Phone *phones;
};

struct PCtrlGetModemsData {
    struct PCtrl *pc;
    struct GCFStruct *gcf;
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int CDispatcher_SendInfo2Router(void *owner, const char *msg) __asm__("CDispatcher_SendInfo2Router");
int CDispatcher_SendGCFStruct2Router(void *owner, struct GCFStruct *gcf) __asm__("CDispatcher_SendGCFStruct2Router");
void internStarRec_PAL_free(void *p) __asm__("internStarRec_PAL_free");
int GCFStruct_FreeGCFStruct(struct GCFStruct *gcf) __asm__("GCFStruct_FreeGCFStruct");
int GCFStruct_InitListFV(void **list, const char *name) __asm__("GCFStruct_InitListFV");
int StringList_Append(void *list, const char *s) __asm__("GCFStruct_AppendStringListFV");
int StringList_Destroy(void *list) __asm__("GCFStruct_FreeFV");
int GCFStruct_AppendFV(struct GCFStruct *gcf, void *list) __asm__("GCFStruct_AppendFV");
int GCFStruct_AppendIdentListFV(void *list, const char *ident) __asm__("GCFStruct_AppendIdentListFV");
int GCFStruct_AppendIdentFV(struct GCFStruct *gcf, const char *ident, const char *value) __asm__("GCFStruct_AppendIdentFV");
int PCtrl_GetModemTypeString(int value, const char **s) __asm__("FUN_081497b8");
int PCtrl_GetModemDispositionString(int value, const char **s) __asm__("FUN_081497f0");
int PCtrl_SendGCFResp(struct PCtrl *pc, struct GCFStruct *gcf, const char *name, const char *value) __asm__("FUN_08149a3c");
void PCtrl_GcfMsgMgr_Call_GetModemsCB(void *pv, int cmd) __asm__("FUN_08141188");

void PCtrl_GcfMsgMgr_Call_GetModemsCB(void *pv, int cmd)
{
    struct PCtrlGetModemsData *pData = pv;
    int ret = 0;
    void *names = 0;
    void *types = 0;
    const char *str;
    void *disps = 0;
    const char *result = "PHONE_CTRL_OK";
    unsigned int i;

    str = 0;

    if (pv == 0)
        return;
    if (pData->pc != 0) {
        if (cmd == 1) {
            if (GCFStruct_InitListFV(&names, "modem_name") != 0) {
                ret = 1;
                CDispatcher_SendError2Router(pData->pc->owner,
                    "PCtrl_GcfMsgMgr_Call_GetModemsCB(), function call GCFStruct_InitFV(modem_name) failed.");
            } else {
                for (i = 0; i < pData->pc->nPhones; i++) {
                    if (pData->pc->phones[i].used == 1) {
                        if (StringList_Append(names, pData->pc->phones[i].name) != 0) {
                            ret = 1;
                            i = pData->pc->nPhones;
                            CDispatcher_SendError2Router(pData->pc->owner,
                                "PCtrl_GcfMsgMgr_Call_GetModemsCB(), function call GCFStruct_AppendStringListFV() failed.");
                        }
                    }
                }
                if (ret == 0) {
                    if (GCFStruct_AppendFV(pData->gcf, names) != 0) {
                        ret = 1;
                        StringList_Destroy(names);
                        CDispatcher_SendError2Router(pData->pc->owner,
                            "PCtrl_GcfMsgMgr_Call_GetModemsCB(), function call GCFStruct_AppendFV() failed.");
                    }
                } else
                    StringList_Destroy(names);
            }
            if (ret == 0) {
                if (GCFStruct_InitListFV(&types, "modem_type") != 0) {
                    ret = 1;
                    CDispatcher_SendError2Router(pData->pc->owner,
                        "PCtrl_GcfMsgMgr_Call_GetModemsCB(), function call GCFStruct_InitFV(modem_type) failed");
                } else {
                    for (i = 0; i < pData->pc->nPhones; i++) {
                        if (pData->pc->phones[i].used == 1) {
                            if (PCtrl_GetModemTypeString(pData->pc->phones[i].type, &str) != 0) {
                                ret = 1;
                                CDispatcher_SendError2Router(pData->pc->owner,
                                    "PCtrl_GcfMsgMgr_Call_GetModemsCB(), function call PCtrl_GetPhoneTypeString() failed");
                            } else if (GCFStruct_AppendIdentListFV(types, str) != 0) {
                                ret = 1;
                                i = pData->pc->nPhones;
                                CDispatcher_SendError2Router(pData->pc->owner,
                                    "PCtrl_GcfMsgMgr_Call_GetModemsCB(), function call GCFStruct_AppendIdentListFV() failed");
                            }
                        }
                    }
                    if (ret == 0) {
                        if (GCFStruct_AppendFV(pData->gcf, types) != 0) {
                            ret = 1;
                            StringList_Destroy(types);
                            CDispatcher_SendError2Router(pData->pc->owner,
                                "PCtrl_GcfMsgMgr_Call_GetModemsCB(), function call GCFStruct_AppendFV() failed");
                        }
                    } else
                        StringList_Destroy(types);
                }
            }
            if (ret == 0) {
                if (GCFStruct_InitListFV(&disps, "modem_disposition") != 0) {
                    ret = 1;
                    CDispatcher_SendError2Router(pData->pc->owner,
                        "PCtrl_GcfMsgMgr_Call_GetModemsCB(), function call GCFStruct_InitFV(modem_disposition) failed.");
                } else {
                    for (i = 0; i < pData->pc->nPhones; i++) {
                        if (pData->pc->phones[i].used == 1) {
                            if (PCtrl_GetModemDispositionString(pData->pc->phones[i].disposition, &str) != 0) {
                                ret = 1;
                                CDispatcher_SendError2Router(pData->pc->owner,
                                    "PCtrl_GcfMsgMgr_Call_GetModemsCB(), function call PCtrl_GetPhoneDispositionString() failed");
                            } else if (GCFStruct_AppendIdentListFV(disps, str) != 0) {
                                ret = 1;
                                i = pData->pc->nPhones;
                                CDispatcher_SendError2Router(pData->pc->owner,
                                    "PCtrl_GcfMsgMgr_Call_GetModemsCB(), function call GCFStruct_AppendIdentListFV() failed.");
                            }
                        }
                    }
                    if (ret == 0) {
                        if (GCFStruct_AppendFV(pData->gcf, disps) != 0) {
                            ret = 1;
                            StringList_Destroy(disps);
                            CDispatcher_SendError2Router(pData->pc->owner,
                                "PCtrl_GcfMsgMgr_Call_GetModemsCB(), function call GCFStruct_AppendFV() failed.");
                        }
                    } else
                        StringList_Destroy(disps);
                }
            }
            if (ret != 0)
                result = "PHONE_CTRL_ERROR";
            if (GCFStruct_AppendIdentFV(pData->gcf, "result", result) != 0)
                CDispatcher_SendError2Router(pData->pc->owner,
                    "PCtrl_GcfMsgMgr_Call_GetModemsCB(), function call GCFStruct_AppendIdentFV(result) failed");
            else if (CDispatcher_SendGCFStruct2Router(pData->pc->owner, pData->gcf) != 0)
                CDispatcher_SendError2Router(pData->pc->owner,
                    "PCtrl_GcfMsgMgr_Call_GetModemsCB(), function call CDispatcher_SendGCFStruct2Router() failed");
            else
                pData->gcf = 0;
        } else if (cmd == 2) {
            if (PCtrl_SendGCFResp(pData->pc, pData->gcf, "result", "PHONE_CTRL_ERROR") != 0)
                CDispatcher_SendError2Router(pData->pc->owner,
                    "PCtrl_GcfMsgMgr_Call_GetModemsCB(), function call PCtrl_SendGCFResp() failed.");
            else
                pData->gcf = 0;
            CDispatcher_SendInfo2Router(pData->pc->owner,
                "PCtrl_GcfMsgMgr_Call_GetModemsCB(), system call PhoneCtrl_GetModems aborted.");
        } else
            CDispatcher_SendInfo2Router(pData->pc->owner,
                "PCtrl_GcfMsgMgr_Call_GetModemsCB(), system call PhoneCtrl_GetModems discarded.");
    }
    if (pData->gcf != 0)
        GCFStruct_FreeGCFStruct(pData->gcf);
    internStarRec_PAL_free(pData);
}
