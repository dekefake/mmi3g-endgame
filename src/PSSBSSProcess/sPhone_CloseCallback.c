/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct GcfMsg {
    int type;
};

struct MsgQueueStatus {
    int count;
    int pad4;
    int pad8;
};

struct PhoneItem {
    void *data;
};

struct sPhoneChan {
    int handle;
    char pad04[0x14 - 0x04];
    int pending;
};

struct sPhone {
    void *owner;
    char pad04[0x0c - 0x04];
    void *dev;
    char pad10[0x18 - 0x10];
    char *buf18;
    char *addr;
    struct sPhoneChan chan[8];
    long notOpen;
    char pade4[0xc74 - 0xe4];
    void *mq;
    char padc78[0xea4 - 0xc78];
    char region[0xef4 - 0xea4];
    int diag;
    char padef8[0xefc - 0xef8];
    int diagArg;
    char padf00[0xf3c - 0xf00];
    void *padf3c;
    char *bufF40;
    char *bufF44;
    char padf48[0xf90 - 0xf48];
    void *eventMgr;
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int GCFStruct_CreateRespHeader(void *req, void **resp) __asm__("GCFStruct_CreateRespHeader");
int GPhone_Close(void *dev) __asm__("FUN_081590e4");
int MsgQueue_GetStatus(void *mq, struct MsgQueueStatus *st) __asm__("MsgQueue_GetStatus");
int MsgQueue_ReceiveMsg(void *mq, struct PhoneItem **item) __asm__("MsgQueue_ReceiveMsg");
void internStarRec_PAL_free(void *p) __asm__("internStarRec_PAL_free");
int EventMgr_DeRegisterEvent(void *mgr, const char *ev, const char *dest) __asm__("EventMgr_DeRegisterEvent");
int sPhone_SetAudioMode(struct sPhone *p, const char *mode) __asm__("FUN_081291c4");
void *StarRec_PAL_memset(void *d, int c, unsigned int n) __asm__("StarRec_PAL_memset");
int EventMgr_Send(void *mgr, const char *name, void *data, void *cb) __asm__("EventMgr_Send");
int sPhone_SendGCFResp(void *p, void *gcf, const char *ident, const char *value) __asm__("FUN_081211c8");
int GCFStruct_FreeGCFStruct(void *gcf) __asm__("GCFStruct_FreeGCFStruct");
int sPhone_CloseCallback(void *handle, struct GcfMsg *msg) __asm__("FUN_08129280");

int sPhone_CloseCallback(void *handle, struct GcfMsg *msg)
{
    int err = 0;
    const char *result = "PHONE_RESULT_OK";
    void *resp = 0;
    struct PhoneItem *item = 0;
    struct MsgQueueStatus st;
    struct sPhone *p;
    int i;
    int r;

    if (handle == 0)
        err = 1;
    else {
        p = handle;
        if (msg == 0) {
            CDispatcher_SendError2Router(p->owner, "sPhone_CloseCallback(): invalid message.");
            err = 1;
        } else if (msg->type != 1) {
            CDispatcher_SendError2Router(p->owner, "sPhone_CloseCallback(): invalid message type.");
            err = 1;
        } else {
            if (GCFStruct_CreateRespHeader(msg, &resp) != 0) {
                CDispatcher_SendError2Router(p->owner, "sPhone_CloseCallback(): GCFStruct_CreateRespHeader() failed.");
                err = 1;
            } else if (p->notOpen != 0) {
                CDispatcher_SendError2Router(p->owner, "sPhone_CloseCallback(): phone not opened.");
                result = "PHONE_RESULT_NOT_OPEN";
            } else {
                p->notOpen = 1;
                if (GPhone_Close(p->dev) != 0) {
                    CDispatcher_SendError2Router(p->owner, "sPhone_CloseCallback(): GPhone_Close() failed.");
                    err = 1;
                } else {
                    MsgQueue_GetStatus(p->mq, &st);
                    for (i = 0; i < st.count; i++) {
                        item = 0;
                        MsgQueue_ReceiveMsg(p->mq, &item);
                        if (item != 0) {
                            if (item->data != 0) {
                                internStarRec_PAL_free(item->data);
                                item->data = 0;
                            }
                            internStarRec_PAL_free(item);
                            item = 0;
                        }
                    }
                    if (EventMgr_DeRegisterEvent(p->eventMgr, "PHONE_EV_DRIVER_ERROR", p->bufF40) != 0
                        || EventMgr_DeRegisterEvent(p->eventMgr, "PHONE_EV_LINESTATE", p->bufF40) != 0
                        || EventMgr_DeRegisterEvent(p->eventMgr, "PHONE_EV_NADPOWER", p->bufF40) != 0
                        || (r = EventMgr_DeRegisterEvent(p->eventMgr, "PHONE_EV_SIMAP", "SIMService")) != 0) {
                        CDispatcher_SendError2Router(p->owner,
                            "sPhone_CloseCallback(): EventMgr_DeRegisterEvent() failed.");
                        err = 1;
                    } else {
                        sPhone_SetAudioMode(p, "PHONE_AUDIO_OFF");
                        internStarRec_PAL_free(p->buf18);
                        p->buf18 = 0;
                        internStarRec_PAL_free(p->addr);
                        p->addr = 0;
                        internStarRec_PAL_free(p->bufF44);
                        p->bufF44 = 0;
                        internStarRec_PAL_free(p->bufF40);
                        p->bufF40 = 0;
                        StarRec_PAL_memset(p->region, 0, 52);
                        for (i = 0; i < 8; i++) {
                            p->chan[i].handle = 0;
                            p->chan[i].pending = 0;
                        }
                        p->notOpen = 2;
                        if (p->diag != 0) {
                            r = EventMgr_Send(p->eventMgr, "PHONE_EV_DIAG_CLOSED", 0, 0);
                            if (r != 0 && r != 3) {
                                err = 1;
                                CDispatcher_SendError2Router(p->owner,
                                    "sPhone_CloseCallback(): EventMgr_Send() failed.");
                            }
                            p->diag = 0;
                            p->diagArg = 0;
                        }
                    }
                }
            }
            if (err == 0) {
                if (sPhone_SendGCFResp(p, resp, "result", result) != 0) {
                    CDispatcher_SendError2Router(p->owner, "sPhone_CloseCallback(): sPhone_SendGCFResp() failed.");
                    GCFStruct_FreeGCFStruct(resp);
                    err = 1;
                }
            } else if (resp != 0)
                GCFStruct_FreeGCFStruct(resp);
        }
    }
    return err;
}
