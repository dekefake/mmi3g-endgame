/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct AvrcpDisconnect_req {
    void *owner;
    int handle;
};

struct AvrcpDisconnect_resp {
    void *owner;
    int result;
    int reason;
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int GCFStruct_AppendIntFV(void *gcf, const char *ident, int value) __asm__("GCFStruct_AppendIntFV");
int GCFStruct_GetIdentifier(void *gcf, const char *key, const char **ident) __asm__("GCFStruct_GetIdentifier");
int GCFStruct_GetString(void *gcf, const char *key, const char **value) __asm__("GCFStruct_GetString");
int MCtrl_GetBssAvrcpResultID(const char *s, int *out) __asm__("FUN_081fb8ac");
int MCtrl_GetBssAvrcpReasonID(const char *s, int *out) __asm__("FUN_081fb8c8");
int sMCtrl_BssAvrcpDisconnect_callDataComposeFunc(void *gcf, void *pData) __asm__("FUN_0822d504");
int sMCtrl_BssAvrcpDisconnect_respDataDecompFunc(void *gcf, struct AvrcpDisconnect_resp *resp) __asm__("FUN_0822d56c");

int sMCtrl_BssAvrcpDisconnect_callDataComposeFunc(void *gcf, void *pData)
{
    struct AvrcpDisconnect_req *req = pData;
    int ret = 0;

    if (req == 0)
        ret = 2;
    else if (req->owner == 0)
        ret = 2;
    else if (gcf == 0) {
        ret = 2;
        CDispatcher_SendError2Router(req->owner,
            "sMCtrl_BssAvrcpDisconnect_callDataComposeFunc().\n, invalid parameter \"ppCallGCFStruct\".");
    } else if (GCFStruct_AppendIntFV(gcf, "handle", req->handle) != 0) {
        ret = 1;
        CDispatcher_SendError2Router(req->owner,
            "sMCtrl_BssAvrcpDisconnect_callDataComposeFunc(), function call GCFStruct_AppendStringFV(handle) failed.");
    }
    return ret;
}

int sMCtrl_BssAvrcpDisconnect_respDataDecompFunc(void *gcf, struct AvrcpDisconnect_resp *resp)
{
    int ret = 0;
    const char *ident = 0;
    const char *reason = 0;

    if (resp == 0 || resp->owner == 0)
        ret = 2;
    else if (gcf == 0) {
        ret = 2;
        CDispatcher_SendError2Router(resp->owner,
            "sMCtrl_BssAvrcpDisconnect_respDataDecompFunc(), invalid parameter \"pRespGCFStruct\".");
    } else if (GCFStruct_GetIdentifier(gcf, "result", &ident) != 0) {
        ret = 1;
        CDispatcher_SendError2Router(resp->owner,
            "sMCtrl_BssAvrcpDisconnect_respDataDecompFunc(), function call GCFStruct_GetIdentifier(result) failed.");
    } else if (MCtrl_GetBssAvrcpResultID(ident, &resp->result) != 0) {
        ret = 1;
        CDispatcher_SendError2Router(resp->owner,
            "sMCtrl_BssAvrcpDisconnect_respDataDecompFunc(), function call MCtrl_GetBssAvrcpResultID() failed.");
    } else if (GCFStruct_GetString(gcf, "reason", &reason) != 0) {
        ret = 1;
        CDispatcher_SendError2Router(resp->owner,
            "sMCtrl_BssAvrcpDisconnect_respDataDecompFunc(), function call GCFStruct_GetString(reason) failed.");
    } else if (MCtrl_GetBssAvrcpReasonID(reason, &resp->reason) != 0) {
        ret = 1;
        CDispatcher_SendError2Router(resp->owner,
            "sMCtrl_BssAvrcpDisconnect_respDataDecompFunc(), function call MCtrl_GetBssAvrcpReasonID() failed.");
    }
    return ret;
}
