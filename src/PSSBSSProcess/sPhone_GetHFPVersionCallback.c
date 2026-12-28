/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct GcfMsg {
    int type;
};

struct sPhone {
    void *owner;
    char pad04[0xe0 - 0x04];
    int notOpen;
    char pade4[0xc88 - 0xe4];
    int hfpUnsupported;
    char padc8c[0xf9c - 0xc8c];
    int hfpVersion;
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int CDispatcher_SendGCFStruct2Router(void *owner, void *gcf) __asm__("CDispatcher_SendGCFStruct2Router");
int GCFStruct_CreateRespHeader(void *req, void **resp) __asm__("GCFStruct_CreateRespHeader");
int GCFStruct_AppendIntFV(void *gcf, const char *ident, int value) __asm__("GCFStruct_AppendIntFV");
int GCFStruct_AppendIdentFV(void *gcf, const char *ident, const char *value) __asm__("GCFStruct_AppendIdentFV");
int GCFStruct_FreeGCFStruct(void *gcf) __asm__("GCFStruct_FreeGCFStruct");
int sPhone_GetHFPVersionCallback(void *handle, struct GcfMsg *msg) __asm__("FUN_0813aa8c");

static int sPhone_SendGetHFPVersionResp(struct sPhone *p, void *gcf, int version, const char *result)
{
    int err = 0;

    if (p == 0)
        err = 1;
    else if (gcf == 0 || result == 0) {
        CDispatcher_SendError2Router(p->owner, "sPhone_SendGetHFPVersionResp(): invalid parameter.");
        err = 1;
    } else if (GCFStruct_AppendIntFV(gcf, "hfp_version", version) != 0) {
        CDispatcher_SendError2Router(p->owner, "sPhone_SendGetHFPVersionResp(): GCFStruct_AppendIntFV() failed.");
        err = 1;
    } else if (GCFStruct_AppendIdentFV(gcf, "result", result) != 0) {
        CDispatcher_SendError2Router(p->owner, "sPhone_SendGetHFPVersionResp(): GCFStruct_AppendIdentFV() failed.");
        err = 1;
    } else if (CDispatcher_SendGCFStruct2Router(p->owner, gcf) != 0) {
        CDispatcher_SendError2Router(p->owner,
            "sPhone_SendGetHFPVersionResp(): CDispatcher_SendGCFStruct2Router() failed.");
        err = 1;
    }
    return err;
}

int sPhone_GetHFPVersionCallback(void *handle, struct GcfMsg *msg)
{
    int err = 0;
    const char *result = "PHONE_RESULT_OK";
    void *resp = 0;
    int version = 0;
    struct sPhone *p;

    if (handle == 0)
        err = 1;
    else {
        p = handle;
        if (msg == 0) {
            CDispatcher_SendError2Router(p->owner, "sPhone_GetHFPVersionCallback(): invalid message.");
            err = 1;
        } else if (msg->type != 1) {
            CDispatcher_SendError2Router(p->owner, "sPhone_GetHFPVersionCallback(): invalid message type.");
            err = 1;
        } else {
            if (GCFStruct_CreateRespHeader(msg, &resp) != 0) {
                err = 1;
                CDispatcher_SendError2Router(p->owner,
                    "sPhone_GetHFPVersionCallback(): GCFStruct_CreateRespHeader() failed.");
            } else if (p->notOpen != 0) {
                CDispatcher_SendError2Router(p->owner, "sPhone_GetHFPVersionCallback(): phone not opened.");
                result = "PHONE_RESULT_NOT_OPEN";
            } else if (p->hfpUnsupported == 0)
                version = p->hfpVersion;
            else
                result = "PHONE_RESULT_NOT_SUPPORTED";
            if (err != 0) {
                if (resp != 0)
                    GCFStruct_FreeGCFStruct(resp);
            } else if (sPhone_SendGetHFPVersionResp(p, resp, version, result) != 0) {
                CDispatcher_SendError2Router(p->owner,
                    "sPhone_GetHFPVersionCallback(): sPhone_SendGetHFPVersionResp() failed.");
                GCFStruct_FreeGCFStruct(resp);
                err = 1;
            }
        }
    }
    return err;
}
