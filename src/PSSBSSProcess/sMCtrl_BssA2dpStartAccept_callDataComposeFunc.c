/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct A2dpStartAccept_req {
    void *owner;
    int handle;
    char *audioConf;
};

struct A2dpStartAccept_resp {
    void *owner;
    int result;
    int reason;
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int GCFStruct_AppendIntFV(void *gcf, const char *ident, int value) __asm__("GCFStruct_AppendIntFV");
int GCFStruct_AppendStringFV(void *gcf, const char *ident, const char *value) __asm__("GCFStruct_AppendStringFV");
int GCFStruct_GetIdentifier(void *gcf, const char *key, const char **ident) __asm__("GCFStruct_GetIdentifier");
int GCFStruct_GetString(void *gcf, const char *key, const char **value) __asm__("GCFStruct_GetString");
int MCtrl_GetBssA2dpResultID(const char *s, int *out) __asm__("FUN_081fb850");
int MCtrl_GetBssA2dpReasonID(const char *s, int *out) __asm__("FUN_081fb86c");
int sMCtrl_BssA2dpStartAccept_callDataComposeFunc(void *gcf, struct A2dpStartAccept_req *req) __asm__("FUN_0822bfb0");
int sMCtrl_BssA2dpStartAccept_respDataDecompFunc(void *gcf, struct A2dpStartAccept_resp *resp) __asm__("FUN_0822c040");

int sMCtrl_BssA2dpStartAccept_callDataComposeFunc(void *gcf, struct A2dpStartAccept_req *req)
{
    int ret = 0;
    int busy;

    asm ("" : "=r" (busy));

    if (req == 0 || req->owner == 0)
        ret = 2;
    else if (gcf == 0) {
        ret = 2;
        CDispatcher_SendError2Router(req->owner,
            "sMCtrl_BssA2dpStartAccept_callDataComposeFunc().\n, invalid parameter \"ppCallGCFStruct\".");
    } else if (GCFStruct_AppendIntFV(gcf, "handle", req->handle) != 0) {
        ret = 1;
        CDispatcher_SendError2Router(req->owner,
            "sMCtrl_BssA2dpStartAccept_callDataComposeFunc(), function call GCFStruct_AppendStringFV(handle) failed.");
    } else if (GCFStruct_AppendStringFV(gcf, "audioConf", req->audioConf) != 0) {
        ret = 1;
        CDispatcher_SendError2Router(req->owner,
            "sMCtrl_BssA2dpAccept_callDataComposeFunc(), function call GCFStruct_AppendIntFV(audioConf) failed.");
    }
    asm volatile ("" : : "r" (busy));
    return ret;
}

int sMCtrl_BssA2dpStartAccept_respDataDecompFunc(void *gcf, struct A2dpStartAccept_resp *resp)
{
    int ret = 0;
    int busy;
    const char *ident = 0;
    const char *reason = 0;

    asm ("" : "=r" (busy));
    if (resp == 0 || resp->owner == 0)
        ret = 2;
    else if (gcf == 0) {
        ret = 2;
        CDispatcher_SendError2Router(resp->owner,
            "sMCtrl_BssA2dpStartAccept_respDataDecompFunc(), invalid parameter \"pRespGCFStruct\".");
    } else if (GCFStruct_GetIdentifier(gcf, "result", &ident) != 0) {
        ret = 1;
        CDispatcher_SendError2Router(resp->owner,
            "sMCtrl_BssA2dpStartAccept_respDataDecompFunc(), function call GCFStruct_GetIdentifier(result) failed.");
    } else if (MCtrl_GetBssA2dpResultID(ident, &resp->result) != 0) {
        ret = 1;
        CDispatcher_SendError2Router(resp->owner,
            "sMCtrl_BssA2dpStartAccept_respDataDecompFunc(), function call MCtrl_GetBssA2dpResultID() failed.");
    } else if (GCFStruct_GetString(gcf, "reason", &reason) != 0) {
        ret = 1;
        CDispatcher_SendError2Router(resp->owner,
            "sMCtrl_BssA2dpStartAccept_respDataDecompFunc(), function call GCFStruct_GetString(reason) failed.");
    } else if (MCtrl_GetBssA2dpReasonID(reason, &resp->reason) != 0) {
        ret = 1;
        CDispatcher_SendError2Router(resp->owner,
            "sMCtrl_BssA2dpStartAccept_respDataDecompFunc(), function call MCtrl_GetBssA2dpReasonID() failed.");
    }
    asm volatile ("" : : "r" (busy));
    return ret;
}
