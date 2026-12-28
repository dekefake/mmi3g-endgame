/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct GcfMsg {
    int type;
};

struct sSimService {
    void *owner;
};

int GCFStruct_CreateRespHeader(void *req, void **resp) __asm__("GCFStruct_CreateRespHeader");
int sSimService_SendGCFResp(struct sSimService *s, void *resp, const char *name, const char *value) __asm__("FUN_08154c9c");
int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int GCFStruct_FreeGCFStruct(void *gcf) __asm__("GCFStruct_FreeGCFStruct");

int sSimService_DummyCallback(struct sSimService *handle, struct GcfMsg *msg) __asm__("FUN_081562ac");

int sSimService_DummyCallback(struct sSimService *handle, struct GcfMsg *msg)
{
    struct sSimService *s = 0;
    int ok = 0;
    void *resp = 0;

    if (handle == 0)
        ok = 1;
    else if (s = handle, msg == 0) {
        CDispatcher_SendError2Router(s->owner, "sSimService_DummyCallback()  : invalid message.");
        ok = 1;
    } else if (msg->type != 1) {
        CDispatcher_SendError2Router(s->owner, "sSimService_DummyCallback()  : invalid message type.");
        ok = 1;
    } else if (GCFStruct_CreateRespHeader(msg, &resp) != 0) {
        CDispatcher_SendError2Router(s->owner, "sSimService_DummyCallback()  : GCFStruct_CreateRespHeader() failed.");
        ok = 1;
    } else if (sSimService_SendGCFResp(s, resp, "result", "SIMSERVICE_RESULT_OK") != 0) {
        CDispatcher_SendError2Router(s->owner, "sSimService_DummyCallback()  : sSimService_SendGCFResp() failed.");
        GCFStruct_FreeGCFStruct(resp);
        ok = 1;
    }
    return ok;
}
