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
    int len;
};

struct NetAccess {
    void *owner;
    char pad4[0x18 - 4];
    void *mutex;
    char pad1c[0x28 - 0x1c];
    void *readMutex;
    char pad2c[0x180 - 0x2c];
    int status;
    char pad184[0x41c - 0x184];
    struct NetAccess_Port ports[4];
    char pad50c[0x544 - 0x50c];
    void *readResp[4];
    int readPending[4];
    void *queues[4];
    char pad574[0x7a4 - 0x574];
    char codec[4][21];
    void *codecMgr;
};

struct NetAccess_Call {
    int type;
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int GCFStruct_CreateRespHeader(void *req, void **resp) __asm__("GCFStruct_CreateRespHeader");
int GCFStruct_GetInteger(void *gcf, const char *key, int **value) __asm__("GCFStruct_GetInteger");
int GCFStruct_GetIdentifier(void *gcf, const char *key, const char **ident) __asm__("GCFStruct_GetIdentifier");
int GCFStruct_AppendStringFV(void *resp, const char *ident, const char *value) __asm__("GCFStruct_AppendStringFV");
int GCFStruct_FreeGCFStruct(void *gcf) __asm__("GCFStruct_FreeGCFStruct");
char *StarRec_PAL_strcpy(char *dst, const char *src) __asm__("StarRec_PAL_strcpy");
int MsgQueue_GetStatus(void *mq, struct MsgQueueStatus *st) __asm__("MsgQueue_GetStatus");
int StarRec_PAL_MsgQueueReceive(void *q, struct NetAccess_Msg **msg) __asm__("MsgQueue_ReceiveMsg");
int StarRec_StrCodecMgrEncode(void *mgr, const char *codec, const void *data, int len, char *out, int *outLen) __asm__("StarRec_StrCodecMgrEncode");
int StarRec_PAL_MutexWait(void *mutex) __asm__("StarRec_PAL_MutexWait");
int StarRec_PAL_MutexSignal(void *mutex) __asm__("StarRec_PAL_MutexSignal");
int StarRec_PAL_strcmp(const char *a, const char *b) __asm__("StarRec_PAL_strcmp");
void *internStarRec_PAL_calloc(unsigned int n, unsigned int size) __asm__("internStarRec_PAL_calloc");
void internStarRec_PAL_free(void *p) __asm__("internStarRec_PAL_free");
int sNetAccess_SendGCFResp(struct NetAccess *n, void *gcf, const char *name, const char *value) __asm__("FUN_0814bd50");

int sNetAccess_ReadCallback(void *h, struct NetAccess_Call *call) __asm__("FUN_0814cfb8");

int sNetAccess_ReadCallback(void *h, struct NetAccess_Call *call)
{
    struct MsgQueueStatus status;
    struct NetAccess *n;
    int err = 0;
    void *resp = 0;
    const char *result = "READ_ERROR_NONE";
    int *handle = 0;
    const char *codec;
    struct NetAccess_Msg *msg;
    int outLen;
    char *buf;

    msg = 0;
    outLen = 0;
    codec = 0;
    if (h == 0)
        err = 1;
    else {
        n = h;
        if (call == 0) {
            CDispatcher_SendError2Router(n->owner, "sNetAccess_ReadCallback(): invalid message.");
            err = 1;
        } else if (call->type != 1) {
            CDispatcher_SendError2Router(n->owner, "sNetAccess_ReadCallback(): invalid message type.");
            err = 1;
        } else {
            if (GCFStruct_CreateRespHeader(call, &resp) != 0) {
                CDispatcher_SendError2Router(n->owner,
                    "sNetAccess_ReadCallback(): GCFStruct_CreateRespHeader() failed.");
                err = 1;
            } else if (StarRec_PAL_MutexWait(n->readMutex) != 0) {
                CDispatcher_SendError2Router(n->owner, "sNetAccess_ReadCallback(): StarRec_PAL_MutexWait() failed.");
                err = 1;
            } else {
                if (n->status == 5) {
                    CDispatcher_SendError2Router(n->owner, "sNetAccess_ReadCallback(): NetAccess in status UPDATE.");
                    result = "READ_ERROR_PHONE_OFF";
                } else if (GCFStruct_GetInteger(call, "handle", &handle) != 0) {
                    CDispatcher_SendError2Router(n->owner,
                        "sNetAccess_ReadCallback(): GCFStruct_GetInteger(handle) failed.");
                    result = "NET_ACCESS_RESULT_PARAMETER_ERROR";
                } else if (n->ports[*handle - 1].open == 0) {
                    CDispatcher_SendError2Router(n->owner, "sNetAccess_ReadCallback(): port not open.");
                    result = "READ_ERROR_NOT_OPEN";
                } else if (GCFStruct_GetIdentifier(call, "codec", &codec) != 0) {
                    CDispatcher_SendError2Router(n->owner,
                        "sNetAccess_ReadCallback(): GCFStruct_GetString(number) failed.");
                    result = "READ_ERROR_DEFAULT";
                } else if (StarRec_PAL_strcpy(n->codec[*handle - 1], codec) == 0) {
                    CDispatcher_SendError2Router(n->owner, "sNetAccess_ReadCallback(): StarRec_PAL_strcpy() failed.");
                    err = 1;
                } else if (MsgQueue_GetStatus(n->queues[*handle - 1], &status) != 0) {
                    CDispatcher_SendError2Router(n->owner, "sNetAccess_ReadCallback(): MsgQueue_GetStatus() failed.");
                    err = 1;
                } else if (status.count > 0) {
                    if (StarRec_PAL_MsgQueueReceive(n->queues[*handle - 1], &msg) != 0) {
                        err = 1;
                        CDispatcher_SendError2Router(n->owner,
                            "sNetAccess_ReadCallback(): MsgQueue_ReceiveMsg() failed.");
                    }
                    if (StarRec_StrCodecMgrEncode(n->codecMgr, n->codec[*handle - 1], msg->data, msg->len, 0, &outLen) != 0) {
                        CDispatcher_SendError2Router(n->owner,
                            "sNetAccess_ReadCallback(): StarRec_StrCodecMgrEncode() failed.");
                        err = 1;
                    } else if ((buf = internStarRec_PAL_calloc(outLen + 1, 1)) == 0) {
                        CDispatcher_SendError2Router(n->owner,
                            "sNetAccess_ReadCallback(): StarRec_PAL_calloc() failed.");
                        err = 1;
                    } else if (StarRec_StrCodecMgrEncode(n->codecMgr, n->codec[*handle - 1], msg->data, msg->len, buf, &outLen) != 0) {
                        CDispatcher_SendError2Router(n->owner,
                            "sNetAccess_ReadCallback(): StarRec_StrCodecMgrEncode() failed.");
                        err = 1;
                    } else if (GCFStruct_AppendStringFV(resp, "data", buf) != 0) {
                        CDispatcher_SendError2Router(n->owner,
                            "sNetAccess_ReadCallback(): GCFStruct_AppendStringFV() failed.");
                        err = 1;
                    } else if (sNetAccess_SendGCFResp(n, resp, "error", result) != 0) {
                        CDispatcher_SendError2Router(n->owner,
                            "sNetAccess_ReadCallback(): sPhone_SendGCFResp() failed.");
                        err = 1;
                    } else {
                        internStarRec_PAL_free(msg->data);
                        msg->data = 0;
                        internStarRec_PAL_free(msg);
                        msg = 0;
                        internStarRec_PAL_free(buf);
                    }
                } else if (StarRec_PAL_MutexWait(n->mutex) != 0) {
                    CDispatcher_SendError2Router(n->owner,
                        "sNetAccess_ProcessThread(): StarRec_PAL_MutexWait() failed.");
                    err = 1;
                } else {
                    n->readResp[*handle - 1] = resp;
                    n->readPending[*handle - 1] = 1;
                    if (StarRec_PAL_MutexSignal(n->mutex) != 0) {
                        CDispatcher_SendError2Router(n->owner,
                            "sNetAccess_ProcessThread(): StarRec_PAL_MutexSignal() failed.");
                        err = 1;
                    }
                }
                if (StarRec_PAL_MutexSignal(n->readMutex) != 0) {
                    CDispatcher_SendError2Router(n->owner,
                        "sNetAccess_ReadCallback(): StarRec_PAL_MutexSignal() failed.");
                    err = 1;
                }
            }
            if (StarRec_PAL_strcmp(result, "READ_ERROR_NONE") != 0) {
                if (GCFStruct_AppendStringFV(resp, "data", "") != 0) {
                    CDispatcher_SendError2Router(n->owner,
                        "sNetAccess_ReadCallback(): GCFStruct_AppendStringFV() failed.");
                    err = 1;
                } else if (sNetAccess_SendGCFResp(n, resp, "error", result) != 0) {
                    CDispatcher_SendError2Router(n->owner, "sNetAccess_ReadCallback(): sPhone_SendGCFResp() failed.");
                    err = 1;
                }
            }
            if (err != 0) {
                if (resp != 0)
                    GCFStruct_FreeGCFStruct(resp);
                if (msg != 0) {
                    if (msg->data != 0) {
                        internStarRec_PAL_free(msg->data);
                        msg->data = 0;
                    }
                    internStarRec_PAL_free(msg);
                    msg = 0;
                }
            }
        }
    }
    return err;
}
