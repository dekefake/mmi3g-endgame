/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct GCFStruct;

struct NetAccess_Update {
    struct GCFStruct *resp;
    int len;
    char data[0x108 - 8];
};

struct NetAccess {
    void *owner;
    char pad4[0x28 - 4];
    void *readMutex;
    char pad2c[0x17c - 0x2c];
    int active;
    int status;
    int pad184;
    int state;
    int powerState;
    char pad190[0x1a4 - 0x190];
    void *updSema;
    unsigned int updSize;
    int updFlag;
    int updCur;
    struct NetAccess_Update upd[2];
    char pad3c4[0x7f8 - 0x3c4];
    void *codecMgr;
};

struct NetAccess_Call {
    int type;
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int GCFStruct_CreateRespHeader(void *req, void **resp) __asm__("GCFStruct_CreateRespHeader");
int GCFStruct_GetString(void *req, const char *key, const char **value) __asm__("GCFStruct_GetString");
int StarRec_PAL_MutexWait(void *mutex) __asm__("StarRec_PAL_MutexWait");
int StarRec_PAL_MutexSignal(void *mutex) __asm__("StarRec_PAL_MutexSignal");
int StarRec_PAL_SemaSignal(void *sema) __asm__("StarRec_PAL_SemaSignal");
unsigned int StarRec_PAL_strlen(const char *s) __asm__("StarRec_PAL_strlen");
int StarRec_StrCodecMgrDecode(void *mgr, const char *codec, const char *str, unsigned int len, void *out, unsigned int *outLen) __asm__("StarRec_StrCodecMgrDecode");
int StarRec_PAL_strcmp(const char *a, const char *b) __asm__("StarRec_PAL_strcmp");
void internStarRec_PAL_free(void *p) __asm__("internStarRec_PAL_free");
int sNetAccess_SendGCFResp(struct NetAccess *n, void *gcf, const char *name, const char *value) __asm__("FUN_0814bd50");

int sNetAccess_TransferCallback(void *h, struct NetAccess_Call *call) __asm__("FUN_0814dac8");

int sNetAccess_TransferCallback(void *h, struct NetAccess_Call *call)
{
    struct NetAccess *n;
    int err = 0;
    const char *result = "NET_ACCESS_RESULT_OK";
    void *resp = 0;
    const char *data = 0;
    unsigned int outLen = 0;

    if (h == 0)
        err = 1;
    else {
        n = h;
        if (call == 0) {
            CDispatcher_SendError2Router(n->owner, "sNetAccess_TransferCallback(): invalid message.");
            err = 1;
        } else if (call->type != 1) {
            CDispatcher_SendError2Router(n->owner, "sNetAccess_TransferCallback(): invalid message type.");
            err = 1;
        } else {
            if (GCFStruct_CreateRespHeader(call, &resp) != 0) {
                CDispatcher_SendError2Router(n->owner,
                    "sNetAccess_TransferCallback(): GCFStruct_CreateRespHeader() failed.");
                err = 1;
            } else if (n->active != 1) {
                CDispatcher_SendError2Router(n->owner, "sNetAccess_TransferCallback(): NetAccess not open.");
                result = "NET_ACCESS_RESULT_NOT_OPEN";
            } else if (StarRec_PAL_MutexWait(n->readMutex) != 0) {
                CDispatcher_SendError2Router(n->owner,
                    "sNetAccess_TransferCallback(): StarRec_PAL_MutexWait() failed.");
                err = 1;
            } else {
                if (n->powerState != 5) {
                    CDispatcher_SendError2Router(n->owner,
                        "sNetAccess_TransferCallback(): NetAccess not in power state UPDATE.");
                    result = "NET_ACCESS_RESULT_NOT_ALLOWED";
                } else if (n->status != 5) {
                    CDispatcher_SendError2Router(n->owner,
                        "sNetAccess_TransferCallback(): NetAccess in status UPDATE.");
                    result = "NET_ACCESS_RESULT_NOT_ALLOWED";
                } else if (n->updSize == 0) {
                    CDispatcher_SendError2Router(n->owner, "sNetAccess_TransferCallback(): excess data sent.");
                    result = "NET_ACCESS_RESULT_NOT_ALLOWED";
                } else if (GCFStruct_GetString(call, "data", &data) != 0) {
                    CDispatcher_SendError2Router(n->owner,
                        "sNetAccess_TransferCallback(): GCFStruct_GetString(number) failed.");
                    result = "NET_ACCESS_RESULT_PARAMETER_ERROR";
                } else if (StarRec_StrCodecMgrDecode(n->codecMgr, "CODEC_HEX", data, StarRec_PAL_strlen(data), 0,
                    &outLen) != 0) {
                    CDispatcher_SendError2Router(n->owner,
                        "sNetAccess_TransferCallback(): StarRec_StrCodecMgrDecode() failed.");
                    err = 1;
                } else if (outLen > 0x100) {
                    CDispatcher_SendError2Router(n->owner,
                        "sNetAccess_TransferCallback(): size of data exceeds maximum.");
                    result = "NET_ACCESS_RESULT_PARAMETER_ERROR";
                } else if (StarRec_StrCodecMgrDecode(n->codecMgr, "CODEC_HEX", data, StarRec_PAL_strlen(data),
                    n->upd[n->updCur].data, &outLen) != 0) {
                    CDispatcher_SendError2Router(n->owner,
                        "sNetAccess_TransferCallback(): StarRec_StrCodecMgrDecode() failed.");
                    err = 1;
                } else {
                    n->upd[n->updCur].len = outLen;
                    n->upd[n->updCur].resp = resp;
                    n->updCur = 1 - n->updCur;
                    if (n->updSema != 0)
                        StarRec_PAL_SemaSignal(n->updSema);
                }
                if (StarRec_PAL_MutexSignal(n->readMutex) != 0) {
                    CDispatcher_SendError2Router(n->owner,
                        "sNetAccess_TransferCallback(): StarRec_PAL_MutexSignal() failed.");
                    err = 1;
                }
            }
            if (err == 0) {
                if (StarRec_PAL_strcmp(result, "NET_ACCESS_RESULT_OK") != 0) {
                    if (sNetAccess_SendGCFResp(n, resp, "result", result) != 0) {
                        CDispatcher_SendError2Router(n->owner,
                            "sNetAccess_TransferCallback(): sPhone_SendGCFResp() failed.");
                        internStarRec_PAL_free(resp);
                        resp = 0;
                        err = 1;
                    }
                }
            } else if (resp != 0) {
                internStarRec_PAL_free(resp);
                resp = 0;
            }
        }
    }
    return err;
}
