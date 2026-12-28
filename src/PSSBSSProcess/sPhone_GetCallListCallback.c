/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct GcfMsg {
    int type;
};

struct sPhone {
    void *owner;
    char pad04[0xe0 - 0x04];
    int notOpen;
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int GCFStruct_CreateRespHeader(void *req, void **resp) __asm__("GCFStruct_CreateRespHeader");
int GCFStruct_FreeGCFStruct(void *gcf) __asm__("GCFStruct_FreeGCFStruct");
int sPhone_SendGCFResp(void *p, void *gcf, const char *ident, const char *value) __asm__("FUN_081211c8");
int sPhone_AppendCallList(void *p, void *gcf) __asm__("FUN_08121584");
int sPhone_GetCallListCallback(void *handle, struct GcfMsg *msg) __asm__("FUN_081244b0");

int sPhone_GetCallListCallback(void *handle, struct GcfMsg *msg)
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
            CDispatcher_SendError2Router(p->owner, "sPhone_GetCallListCallback(): invalid message.");
            err = 1;
        } else if (msg->type != 1) {
            CDispatcher_SendError2Router(p->owner, "sPhone_GetCallListCallback(): invalid message type.");
            err = 1;
        } else {
            if (GCFStruct_CreateRespHeader(msg, &resp) != 0) {
                CDispatcher_SendError2Router(p->owner,
                    "sPhone_GetCallListCallback(): GCFStruct_CreateRespHeader() failed.");
                err = 1;
            } else {
                if (p->notOpen != 0) {
                    CDispatcher_SendError2Router(p->owner, "sPhone_GetCallListCallback(): phone not opened.");
                    result = "PHONE_RESULT_NOT_OPEN";
                }
                if (sPhone_AppendCallList(p, resp) != 0) {
                    CDispatcher_SendError2Router(p->owner,
                        "sPhone_GetCallListCallback(): sPhone_AppendCallList() failed.");
                    err = 1;
                }
            }
            if (err == 0) {
                if (sPhone_SendGCFResp(p, resp, "result", result) != 0) {
                    CDispatcher_SendError2Router(p->owner,
                        "sPhone_GetCallListCallback(): sPhone_SendGCFResp() failed.");
                    GCFStruct_FreeGCFStruct(resp);
                    err = 1;
                }
            } else if (resp != 0)
                GCFStruct_FreeGCFStruct(resp);
        }
    }
    return err;
}
