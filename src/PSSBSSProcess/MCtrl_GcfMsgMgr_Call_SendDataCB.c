/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct MediaCtrl {
    void *owner;
    char pad4[0x1c - 4];
    void *gcfMsgMgr;
};

struct MediaCtrl_sendData {
    struct MediaCtrl *m;
    void *resp;
    void *list;
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int CDispatcher_SendWarning2Router(void *owner, const char *msg) __asm__("CDispatcher_SendInfo2Router");
int GCFStruct_FreeGCFStruct(void *resp) __asm__("GCFStruct_FreeGCFStruct");
int StringList_Destroy(void *list) __asm__("GCFStruct_FreeFV");
void internStarRec_PAL_free(void *p) __asm__("internStarRec_PAL_free");
int MCtrl_SendGCFResp(struct MediaCtrl *m, void *resp, const char *name, const char *value) __asm__("FUN_081fbbc4");
int sMCtrl_SendDataResult(struct MediaCtrl *m, void *list, char **err) __asm__("FUN_0822dd20");
void MCtrl_GcfMsgMgr_Call_SendDataCB(void *arg, int status) __asm__("FUN_0822a048");

void MCtrl_GcfMsgMgr_Call_SendDataCB(void *arg, int status)
{
    struct MediaCtrl_sendData *d = arg;
    char *msg = 0;
    char *err = msg;
    int r;

    if (d == 0)
        return;
    if (d->m != 0) {
        if (status == 1) {
            r = sMCtrl_SendDataResult(d->m, d->list, &err);
            msg = err;
            if (r != 0) {
                msg = "SEND_DATA_ERROR_TIMEOUT";
                if (r != 4)
                    msg = "SEND_DATA_ERROR_DEFAULT";
            }
            if (MCtrl_SendGCFResp(d->m, d->resp, "error", msg) != 0)
                CDispatcher_SendError2Router(d->m->owner,
                    "MCtrl_GcfMsgMgr_Call_SendDataCB(), function call MCtrl_SendGCFResp() failed.");
            else
                d->resp = 0;
            if (err != 0)
                internStarRec_PAL_free(err);
        } else if (status == 2) {
            if (MCtrl_SendGCFResp(d->m, d->resp, "error", "SEND_DATA_ERROR_DEFAULT") != 0)
                CDispatcher_SendError2Router(d->m->owner,
                    "MCtrl_GcfMsgMgr_Call_SendDataCB(), function call MCtrl_SendGCFResp() failed.");
            else
                d->resp = 0;
            if (d->list != 0)
                StringList_Destroy(d->list);
            CDispatcher_SendWarning2Router(d->m->owner,
                "MCtrl_GcfMsgMgr_Call_SendDataCB(), system call MCtrl_SendData aborted.");
        } else {
            if (d->list != 0)
                StringList_Destroy(d->list);
            CDispatcher_SendWarning2Router(d->m->owner,
                "MCtrl_GcfMsgMgr_Call_SendDataCB(), system call MCtrl_SendData discarded.");
        }
    }
    if (d->resp != 0)
        GCFStruct_FreeGCFStruct(d->resp);
    internStarRec_PAL_free(d);
}
