/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct MsgQueueStatus {
    int count;
    int pad4;
    int pad8;
};

struct RcItem {
    void *data;
};

struct GcfSrv {
    void *owner;
    char pad4[0x28 - 4];
    char *writeCallName;
    char *readCallName;
    char pad30[0x3c - 0x30];
    void *mutex;
    char pad40[0x50 - 0x40];
    char readQueue[0xa4 - 0x50];
    void *cur;
    char padA8[0xac - 0xa8];
    long handle;
    int state;
    char padB4[0xc0 - 0xb4];
    void *grc;
    char padC4[0xc8 - 0xc4];
    int pending;
    void *mq;
    char padD0[0xd8 - 0xd0];
    void *writeMutex;
    char padDc[0xec - 0xdc];
    char queue[0x348 - 0xec];
    char dnlQueue[0x5a4 - 0x348];
    long pos;
    void *writeCur;
};

struct RcMsg {
    int type;
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int GCFStruct_CreateRespHeader(void *req, void **resp) __asm__("GCFStruct_CreateRespHeader");
int GCFStruct_FreeGCFStruct(void *gcf) __asm__("GCFStruct_FreeGCFStruct");
int MsgQueue_GetStatus(void *mq, struct MsgQueueStatus *st) __asm__("MsgQueue_GetStatus");
int MsgQueue_ReceiveMsg(void *mq, struct RcItem **item) __asm__("MsgQueue_ReceiveMsg");
int MsgQ_Get(void *q, void *msg) __asm__("FUN_081595b4");
int StarRec_PAL_MutexWait(void *mutex) __asm__("StarRec_PAL_MutexWait");
int StarRec_PAL_MutexSignal(void *mutex) __asm__("StarRec_PAL_MutexSignal");
void internStarRec_PAL_free(void *p) __asm__("internStarRec_PAL_free");
int GRemote_Close(void *grc) __asm__("FUN_081071b8");
int RemoteCtrl_SendGCFResp(struct GcfSrv *c, void *gcf, const char *ident, const char *value) __asm__("FUN_080fd4f0");
int sRemoteCtrl_CallClose(void *handle, struct RcMsg *msg) __asm__("FUN_080fe078");

int sRemoteCtrl_CallClose(void *handle, struct RcMsg *msg)
{
    int failed = 0;
    struct GcfSrv *c;
    struct MsgQueueStatus st;
    void *resp = 0;
    struct RcItem *item = 0;
    struct RcItem *m;
    const char *result = "REMOTECTRL_RESULT_OK";
    int i;

    if (handle == 0) {
        failed = 1;
    } else {
        c = handle;
        if (msg == 0) {
            CDispatcher_SendError2Router(c->owner, "sRemoteCtrl_CallClose(): invalid message.");
            failed = 1;
        } else if (msg->type != 1) {
            CDispatcher_SendError2Router(c->owner, "sRemoteCtrl_CallClose(): invalid message type.");
            failed = 1;
        } else {
            if (GCFStruct_CreateRespHeader(msg, &resp) != 0) {
                CDispatcher_SendError2Router(c->owner, "sRemoteCtrl_CallClose(): GCFStruct_CreateRespHeader() failed.");
                failed = 1;
            } else if (c->state != 0) {
                CDispatcher_SendError2Router(c->owner, "sRemoteCtrl_CallClose(): remotectrl not opened.");
                result = "REMOTECTRL_RESULT_NOT_OPEN";
            } else {
                c->state = 1;
                if (c->mq != 0) {
                    MsgQueue_GetStatus(c->mq, &st);
                    for (i = 0; i < st.count; i++) {
                        MsgQueue_ReceiveMsg(c->mq, &item);
                        if (item != 0) {
                            if (item->data != 0) {
                                internStarRec_PAL_free(item->data);
                                item->data = 0;
                            }
                            internStarRec_PAL_free(item);
                            item = 0;
                        }
                    }
                    c->pending = 0;
                }
                if (GRemote_Close(c->grc) != 0) {
                    CDispatcher_SendError2Router(c->owner, "sRemoteCtrl_CallClose(): GRemote_Close() failed.");
                    failed = 1;
                } else {
                    internStarRec_PAL_free(c->writeCallName);
                    c->writeCallName = 0;
                    internStarRec_PAL_free(c->readCallName);
                    c->handle = 0;
                    c->readCallName = 0;
                    c->pos = 0;
                    c->state = 2;
                }
            }
            if (StarRec_PAL_MutexWait(c->mutex) != 0) {
                if (c != 0)
                    CDispatcher_SendError2Router(c->owner, "sRemoteCtrl_CallClose(): StarRec_PAL_MutexWait() failed.");
                failed = 1;
            } else {
                m = 0;
                c->cur = 0;
                while (MsgQ_Get(c->readQueue, &m) != 0) {
                    if (m != 0) {
                        GCFStruct_FreeGCFStruct(m);
                        m = 0;
                    }
                }
                if (StarRec_PAL_MutexSignal(c->mutex) != 0) {
                    if (c != 0)
                        CDispatcher_SendError2Router(c->owner,
                            "sRemoteCtrl_CallClose(): StarRec_PAL_MutexSignal() failed.");
                    failed = 1;
                }
            }
            if (StarRec_PAL_MutexWait(c->writeMutex) != 0) {
                if (c != 0)
                    CDispatcher_SendError2Router(c->owner, "sRemoteCtrl_CallClose(): StarRec_PAL_MutexWait() failed.");
                failed = 1;
            } else {
                do {
                    if (c->writeCur != 0)
                        internStarRec_PAL_free(c->writeCur);
                } while (MsgQ_Get(c->queue, &c->writeCur) != 0);
                while (MsgQ_Get(c->dnlQueue, &c->writeCur) != 0) {
                    if (c->writeCur != 0)
                        internStarRec_PAL_free(c->writeCur);
                }
                c->writeCur = 0;
                if (StarRec_PAL_MutexSignal(c->writeMutex) != 0) {
                    if (c != 0)
                        CDispatcher_SendError2Router(c->owner,
                            "sRemoteCtrl_CallClose(): StarRec_PAL_MutexSignal() failed.");
                    failed = 1;
                }
            }
            if (failed == 0) {
                if (RemoteCtrl_SendGCFResp(c, resp, "result", result) != 0) {
                    CDispatcher_SendError2Router(c->owner,
                        "sRemoteCtrl_CallClose(): RemoteCtrl_SendGCFResp () failed.");
                    GCFStruct_FreeGCFStruct(resp);
                    failed = 1;
                }
            } else if (resp != 0) {
                GCFStruct_FreeGCFStruct(resp);
            }
        }
    }
    return failed;
}
