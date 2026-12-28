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
    int updAborted;
    int updDone;
};

struct NetAccess_Call {
    int type;
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int GCFStruct_CreateRespHeader(void *req, void **resp) __asm__("GCFStruct_CreateRespHeader");
int GCFStruct_AppendIdentFV(void *gcf, const char *ident, const char *value) __asm__("GCFStruct_AppendIdentFV");
int GCFStruct_FreeGCFStruct(void *gcf) __asm__("GCFStruct_FreeGCFStruct");
int StarRec_PAL_MutexWait(void *mutex) __asm__("StarRec_PAL_MutexWait");
int StarRec_PAL_MutexSignal(void *mutex) __asm__("StarRec_PAL_MutexSignal");
void *StarRec_PAL_memset(void *p, int c, int n) __asm__("StarRec_PAL_memset");
void StarRec_PAL_msleep(unsigned int ms) __asm__("StarRec_PAL_msleep");
int StarRec_PAL_strcmp(const char *a, const char *b) __asm__("StarRec_PAL_strcmp");
int sNetAccess_SendGCFResp(struct NetAccess *n, void *gcf, const char *name, const char *value) __asm__("FUN_0814bd50");

int sNetAccess_FiUpdateCallback(void *h, struct NetAccess_Call *call) __asm__("FUN_0814dd58");

int sNetAccess_FiUpdateCallback(void *h, struct NetAccess_Call *call)
{
    struct NetAccess *n;
    int err = 0;
    const char *result = "NET_ACCESS_RESULT_OK";
    void *resp = 0;
    const char *success;
    int i;

    if (h == 0)
        err = 1;
    else {
        n = h;
        if (call == 0) {
            CDispatcher_SendError2Router(n->owner, "sNetAccess_FiUpdateCallback(): invalid message.");
            err = 1;
        } else if (call->type != 1) {
            CDispatcher_SendError2Router(n->owner, "sNetAccess_FiUpdateCallback(): invalid message type.");
            err = 1;
        } else {
            if (GCFStruct_CreateRespHeader(call, &resp) != 0) {
                CDispatcher_SendError2Router(n->owner,
                    "sNetAccess_FiUpdateCallback(): GCFStruct_CreateRespHeader() failed.");
                err = 1;
            } else if (n->active != 1) {
                CDispatcher_SendError2Router(n->owner, "sNetAccess_FiUpdateCallback(): NetAccess not open.");
                result = "NET_ACCESS_RESULT_NOT_OPEN";
            } else if (n->status != 5) {
                CDispatcher_SendError2Router(n->owner,
                    "sNetAccess_FiUpdateCallback(): NetAccess not in status UPDATE.");
                result = "NET_ACCESS_RESULT_NOT_ALLOWED";
            } else if (StarRec_PAL_MutexWait(n->readMutex) != 0) {
                CDispatcher_SendError2Router(n->owner,
                    "sNetAccess_FiUpdateCallback(): StarRec_PAL_MutexWait() failed.");
                err = 1;
            } else {
                n->state = 3;
                StarRec_PAL_memset(n->upd, 0, sizeof(n->upd));
                if (StarRec_PAL_MutexSignal(n->readMutex) != 0) {
                    err = 1;
                    CDispatcher_SendError2Router(n->owner,
                        "sNetAccess_FiUpdateCallback(): StarRec_PAL_MutexSignal() failed.");
                }
                i = 50;
                while ((n->state != 0 || n->powerState != 2) && i != 0) {
                    StarRec_PAL_msleep(100);
                    i--;
                }
                if (i == 0)
                    result = "NET_ACCESS_RESULT_SYSTEM_ERROR";
            }
            if (err == 0) {
                if (StarRec_PAL_strcmp(result, "NET_ACCESS_RESULT_OK") != 0)
                    success = "UPDATE_RESULT_ERROR";
                else if (n->updDone == 1)
                    success = "UPDATE_RESULT_OK";
                else {
                    if (n->updAborted == 1)
                        success = "UPDATE_RESULT_ABORTED";
                    else
                        success = "UPDATE_RESULT_ERROR";
                    n->updAborted = 0;
                }
                if (GCFStruct_AppendIdentFV(resp, "success", success) != 0) {
                    CDispatcher_SendError2Router(n->owner,
                        "sNetAccess_FiUpdateCallback(): GCFStruct_AppendStringFV() failed.");
                    err = 1;
                } else if (sNetAccess_SendGCFResp(n, resp, "result", result) != 0) {
                    CDispatcher_SendError2Router(n->owner,
                        "sNetAccess_FiUpdateCallback(): sPhone_SendGCFResp() failed.");
                    err = 1;
                }
            }
            if (err != 0 && resp != 0)
                GCFStruct_FreeGCFStruct(resp);
        }
    }
    return err;
}
