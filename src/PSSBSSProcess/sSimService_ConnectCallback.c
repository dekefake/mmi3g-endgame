/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct GcfMsg {
    int type;
};

struct sSimService {
    void *owner;
    char pad04[0x24];
    int handle;
    char pad2c[0x08];
    const char *dst;
    char pad38[0x14];
    void *f4c;
    int f50;
    int f54;
    void *mutex;
    int f5c;
    char pad60[0x08];
    int state;
    char pad6c[0x04];
    void *pendingResp;
    char pad74[0x18];
    char client[0x66c];
    int simState;
};

int GCFStruct_CreateRespHeader(void *req, void **resp) __asm__("GCFStruct_CreateRespHeader");
int StarRec_PAL_MutexWait(void *mutex) __asm__("StarRec_PAL_MutexWait");
int StarRec_PAL_MutexSignal(void *mutex) __asm__("StarRec_PAL_MutexSignal");
void internStarRec_PAL_free(void *p) __asm__("internStarRec_PAL_free");
int SIMClient_connect(void *client) __asm__("FUN_0815e9f8");
int sSimService_SendReadCall(struct sSimService *s, int handle, const char *dst) __asm__("FUN_08156350");
int StarRec_PAL_strcmp(const char *a, const char *b) __asm__("StarRec_PAL_strcmp");
int sSimService_SendGCFResp(struct sSimService *s, void *resp, const char *name, const char *value) __asm__("FUN_08154c9c");
int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int GCFStruct_FreeGCFStruct(void *gcf) __asm__("GCFStruct_FreeGCFStruct");

int sSimService_ConnectCallback(struct sSimService *handle, struct GcfMsg *msg) __asm__("FUN_08156464");

int sSimService_ConnectCallback(struct sSimService *handle, struct GcfMsg *msg)
{
    struct sSimService *s;
    int ok = 0;
    void *resp = 0;
    const char *result = "SIMSERVICE_RESULT_OK";

    if (handle == 0)
        ok = 1;
    else if (s = handle, msg == 0) {
        CDispatcher_SendError2Router(s->owner, "sSimService_ConnectCallback(): invalid message.");
        ok = 1;
    } else if (msg->type != 1) {
        CDispatcher_SendError2Router(s->owner, "sSimService_ConnectCallback(): invalid message type.");
        ok = 1;
    } else {
        if (GCFStruct_CreateRespHeader(msg, &resp) != 0) {
            CDispatcher_SendError2Router(s->owner,
                "sSimService_ConnectCallback(): GCFStruct_CreateRespHeader() failed.");
            ok = 1;
        } else if (s->state != 1) {
            CDispatcher_SendError2Router(s->owner, "sSimService_ConnectCallback(): sim_service not opened.");
            result = "SIMSERVICE_RESULT_NOT_OPEN";
        } else {
            if (StarRec_PAL_MutexWait(s->mutex) != 0) {
                CDispatcher_SendError2Router(s->owner,
                    "sSimService_ConnectCallback(): StarRec_PAL_MutexWait() failed.");
                ok = 1;
            } else {
                if (s->f4c != 0) {
                    internStarRec_PAL_free(s->f4c);
                    s->f4c = 0;
                }
                s->f50 = 0;
                s->f54 = 0;
                s->f5c = 0;
                if (StarRec_PAL_MutexSignal(s->mutex) != 0) {
                    CDispatcher_SendError2Router(s->owner,
                        "sSimService_ConnectCallback(): StarRec_PAL_MutexSignal() failed.");
                    ok = 1;
                }
            }
            if (ok == 0) {
                s->simState = 1;
                if (SIMClient_connect(s->client) != 0) {
                    CDispatcher_SendError2Router(s->owner,
                        "sSimService_ConnectCallback(): SIMClient_connect() failed.");
                    ok = 1;
                } else {
                    s->state = 2;
                    if (sSimService_SendReadCall(s, s->handle, s->dst) != 0)
                        CDispatcher_SendError2Router(s->owner,
                            "sSimService_ConnectCallback(): sSimService_SendReadCall() failed.");
                }
            }
        }
        if (ok == 0) {
            if (StarRec_PAL_strcmp(result, "SIMSERVICE_RESULT_OK") == 0)
                s->pendingResp = resp;
            else if (sSimService_SendGCFResp(s, resp, "result", result) != 0) {
                CDispatcher_SendError2Router(s->owner,
                    "sSimService_ConnectCallback(): sSimService_SendGCFResp() failed.");
                GCFStruct_FreeGCFStruct(resp);
                ok = 1;
            }
        } else if (resp != 0)
            GCFStruct_FreeGCFStruct(resp);
    }
    return ok;
}
