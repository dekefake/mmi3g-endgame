/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct NetAccess {
    void *owner;
    char pad4[0x28 - 4];
    void *readMutex;
    char pad2c[0x44 - 0x2c];
    void *mutex;
    char pad48[0x180 - 0x48];
    int status;
    int pad184;
    int state;
    int powerState;
    char pad190[0x53c - 0x190];
    void *resp;
};

struct NetAccess_Call {
    int type;
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int GCFStruct_CreateRespHeader(void *req, void **resp) __asm__("GCFStruct_CreateRespHeader");
int GCFStruct_FreeGCFStruct(void *gcf) __asm__("GCFStruct_FreeGCFStruct");
int StarRec_PAL_MutexWait(void *mutex) __asm__("StarRec_PAL_MutexWait");
int StarRec_PAL_MutexSignal(void *mutex) __asm__("StarRec_PAL_MutexSignal");
int StarRec_PAL_strcmp(const char *a, const char *b) __asm__("StarRec_PAL_strcmp");
int sNetAccess_SendGCFResp(struct NetAccess *n, void *gcf, const char *name, const char *value) __asm__("FUN_0814bd50");

int sNetAccess_RestFactCallback(void *h, struct NetAccess_Call *call) __asm__("FUN_0814e84c");

int sNetAccess_RestFactCallback(void *h, struct NetAccess_Call *call)
{
    struct NetAccess *n;
    int err = 0;
    const char *result = "NET_ACCESS_RESULT_OK";
    void *resp;

    resp = 0;
    if (h == 0)
        err = 1;
    else {
        n = h;
        if (call == 0) {
            CDispatcher_SendError2Router(n->owner, "sNetAccess_RestFactCallback(): invalid message.");
            err = 1;
        } else if (call->type != 1) {
            CDispatcher_SendError2Router(n->owner, "sNetAccess_RestFactCallback(): invalid message type.");
            err = 1;
        } else {
            if (GCFStruct_CreateRespHeader(call, &resp) != 0) {
                CDispatcher_SendError2Router(n->owner,
                    "sNetAccess_RestFactCallback(): GCFStruct_CreateRespHeader() failed.");
                err = 1;
            } else if (n->status != 3) {
                CDispatcher_SendError2Router(n->owner, "sNetAccess_RestFactCallback(): NetAccess not in status READY.");
                result = "NET_ACCESS_RESULT_NOT_ALLOWED";
            } else if (StarRec_PAL_MutexWait(n->readMutex) != 0) {
                CDispatcher_SendError2Router(n->owner,
                    "sNetAccess_RestFactCallback(): StarRec_PAL_MutexWait() failed.");
                err = 1;
            } else {
                if (n->powerState != 4) {
                    CDispatcher_SendError2Router(n->owner, "sNetAccess_RestFactCallback(): power state must be ON.");
                    result = "NET_ACCESS_RESULT_NOT_ALLOWED";
                } else
                    n->state = 4;
                if (StarRec_PAL_MutexSignal(n->readMutex) != 0) {
                    CDispatcher_SendError2Router(n->owner,
                        "sNetAccess_RestFactCallback(): StarRec_PAL_MutexSignal() failed.");
                    err = 1;
                }
            }
            if (err == 0) {
                if (StarRec_PAL_strcmp(result, "NET_ACCESS_RESULT_OK") == 0) {
                    if (StarRec_PAL_MutexWait(n->mutex) != 0) {
                        CDispatcher_SendError2Router(n->owner,
                            "sNetAccess_RestFactCallback(): StarRec_PAL_MutexWait() failed.");
                        err = 1;
                    } else {
                        n->resp = resp;
                        if (StarRec_PAL_MutexSignal(n->mutex) != 0) {
                            CDispatcher_SendError2Router(n->owner,
                                "sNetAccess_RestFactCallback(): StarRec_PAL_MutexSignal() failed.");
                            err = 1;
                        }
                    }
                } else if (sNetAccess_SendGCFResp(n, resp, "result", result) != 0) {
                    CDispatcher_SendError2Router(n->owner,
                        "sNetAccess_RestFactCallback(): sPhone_SendGCFResp() failed.");
                    err = 1;
                }
            }
            if (err != 0 && resp != 0)
                GCFStruct_FreeGCFStruct(resp);
        }
    }
    return err;
}
