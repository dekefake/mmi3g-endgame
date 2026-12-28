/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct AvrcpConnect_req {
    void *owner;
    char *addr;
    int localChannelRole;
};

struct AvrcpConnect_resp {
    void *owner;
    int handle;
    int result;
    int reason;
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int GCFStruct_AppendStringFV(void *gcf, const char *ident, const char *value) __asm__("GCFStruct_AppendStringFV");
int GCFStruct_AppendIdentFV(void *gcf, const char *ident, const char *fmt, ...) __asm__("GCFStruct_AppendIdentFV");
int MCtrl_GetChannelRoleString(int role, const char **out) __asm__("FUN_081fb95c");
int GCFStruct_GetIdentifier(void *gcf, const char *key, const char **ident) __asm__("GCFStruct_GetIdentifier");
int GCFStruct_GetString(void *gcf, const char *key, const char **value) __asm__("GCFStruct_GetString");
int GCFStruct_GetInteger(void *gcf, const char *key, int **value) __asm__("GCFStruct_GetInteger");
int MCtrl_GetBssAvrcpResultID(const char *s, int *out) __asm__("FUN_081fb8ac");
int MCtrl_GetBssAvrcpReasonID(const char *s, int *out) __asm__("FUN_081fb8c8");
int sMCtrl_BssAvrcpConnect_callDataComposeFunc(void *gcf, struct AvrcpConnect_req *req) __asm__("FUN_0822d23c");
int sMCtrl_BssAvrcpConnect_respDataDecompFunc(void *gcf, struct AvrcpConnect_resp *resp) __asm__("FUN_0822d2f0");

int sMCtrl_BssAvrcpConnect_callDataComposeFunc(void *gcf, struct AvrcpConnect_req *req)
{
    int ret = 0;
    const char *role = 0;
    register int busy asm ("r11");

    asm ("" : "=r" (busy));

    if (req == 0 || req->owner == 0)
        ret = 2;
    else if (gcf == 0) {
        ret = 2;
        CDispatcher_SendError2Router(req->owner,
            "sMCtrl_BssAvrcpConnect_callDataComposeFunc().\n, invalid parameter \"ppCallGCFStruct\".");
    } else if (GCFStruct_AppendStringFV(gcf, "addr", req->addr) != 0) {
        ret = 1;
        CDispatcher_SendError2Router(req->owner,
            "sMCtrl_BssAvrcpConnect_callDataComposeFunc(), function call GCFStruct_AppendStringFV(addr) failed.");
    } else if (MCtrl_GetChannelRoleString(req->localChannelRole, &role) != 0) {
        ret = 1;
        CDispatcher_SendError2Router(req->owner,
            "sMCtrl_BssAvrcpConnect_callDataComposeFunc(), function call MCtrl_GetStreamRoleString() failed.");
    } else if (GCFStruct_AppendIdentFV(gcf, "localChannelRole", role) != 0) {
        ret = 1;
        CDispatcher_SendError2Router(req->owner,
            "sMCtrl_BssAvrcpConnect_callDataComposeFunc(), function call GCFStruct_AppendStringFV(localChannelRole) failed.");
    }
    asm volatile ("" : : "r" (busy));
    return ret;
}

int sMCtrl_BssAvrcpConnect_respDataDecompFunc(void *gcf, struct AvrcpConnect_resp *resp)
{
    int ret = 0;
    const char *ident = 0;
    const char *reason;
    int *handle = 0;
    register int busy asm ("r11");

    asm ("" : "=r" (busy));
    reason = 0;

    if (resp == 0 || resp->owner == 0)
        ret = 2;
    else if (gcf == 0) {
        ret = 2;
        CDispatcher_SendError2Router(resp->owner,
            "sMCtrl_BssAvrcpConnect_respDataDecompFunc(), invalid parameter \"pRespGCFStruct\".");
    } else if (GCFStruct_GetIdentifier(gcf, "result", &ident) != 0) {
        ret = 1;
        CDispatcher_SendError2Router(resp->owner,
            "sMCtrl_BssAvrcpConnect_respDataDecompFunc(), function call GCFStruct_GetIdentifier(result) failed.");
    } else if (MCtrl_GetBssAvrcpResultID(ident, &resp->result) != 0) {
        ret = 1;
        CDispatcher_SendError2Router(resp->owner,
            "sMCtrl_BssAvrcpConnect_respDataDecompFunc(), function call MCtrl_GetBssAvrcpResultID() failed.");
    } else if (GCFStruct_GetString(gcf, "reason", &reason) != 0) {
        ret = 1;
        CDispatcher_SendError2Router(resp->owner,
            "sMCtrl_BssAvrcpConnect_respDataDecompFunc(), function call GCFStruct_GetString(reason) failed.");
    } else if (MCtrl_GetBssAvrcpReasonID(reason, &resp->reason) != 0) {
        ret = 1;
        CDispatcher_SendError2Router(resp->owner,
            "sMCtrl_BssAvrcpConnect_respDataDecompFunc(), function call MCtrl_GetBssAvrcpReasonID() failed.");
    } else if (({ asm volatile ("" : : "r" (busy)); resp->result; }) == 0) {
        if (GCFStruct_GetInteger(gcf, "handle", &handle) != 0) {
            ret = 1;
            CDispatcher_SendError2Router(resp->owner,
                "sMCtrl_BssAvrcpConnect_respDataDecompFunc(), function call GCFStruct_GetInteger(handle) failed.");
        } else
            resp->handle = *handle;
    }
    return ret;
}
