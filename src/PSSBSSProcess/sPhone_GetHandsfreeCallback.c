/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct GcfMsg {
    int type;
};

struct sPhone {
    void *owner;
    char pad04[0xe0 - 0x04];
    int notOpen;
    char pade4[0xee4 - 0xe4];
    const char *handsfreeMode;
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int GCFStruct_CreateRespHeader(void *req, void **resp) __asm__("GCFStruct_CreateRespHeader");
int GCFStruct_FreeGCFStruct(void *gcf) __asm__("GCFStruct_FreeGCFStruct");
int sPhone_SendGCFResp(void *p, void *gcf, const char *ident, const char *value) __asm__("FUN_081211c8");
int GCFStruct_AppendIdentFV(void *gcf, const char *ident, const char *value) __asm__("GCFStruct_AppendIdentFV");
int sPhone_GetHandsfreeCallback(void *handle, struct GcfMsg *msg) __asm__("FUN_081245a8");

int sPhone_GetHandsfreeCallback(void *handle, struct GcfMsg *msg)
{
    int err = 0;
    const char *result = "PHONE_RESULT_OK";
    void *resp = 0;
    struct sPhone *p;

    if (handle == 0)
        err = 1;
    else {
        p = handle;
        if (msg == 0) {
            CDispatcher_SendError2Router(p->owner, "sPhone_GetHandsfreeCallback(): invalid message.");
            err = 1;
        } else if (msg->type != 1) {
            CDispatcher_SendError2Router(p->owner, "sPhone_GetHandsfreeCallback(): invalid message type.");
            err = 1;
        } else {
            if (GCFStruct_CreateRespHeader(msg, &resp) != 0) {
                CDispatcher_SendError2Router(p->owner,
                    "sPhone_GetHandsfreeCallback(): GCFStruct_CreateRespHeader() failed.");
                err = 1;
            } else {
                if (p->notOpen != 0) {
                    CDispatcher_SendError2Router(p->owner, "sPhone_GetHandsfreeCallback(): phone not opened.");
                    result = "PHONE_RESULT_NOT_OPEN";
                }
                if (GCFStruct_AppendIdentFV(resp, "mode", p->handsfreeMode) != 0) {
                    CDispatcher_SendError2Router(p->owner,
                        "sPhone_GetHandsfreeCallback(): GCFStruct_AppendIdentFV() failed.");
                    err = 1;
                }
            }
            if (err == 0) {
                if (sPhone_SendGCFResp(p, resp, "result", result) != 0) {
                    CDispatcher_SendError2Router(p->owner,
                        "sPhone_GetHandsfreeCallback(): sPhone_SendGCFResp() failed.");
                    GCFStruct_FreeGCFStruct(resp);
                    err = 1;
                }
            } else if (resp != 0)
                GCFStruct_FreeGCFStruct(resp);
        }
    }
    return err;
}
