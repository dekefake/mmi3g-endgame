/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct GCFStruct;

struct NetAccess_Update {
    struct GCFStruct *resp;
    char data[0x108 - 4];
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
    int updSize;
    int updFlag;
    int updCur;
    struct NetAccess_Update upd[2];
    int pad3c4;
    int updDone;
};

struct NetAccess_Call {
    int type;
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int GCFStruct_CreateRespHeader(void *req, void **resp) __asm__("GCFStruct_CreateRespHeader");
int GCFStruct_GetInteger(void *gcf, const char *key, int **value) __asm__("GCFStruct_GetInteger");
int GCFStruct_FreeGCFStruct(void *gcf) __asm__("GCFStruct_FreeGCFStruct");
int StarRec_PAL_MutexWait(void *mutex) __asm__("StarRec_PAL_MutexWait");
int StarRec_PAL_MutexSignal(void *mutex) __asm__("StarRec_PAL_MutexSignal");
int StarRec_PAL_SemaInit(void *sema, int value) __asm__("StarRec_PAL_SemaInit");
int StarRec_PAL_SemaSignal(void *sema) __asm__("StarRec_PAL_SemaSignal");
void *StarRec_PAL_memset(void *p, int c, int n) __asm__("StarRec_PAL_memset");
int StarRec_PAL_strcmp(const char *a, const char *b) __asm__("StarRec_PAL_strcmp");
int sNetAccess_SendGCFResp(struct NetAccess *n, void *gcf, const char *name, const char *value) __asm__("FUN_0814bd50");

int sNetAccess_StUpdateCallback(void *h, struct NetAccess_Call *call) __asm__("FUN_0814d8b4");

int sNetAccess_StUpdateCallback(void *h, struct NetAccess_Call *call)
{
    struct NetAccess *n;
    int err = 0;
    const char *result = "NET_ACCESS_RESULT_OK";
    void *resp;
    int *size = 0;
    int active;

    resp = 0;
    if (h == 0)
        err = 1;
    else {
        n = h;
        if (call == 0) {
            CDispatcher_SendError2Router(n->owner, "sNetAccess_StUpdateCallback(): invalid message.");
            err = 1;
        } else if (call->type != 1) {
            CDispatcher_SendError2Router(n->owner, "sNetAccess_StUpdateCallback(): invalid message type.");
            err = 1;
        } else {
            if (GCFStruct_CreateRespHeader(call, &resp) != 0) {
                CDispatcher_SendError2Router(n->owner,
                    "sNetAccess_StUpdateCallback(): GCFStruct_CreateRespHeader() failed.");
                err = 1;
            } else if ((active = n->active) != 1) {
                CDispatcher_SendError2Router(n->owner, "sNetAccess_StUpdateCallback(): NetAccess not open.");
                result = "NET_ACCESS_RESULT_NOT_OPEN";
            } else if (n->status == 5) {
                CDispatcher_SendError2Router(n->owner,
                    "sNetAccess_StUpdateCallback(): NetAccess already in status UPDATE.");
                result = "NET_ACCESS_RESULT_NOT_ALLOWED";
            } else if (GCFStruct_GetInteger(call, "datasize", &size) != 0) {
                CDispatcher_SendError2Router(n->owner,
                    "sNetAccess_StUpdateCallback(): GCFStruct_GetInteger(handle) failed.");
                result = "NET_ACCESS_RESULT_PARAMETER_ERROR";
            } else if (StarRec_PAL_MutexWait(n->readMutex) != 0) {
                CDispatcher_SendError2Router(n->owner,
                    "sNetAccess_StUpdateCallback(): StarRec_PAL_MutexWait() failed.");
                err = 1;
            } else {
                if (n->powerState == 0) {
                    CDispatcher_SendError2Router(n->owner,
                        "sNetAccess_StUpdateCallback(): power state invalid for update.");
                    result = "NET_ACCESS_RESULT_NOT_ALLOWED";
                } else if (StarRec_PAL_SemaInit(&n->updSema, 0) != 0) {
                    err = 1;
                    CDispatcher_SendError2Router(n->owner,
                        "sNetAccess_StUpdateCallback(): StarRec_PAL_SemaInit() failed.");
                } else {
                    n->updSize = *size;
                    n->updDone = 0;
                    n->state = 5;
                    n->updCur = 0;
                    n->updFlag = active;
                    StarRec_PAL_memset(n->upd, 0, sizeof(n->upd));
                    n->upd[n->updCur].resp = resp;
                    n->updCur = 1 - n->updCur;
                    if (n->updSema != 0)
                        StarRec_PAL_SemaSignal(n->updSema);
                }
                if (StarRec_PAL_MutexSignal(n->readMutex) != 0) {
                    CDispatcher_SendError2Router(n->owner,
                        "sNetAccess_StUpdateCallback(): StarRec_PAL_MutexSignal() failed.");
                    err = 1;
                }
            }
            if (err == 0) {
                if (StarRec_PAL_strcmp(result, "NET_ACCESS_RESULT_OK") != 0) {
                    if (sNetAccess_SendGCFResp(n, resp, "result", result) != 0) {
                        err = 1;
                        CDispatcher_SendError2Router(n->owner,
                            "sNetAccess_StUpdateCallback(): sPhone_SendGCFResp() failed.");
                    }
                }
            }
            if (err != 0 && resp != 0)
                GCFStruct_FreeGCFStruct(resp);
        }
    }
    return err;
}
