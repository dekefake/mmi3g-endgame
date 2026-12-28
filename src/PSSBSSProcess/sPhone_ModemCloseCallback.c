/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct GcfMsg {
    int type;
};

struct sPhone {
    void *owner;
    char pad04[0xe4 - 0x04];
    int modemOpen;
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int GCFStruct_CreateRespHeader(void *req, void **resp) __asm__("GCFStruct_CreateRespHeader");
int GCFStruct_FreeGCFStruct(void *gcf) __asm__("GCFStruct_FreeGCFStruct");
int sPhone_SendGCFResp(void *p, void *gcf, const char *ident, const char *value) __asm__("FUN_081211c8");
int sPhone_ModemCloseCallback(void *handle, struct GcfMsg *msg) __asm__("FUN_0813e3fc");

int sPhone_ModemCloseCallback(void *handle, struct GcfMsg *msg)
{
    int err = 0;
    void *resp = 0;
    struct sPhone *p = 0;

    if (handle == 0)
        err = 1;
    else {
        p = handle;
        if (msg == 0) {
            CDispatcher_SendError2Router(p->owner, "sPhone_ModemCloseCallback(): invalid message.");
            err = 1;
        } else if (msg->type != 1) {
            CDispatcher_SendError2Router(p->owner, "sPhone_ModemCloseCallback(): invalid message type.");
            err = 1;
        } else if (GCFStruct_CreateRespHeader(msg, &resp) != 0) {
            CDispatcher_SendError2Router(p->owner, "sPhone_ModemCloseCallback(): GCFStruct_CreateRespHeader() failed.");
            err = 1;
        } else if (p->modemOpen != 1)
            CDispatcher_SendError2Router(p->owner, "sPhone_ModemCloseCallback(): modem part of phone not opened.");
        else {
            p->modemOpen = 0;
            if (sPhone_SendGCFResp(p, resp, "result", "PHONE_RESULT_OK") != 0) {
                CDispatcher_SendError2Router(p->owner, "sPhone_ModemCloseCallback(): sPhone_SendGCFResp() failed.");
                GCFStruct_FreeGCFStruct(resp);
                err = 1;
            }
        }
    }
    return err;
}
