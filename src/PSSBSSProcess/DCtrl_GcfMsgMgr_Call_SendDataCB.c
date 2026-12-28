/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct DataCtrl {
    void *owner;
};

struct DataCtrl_sendData {
    struct DataCtrl *m;
    void *resp;
    void *list;
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int CDispatcher_SendWarning2Router(void *owner, const char *msg) __asm__("CDispatcher_SendInfo2Router");
int GCFStruct_FreeGCFStruct(void *resp) __asm__("GCFStruct_FreeGCFStruct");
int StringList_Destroy(void *list) __asm__("GCFStruct_FreeFV");
void internStarRec_PAL_free(void *p) __asm__("internStarRec_PAL_free");
int DataCtrl_Common_SysCallResp(struct DataCtrl *m, void *resp, const char *name, const char *value) __asm__("FUN_08060dc8");
int sDCtrl_SendData_respDataDecompFunc(struct DataCtrl *m, void *list, char **err) __asm__("FUN_080b5c9c");
void DCtrl_GcfMsgMgr_Call_SendDataCB(void *arg, int status) __asm__("FUN_080b4f0c");

void DCtrl_GcfMsgMgr_Call_SendDataCB(void *arg, int status)
{
    struct DataCtrl_sendData *d = arg;
    char *msg = 0;
    char *err = msg;
    int r;

    if (d == 0)
        return;
    if (d->m != 0) {
        if (status == 1) {
            r = sDCtrl_SendData_respDataDecompFunc(d->m, d->list, &err);
            msg = err;
            if (r != 0) {
                msg = "SEND_DATA_ERROR_TIMEOUT";
                if (r != 4)
                    msg = "SEND_DATA_ERROR_DEFAULT";
            }
            if (DataCtrl_Common_SysCallResp(d->m, d->resp, "error", msg) != 0)
                CDispatcher_SendError2Router(d->m->owner,
                    "DCtrl_GcfMsgMgr_Call_SendDataCB(): function call DataCtrl_Common_SysCallResp() failed.");
            else
                d->resp = 0;
            if (err != 0)
                internStarRec_PAL_free(err);
        } else if (status == 2) {
            if (DataCtrl_Common_SysCallResp(d->m, d->resp, "error", "SEND_DATA_ERROR_DEFAULT") != 0)
                CDispatcher_SendError2Router(d->m->owner,
                    "DCtrl_GcfMsgMgr_Call_SendDataCB(): function call PhoneCtrl_SendGCFResp() failed.");
            else
                d->resp = 0;
            if (d->list != 0)
                StringList_Destroy(d->list);
            CDispatcher_SendWarning2Router(d->m->owner,
                "DCtrl_GcfMsgMgr_Call_SendDataCB(), system call DataCtrl_SendData aborted.");
        } else {
            if (d->list != 0)
                StringList_Destroy(d->list);
            CDispatcher_SendWarning2Router(d->m->owner,
                "DCtrl_GcfMsgMgr_Call_SendDataCB(), system call DataCtrl_SendData discarded.");
        }
    }
    if (d->resp != 0)
        GCFStruct_FreeGCFStruct(d->resp);
    internStarRec_PAL_free(d);
}
