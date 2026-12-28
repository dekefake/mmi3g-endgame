/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct GCFStruct;

struct RcCtrl {
    void *owner;
};

struct RcSendDataData {
    struct RcCtrl *rc;
    struct GCFStruct *gcf;
    void *featureValue;
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int CDispatcher_SendInfo2Router(void *owner, const char *msg) __asm__("CDispatcher_SendInfo2Router");
void internStarRec_PAL_free(void *p) __asm__("internStarRec_PAL_free");
int GCFStruct_FreeGCFStruct(struct GCFStruct *gcf) __asm__("GCFStruct_FreeGCFStruct");
int StringList_Destroy(void *list) __asm__("GCFStruct_FreeFV");
int RcCtrl_SendData_Call(struct RcCtrl *rc, void *featureValue, char **ppResult) __asm__("FUN_0811d6f4");
int RcCtrl_SendGCFResp(struct RcCtrl *rc, struct GCFStruct *gcf, const char *name, const char *value) __asm__("FUN_08102de0");
void RcCtrl_GcfMsgMgr_Call_SendDataCB(void *pv, int cmd) __asm__("FUN_0811c1a4");

void RcCtrl_GcfMsgMgr_Call_SendDataCB(void *pv, int cmd)
{
    struct RcSendDataData *pData = pv;
    const char *value = 0;
    char *result = 0;
    int rc;

    if (pv == 0)
        return;
    if (pData->rc != 0) {
        if (cmd == 1) {
            rc = RcCtrl_SendData_Call(pData->rc, pData->featureValue, &result);
            value = result;
            if (rc != 0) {
                if (rc == 4)
                    value = "SEND_DATA_ERROR_TIMEOUT";
                else
                    value = "SEND_DATA_ERROR_DEFAULT";
            }
            if (RcCtrl_SendGCFResp(pData->rc, pData->gcf, "error", value) != 0)
                CDispatcher_SendError2Router(pData->rc->owner,
                    "RcCtrl_GcfMsgMgr_Call_SendDataCB(): function call RcCtrl_SendGCFResp() failed.");
            else
                pData->gcf = 0;
            if (result != 0)
                internStarRec_PAL_free(result);
        } else if (cmd == 2) {
            if (RcCtrl_SendGCFResp(pData->rc, pData->gcf, "error", "SEND_DATA_ERROR_DEFAULT") != 0)
                CDispatcher_SendError2Router(pData->rc->owner,
                    "RcCtrl_GcfMsgMgr_Call_SendDataCB(): function call RcCtrl_SendGCFResp() failed.");
            else
                pData->gcf = 0;
            if (pData->featureValue != 0)
                StringList_Destroy(pData->featureValue);
            CDispatcher_SendInfo2Router(pData->rc->owner,
                "RcCtrl_GcfMsgMgr_Call_SendDataCB(), system call RcCtrl_SendData aborted.");
        } else {
            if (pData->featureValue != 0)
                StringList_Destroy(pData->featureValue);
            CDispatcher_SendInfo2Router(pData->rc->owner,
                "RcCtrl_GcfMsgMgr_Call_SendDataCB(), system call RcCtrl_SendData discarded.");
        }
    }
    if (pData->gcf != 0)
        GCFStruct_FreeGCFStruct(pData->gcf);
    internStarRec_PAL_free(pData);
}
