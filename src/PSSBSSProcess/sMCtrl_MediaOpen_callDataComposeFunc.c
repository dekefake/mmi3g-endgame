/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct MediaOpen_req {
    void *owner;
    int stream_handle;
    int rc_handle;
    int mediaType;
    char *device;
    int codecType;
    int output;
};

struct MediaOpen_resp {
    void *owner;
    int result;
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int GCFStruct_AppendStringFV(void *gcf, const char *ident, const char *value) __asm__("GCFStruct_AppendStringFV");
int GCFStruct_AppendIdentFV(void *gcf, const char *ident, const char *fmt, ...) __asm__("GCFStruct_AppendIdentFV");
int GCFStruct_AppendIntFV(void *gcf, const char *ident, int value) __asm__("GCFStruct_AppendIntFV");
int GCFStruct_GetIdentifier(void *gcf, const char *key, const char **ident) __asm__("GCFStruct_GetIdentifier");
int MCtrl_GetMediaTypeString(int type, const char **out) __asm__("FUN_081fb924");
int MCtrl_GetOutputTypeString(int type, const char **out) __asm__("FUN_081fba74");
int MCtrl_GetMediaResultID(const char *s, int *out) __asm__("FUN_081fb834");
int sMCtrl_MediaOpen_callDataComposeFunc(void *gcf, struct MediaOpen_req *req) __asm__("FUN_0822d7ec");
int sMCtrl_MediaOpen_respDataDecompFunc(void *gcf, struct MediaOpen_resp *resp) __asm__("FUN_0822d900");

int sMCtrl_MediaOpen_callDataComposeFunc(void *gcf, struct MediaOpen_req *req)
{
    int ret = 0;
    const char *type = 0;
    const char *output = 0;
    int busy;

    asm ("" : "=r" (busy));
    if (req == 0 || req->owner == 0)
        ret = 2;
    else if (gcf == 0) {
        ret = 2;
        CDispatcher_SendError2Router(req->owner,
            "sMCtrl_MediaOpen_callDataComposeFunc().\n, invalid parameter \"ppCallGCFStruct\".");
    } else if (MCtrl_GetMediaTypeString(req->mediaType, &type) != 0) {
        ret = 1;
        CDispatcher_SendError2Router(req->owner,
            "sMCtrl_MediaOpen_callDataComposeFunc(), function call MCtrl_GetMediaTypeString() failed.");
    } else if (GCFStruct_AppendIntFV(gcf, "stream_handle", req->stream_handle) != 0) {
        ret = 1;
        CDispatcher_SendError2Router(req->owner,
            "sMCtrl_MediaOpen_callDataComposeFunc(), function call GCFStruct_AppendIntFV(stream_handle) failed.");
    } else if (GCFStruct_AppendIntFV(gcf, "rc_handle", req->rc_handle) != 0) {
        ret = 1;
        CDispatcher_SendError2Router(req->owner,
            "sMCtrl_MediaOpen_callDataComposeFunc(), function call GCFStruct_AppendIntFV(rc_handle) failed.");
    } else if (GCFStruct_AppendStringFV(gcf, "device", req->device) != 0) {
        ret = 1;
        CDispatcher_SendError2Router(req->owner,
            "sMCtrl_MediaOpen_callDataComposeFunc(), function call GCFStruct_AppendStringFV(device) failed.");
    } else if (GCFStruct_AppendIntFV(gcf, "codecType", req->codecType) != 0)
        ret = 1;
    else if (MCtrl_GetOutputTypeString(req->output, &output) != 0)
        ret = 1;
    else if (({ int r_ = GCFStruct_AppendIdentFV(gcf, "output", output); asm volatile ("" : : "r" (busy)); r_; }) != 0)
        ret = 1;
    return ret;
}

int sMCtrl_MediaOpen_respDataDecompFunc(void *gcf, struct MediaOpen_resp *resp)
{
    int ret = 0;
    int busy;
    const char *ident = 0;

    asm ("" : "=r" (busy));
    if (resp == 0 || resp->owner == 0)
        ret = 2;
    else if (gcf == 0) {
        ret = 2;
        CDispatcher_SendError2Router(resp->owner,
            "sMCtrl_MediaOpen_respDataDecompFunc, invalid parameter \"pRespGCFStruct\".");
    } else if (GCFStruct_GetIdentifier(gcf, "result", &ident) != 0) {
        ret = 1;
        CDispatcher_SendError2Router(resp->owner,
            "sMCtrl_MediaOpen_respDataDecompFunc(), function call GCFStruct_GetIdentifier(result) failed.");
    } else if (MCtrl_GetMediaResultID(ident, &resp->result) != 0) {
        ret = 1;
        CDispatcher_SendError2Router(resp->owner,
            "sMCtrl_MediaOpen_respDataDecompFunc(), function call MCtrl_GetMediaResultID() failed.");
    }
    asm volatile ("" : : "r" (busy));
    return ret;
}
