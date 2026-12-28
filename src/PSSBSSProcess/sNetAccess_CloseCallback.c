/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct MsgQueueStatus {
    int count;
    int pad4;
    int max;
};

struct NetAccess_Port {
    int open;
    int owned;
    char flag;
    char pad9[60 - 9];
};

struct NetAccess_Msg {
    void *data;
};

struct NetAccess {
    void *owner;
    char pad4[0x18 - 4];
    void *mutex;
    char pad1c[0x17c - 0x1c];
    int active;
    char pad180[0x3cc - 0x180];
    char *ownerName;
    char pad3d0[0x41c - 0x3d0];
    struct NetAccess_Port ports[4];
    char pad50c[0x514 - 0x50c];
    unsigned int openCount;
    char pad518[0x520 - 0x518];
    int dunPort;
    char pad524[0x544 - 0x524];
    void *readResp[4];
    int readPending[4];
    void *queues[4];
};

struct NetAccess_Call {
    int type;
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int GCFStruct_CreateRespHeader(void *req, void **resp) __asm__("GCFStruct_CreateRespHeader");
int GCFStruct_GetInteger(void *gcf, const char *key, int **value) __asm__("GCFStruct_GetInteger");
int GCFStruct_AppendStringFV(void *resp, const char *ident, const char *value) __asm__("GCFStruct_AppendStringFV");
int MsgQueue_GetStatus(void *mq, struct MsgQueueStatus *st) __asm__("MsgQueue_GetStatus");
int StarRec_PAL_MsgQueueReceive(void *q, struct NetAccess_Msg **msg) __asm__("MsgQueue_ReceiveMsg");
int StarRec_PAL_MutexWait(void *mutex) __asm__("StarRec_PAL_MutexWait");
int StarRec_PAL_MutexSignal(void *mutex) __asm__("StarRec_PAL_MutexSignal");
void internStarRec_PAL_free(void *p) __asm__("internStarRec_PAL_free");
int sNetAccess_SendGCFResp(struct NetAccess *n, void *gcf, const char *name, const char *value) __asm__("FUN_0814bd50");

int sNetAccess_CloseCallback(void *h, struct NetAccess_Call *call) __asm__("FUN_0814cccc");

int sNetAccess_CloseCallback(void *h, struct NetAccess_Call *call)
{
    struct MsgQueueStatus status;
    struct NetAccess *n;
    int anyOpen = 0;
    int err = 0;
    void *resp = 0;
    const char *result = "NET_ACCESS_RESULT_OK";
    int *handle = 0;
    struct NetAccess_Msg *msg = 0;
    unsigned int max;
    unsigned int i;
    int idx;

    if (h == 0)
        err = 1;
    else {
        n = h;
        if (call == 0) {
            CDispatcher_SendError2Router(n->owner, "sNetAccess_CloseCallback(): invalid message.");
            err = 1;
        } else if (call->type != 1) {
            CDispatcher_SendError2Router(n->owner, "sNetAccess_CloseCallback(): invalid message type.");
            err = 1;
        } else {
            if (GCFStruct_CreateRespHeader(call, &resp) != 0) {
                err = 1;
                CDispatcher_SendError2Router(n->owner,
                    "sNetAccess_CloseCallback(): GCFStruct_CreateRespHeader() failed.");
            } else if (GCFStruct_GetInteger(call, "handle", &handle) != 0) {
                CDispatcher_SendError2Router(n->owner,
                    "sNetAccess_CloseCallback(): GCFStruct_GetInteger(handle) failed.");
                result = "NET_ACCESS_RESULT_PARAMETER_ERROR";
            } else if (n->active != 1) {
                CDispatcher_SendError2Router(n->owner, "sNetAccess_CloseCallback(): NetAccess not open.");
                result = "NET_ACCESS_RESULT_NOT_OPEN";
            } else if (n->ports[*handle - 1].open == 0) {
                CDispatcher_SendError2Router(n->owner, "sNetAccess_CloseCallback(): port not open.");
                result = "NET_ACCESS_RESULT_NOT_OPEN";
            } else {
                if (n->dunPort == *handle)
                    n->dunPort = 0;
                n->ports[*handle - 1].open = 0;
                if (n->openCount == 0)
                    n->ports[*handle - 1].owned = 0;
                n->ports[*handle - 1].flag = 0;
                idx = *handle - 1;
                MsgQueue_GetStatus(n->queues[idx], &status);
                while (status.count-- != 0) {
                    StarRec_PAL_MsgQueueReceive(n->queues[idx], &msg);
                    internStarRec_PAL_free(msg->data);
                    msg->data = 0;
                    internStarRec_PAL_free(msg);
                    msg = 0;
                }
                if (StarRec_PAL_MutexWait(n->mutex) != 0) {
                    CDispatcher_SendError2Router(n->owner,
                        "sNetAccess_ProcessThread(): StarRec_PAL_MutexWait() failed.");
                    err = 1;
                } else {
                    if (n->readPending[idx] != 0) {
                        if (GCFStruct_AppendStringFV(n->readResp[idx], "data", "") != 0) {
                            CDispatcher_SendError2Router(n->owner,
                                "sNetAccess_CloseCallback(): GCFStruct_AppendStringFV(data) failed.");
                            err = 1;
                        } else if (sNetAccess_SendGCFResp(n, n->readResp[idx], "error", "READ_ERROR_NONE") != 0) {
                            CDispatcher_SendError2Router(n->owner,
                                "sNetAccess_CloseCallback(): sPhone_SendGCFResp() failed.");
                            internStarRec_PAL_free(n->readResp[idx]);
                            n->readResp[idx] = 0;
                            err = 1;
                        } else
                            n->readResp[idx] = 0;
                    }
                    n->readPending[idx] = 0;
                    if (StarRec_PAL_MutexSignal(n->mutex) != 0) {
                        CDispatcher_SendError2Router(n->owner,
                            "sNetAccess_ProcessThread(): StarRec_PAL_MutexSignal() failed.");
                        err = 1;
                    }
                }
                max = n->openCount;
                if (max == 0)
                    max = 1;
                max++;
                for (i = 1; i < max; i++)
                    if (n->ports[i - 1].open == 1)
                        anyOpen = 1;
                if (anyOpen == 0) {
                    n->active = anyOpen;
                    if (n->ownerName != 0) {
                        internStarRec_PAL_free(n->ownerName);
                        n->ownerName = 0;
                    }
                }
            }
            if (err == 0) {
                if (sNetAccess_SendGCFResp(n, resp, "result", result) != 0) {
                    CDispatcher_SendError2Router(n->owner, "sNetAccess_CloseCallback(): sPhone_SendGCFResp() failed.");
                    internStarRec_PAL_free(resp);
                    resp = 0;
                    err = 1;
                }
            } else if (resp != 0) {
                internStarRec_PAL_free(resp);
                resp = 0;
            }
        }
    }
    return err;
}
