/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse -fno-cse-follow-jumps -fno-cse-skip-blocks */
struct GcfSrv {
    void *owner;
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int GCFStruct_CreateRespHeader(void *req, void **resp) __asm__("GCFStruct_CreateRespHeader");
int GCFStruct_FreeGCFStruct(void *gcf) __asm__("GCFStruct_FreeGCFStruct");
int RemoteCtrl_SendGCFResp(struct GcfSrv *c, void *gcf, const char *ident, const char *value) __asm__("FUN_080fd4f0");
int sRemoteCtrl_DummyCallback(void *handle, int *msg) __asm__("FUN_080feee8");

int sRemoteCtrl_DummyCallback(void *handle, int *msg)
{
    int failed = 0;
    struct GcfSrv *c;
    void *resp = 0;

    if (handle == 0) {
        failed = 1;
    } else {
        c = handle;
        if (msg == 0) {
            CDispatcher_SendError2Router(c->owner, "sRemoteCtrl_DummyCallback(): invalid message.");
            failed = 1;
        } else if (*msg != 1) {
            CDispatcher_SendError2Router(c->owner, "sRemoteCtrl_DummyCallback(): invalid message type.");
            failed = 1;
        } else if (GCFStruct_CreateRespHeader(msg, &resp) != 0) {
            CDispatcher_SendError2Router(c->owner, "sRemoteCtrl_DummyCallback(): GCFStruct_CreateRespHeader() failed.");
            failed = 1;
        } else if (RemoteCtrl_SendGCFResp(c, resp, "result", "BTHS_RESULT_OK") != 0) {
            GCFStruct_FreeGCFStruct(resp);
            CDispatcher_SendError2Router(c->owner, "sRemoteCtrl_DummyCallback(): RemoteCtrl_SendGCFResp () failed.");
            failed = 1;
        }
    }
    return failed;
}
