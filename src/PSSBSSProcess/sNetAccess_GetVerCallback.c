/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct GCFStruct;

struct NetAccess {
    void *owner;
    char pad4[0x28 - 4];
    void *readMutex;
    char pad2c[0x16c - 0x2c];
    const char *nadInfo;
    const char *hwRevision;
    const char *swRevision;
    char pad178[0x180 - 0x178];
    int status;
    int pad184;
    int state;
    int powerState;
    char pad190[0x540 - 0x190];
    struct GCFStruct *verResp;
};

struct NetAccess_Call {
    int type;
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int GCFStruct_CreateRespHeader(void *req, struct GCFStruct **resp) __asm__("GCFStruct_CreateRespHeader");
int StarRec_PAL_MutexWait(void *mutex) __asm__("StarRec_PAL_MutexWait");
int StarRec_PAL_MutexSignal(void *mutex) __asm__("StarRec_PAL_MutexSignal");
int sNetAccess_SendVersionResponse(struct NetAccess *n, void *resp, const char *result) __asm__("FUN_0814ec28");

int sNetAccess_GetVerCallback(void *h, struct NetAccess_Call *call) __asm__("FUN_0814efbc");

int sNetAccess_GetVerCallback(void *h, struct NetAccess_Call *call)
{
    struct NetAccess *n;
    int err = 0;
    int pending = 0;
    const char *result = "NET_ACCESS_RESULT_OK";
    struct GCFStruct *resp = 0;

    if (h == 0)
        err = 1;
    else {
        n = h;
        if (call == 0) {
            CDispatcher_SendError2Router(n->owner, "sNetAccess_GetVerCallback(): invalid message.");
            err = 1;
        } else if (call->type != 1) {
            CDispatcher_SendError2Router(n->owner, "sNetAccess_GetVerCallback(): invalid message type.");
            err = 1;
        } else if (GCFStruct_CreateRespHeader(call, &resp) != 0) {
            CDispatcher_SendError2Router(n->owner, "sNetAccess_GetVerCallback(): GCFStruct_CreateRespHeader() failed.");
            err = 1;
        } else if (n->verResp != 0) {
            CDispatcher_SendError2Router(n->owner, "sNetAccess_GetVerCallback(): system call already active.");
            if (sNetAccess_SendVersionResponse(n, resp, "NET_ACCESS_RESULT_NOT_ALLOWED") != 0) {
                CDispatcher_SendError2Router(n->owner,
                    "sNetAccess_GetVerCallback(): sNetAccess_SendVersionResponse() failed.");
                err = 1;
            }
        } else if (StarRec_PAL_MutexWait(n->readMutex) != 0) {
            CDispatcher_SendError2Router(n->owner, "sNetAccess_SetPowerCallback(): StarRec_PAL_MutexWait() failed.");
            err = 1;
        } else {
            if (n->swRevision == 0 || n->hwRevision == 0 || n->nadInfo == 0) {
                if (n->status != 6) {
                    if (n->powerState == 1 || n->powerState == 3)
                        pending = 1;
                    else
                        result = "NET_ACCESS_RESULT_SYSTEM_ERROR";
                }
            }
            if (pending == 1) {
                n->verResp = resp;
                if (StarRec_PAL_MutexSignal(n->readMutex) != 0) {
                    CDispatcher_SendError2Router(n->owner,
                        "sNetAccess_SetPowerCallback(): StarRec_PAL_MutexSignal() failed.");
                    err = 1;
                }
            } else {
                if (StarRec_PAL_MutexSignal(n->readMutex) != 0) {
                    err = 1;
                    CDispatcher_SendError2Router(n->owner,
                        "sNetAccess_SetPowerCallback(): StarRec_PAL_MutexSignal() failed.");
                }
#ifdef OLD_SERVICES
                if (sNetAccess_SendVersionResponse(h, resp, result) != 0) {
#else
                if (sNetAccess_SendVersionResponse(n, resp, result) != 0) {
#endif
                    CDispatcher_SendError2Router(n->owner,
                        "sNetAccess_GetVerCallback(): sNetAccess_SendVersionResponse() failed.");
                    err = 1;
                }
            }
        }
    }
    return err;
}
