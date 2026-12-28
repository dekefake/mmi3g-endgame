/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct GCFStruct;

struct PCtrl {
    void *owner;
};

struct PCtrlSendDataData {
    struct PCtrl *pc;
    struct GCFStruct *gcf;
    void *pFeatureValue;
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int CDispatcher_SendInfo2Router(void *owner, const char *msg) __asm__("CDispatcher_SendInfo2Router");
void internStarRec_PAL_free(void *p) __asm__("internStarRec_PAL_free");
int GCFStruct_FreeGCFStruct(struct GCFStruct *gcf) __asm__("GCFStruct_FreeGCFStruct");
int GCFStruct_FreeFV(void *list) __asm__("GCFStruct_FreeFV");
int PCtrl_SendData_Call(struct PCtrl *pc, void *fv, char **result) __asm__("FUN_081450e8");
int PCtrl_SendGCFResp(struct PCtrl *pc, struct GCFStruct *gcf, const char *name, const char *value) __asm__("FUN_08149a3c");
void PCtrl_GcfMsgMgr_Call_SendDataCB(void *pv, int cmd) __asm__("FUN_08140b30");

void PCtrl_GcfMsgMgr_Call_SendDataCB(void *pv, int cmd)
{
    struct PCtrlSendDataData *pData = pv;
    const char *value = 0;
    char *res = 0;
    int r;

    if (pv == 0)
        return;
    if (pData->pc != 0) {
        if (cmd == 1) {
            r = PCtrl_SendData_Call(pData->pc, pData->pFeatureValue, &res);
            value = res;
            if (r != 0) {
                if (r == 4)
                    value = "SEND_DATA_ERROR_TIMEOUT";
                else
                    value = "SEND_DATA_ERROR_DEFAULT";
            }
            if (PCtrl_SendGCFResp(pData->pc, pData->gcf, "error", value) != 0)
                CDispatcher_SendError2Router(pData->pc->owner,
                    "PCtrl_GcfMsgMgr_Call_SendDataCB(), function call PCtrl_SendGCFResp() failed.");
            else
                pData->gcf = 0;
            if (res != 0)
                internStarRec_PAL_free(res);
        } else if (cmd == 2) {
            if (PCtrl_SendGCFResp(pData->pc, pData->gcf, "error", "SEND_DATA_ERROR_DEFAULT") != 0)
                CDispatcher_SendError2Router(pData->pc->owner,
                    "PCtrl_GcfMsgMgr_Call_SendDataCB(), function call PCtrl_SendGCFResp() failed.");
            else
                pData->gcf = 0;
            if (pData->pFeatureValue != 0)
                GCFStruct_FreeFV(pData->pFeatureValue);
            CDispatcher_SendInfo2Router(pData->pc->owner,
                "PCtrl_GcfMsgMgr_Call_SendDataCB(), system call PCtrl_SendData aborted.");
        } else {
            if (pData->pFeatureValue != 0)
                GCFStruct_FreeFV(pData->pFeatureValue);
            CDispatcher_SendInfo2Router(pData->pc->owner,
                "PCtrl_GcfMsgMgr_Call_SendDataCB(), system call PCtrl_SendData discarded.");
        }
    }
    if (pData->gcf != 0)
        GCFStruct_FreeGCFStruct(pData->gcf);
    internStarRec_PAL_free(pData);
}
