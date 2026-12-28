/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct GCFStruct;

struct RcData {
    char name[0x40];
    int disposition;
    char pad44[0xf0 - 0x44];
};

struct RcCtrl {
    void *owner;
    char pad4[0x10 - 4];
    unsigned int nRcData;
    struct RcData *rcData;
};

struct RcGetRcsData {
    struct RcCtrl *rc;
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
int RcDispos_ToString(int value, const char **s) __asm__("FUN_08102bcc");
int RcCtrl_SendGCFResp(struct RcCtrl *rc, struct GCFStruct *gcf, const char *name, const char *value) __asm__("FUN_08102de0");
void RcCtrl_GcfMsgMgr_Call_GetRcsCB(void *pv, int cmd) __asm__("FUN_0811c410");

void RcCtrl_GcfMsgMgr_Call_GetRcsCB(void *pv, int cmd)
{
    struct RcGetRcsData *pData = pv;
    int ret = 0;
    void *names = 0;
    void *disps = 0;
    const char *disp = 0;
    const char *result = "RC_CTRL_OK";
    unsigned int i;

    if (pv == 0)
        return;
    if (pData->rc != 0) {
        if (cmd == 1) {
            if (GCFStruct_InitListFV(&names, "remotectrl_name") != 0) {
                ret = 1;
                CDispatcher_SendError2Router(pData->rc->owner,
                    "RcCtrl_GcfMsgMgr_Call_GetRcsCB(), function call GCFStruct_InitFV() failed.");
            } else {
                for (i = 0; i < pData->rc->nRcData; i++) {
                    if (StringList_Append(names, pData->rc->rcData[i].name) != 0) {
                        ret = 1;
                        i = pData->rc->nRcData;
                        CDispatcher_SendError2Router(pData->rc->owner,
                            "RcCtrl_GcfMsgMgr_Call_GetRcsCB(), function call GCFStruct_AppendStringListFV() failed.");
                    }
                }
                if (ret == 0) {
                    if (GCFStruct_AppendFV(pData->gcf, names) != 0) {
                        ret = 1;
                        StringList_Destroy(names);
                        CDispatcher_SendError2Router(pData->rc->owner,
                            "RcCtrl_GcfMsgMgr_Call_GetRcsCB(), function call GCFStruct_AppendFV() failed.");
                    }
                } else
                    StringList_Destroy(names);
            }
            if (ret == 0) {
                if (GCFStruct_InitListFV(&disps, "remotectrl_disposition") != 0) {
                    ret = 1;
                    CDispatcher_SendError2Router(pData->rc->owner,
                        "RcCtrl_GcfMsgMgr_Call_GetRcsCB(), function call GCFStruct_InitFV() failed.");
                } else {
                    for (i = 0; i < pData->rc->nRcData; i++) {
                        if (RcDispos_ToString(pData->rc->rcData[i].disposition, &disp) != 0) {
                            ret = 1;
                            CDispatcher_SendError2Router(pData->rc->owner,
                                "RcCtrl_GcfMsgMgr_Call_GetRcsCB(), function call RcCtrl_GetRcDispositionString() failed");
                        } else if (GCFStruct_AppendIdentListFV(disps, disp) != 0) {
                            ret = 1;
                            i = pData->rc->nRcData;
                            CDispatcher_SendError2Router(pData->rc->owner,
                                "RcCtrl_GcfMsgMgr_Call_GetRcsCB(), function call GCFStruct_AppendIdentListFV() failed.");
                        }
                    }
                    if (ret == 0) {
                        if (GCFStruct_AppendFV(pData->gcf, disps) != 0) {
                            ret = 1;
                            StringList_Destroy(disps);
                            CDispatcher_SendError2Router(pData->rc->owner,
                                "RcCtrl_GcfMsgMgr_Call_GetRcsCB(), function call GCFStruct_AppendFV() failed.");
                        }
                    } else
                        StringList_Destroy(disps);
                }
            }
            if (ret != 0)
                result = "RC_CTRL_ERROR";
            if (GCFStruct_AppendIdentFV(pData->gcf, "result", result) != 0) {
                GCFStruct_FreeGCFStruct(pData->gcf);
                CDispatcher_SendError2Router(pData->rc->owner,
                    "RcCtrl_GcfMsgMgr_Call_GetRcsCB(), function call GCFStruct_AppendIdentFV() failed");
            } else if (CDispatcher_SendGCFStruct2Router(pData->rc->owner, pData->gcf) != 0)
                CDispatcher_SendError2Router(pData->rc->owner,
                    "RcCtrl_GcfMsgMgr_Call_GetRcsCB(), function call CDispatcher_SendGCFStruct2Router() failed");
            else
                pData->gcf = 0;
        } else if (cmd == 2) {
            if (RcCtrl_SendGCFResp(pData->rc, pData->gcf, "result", "RC_CTRL_ERROR") != 0)
                CDispatcher_SendError2Router(pData->rc->owner,
                    "RcCtrl_GcfMsgMgr_Call_GetRcsCB(), function call RcCtrl_SendGCFResp() failed.");
            else
                pData->gcf = 0;
            CDispatcher_SendInfo2Router(pData->rc->owner,
                "RcCtrl_GcfMsgMgr_Call_GetRcsCB(), system call RcCtrl_GetRemoteCtrls aborted.");
        } else
            CDispatcher_SendInfo2Router(pData->rc->owner,
                "RcCtrl_GcfMsgMgr_Call_GetRcsCB(), system call RcCtrl_GetRemoteCtrls discarded.");
    }
    if (pData->gcf != 0)
        GCFStruct_FreeGCFStruct(pData->gcf);
    internStarRec_PAL_free(pData);
}
