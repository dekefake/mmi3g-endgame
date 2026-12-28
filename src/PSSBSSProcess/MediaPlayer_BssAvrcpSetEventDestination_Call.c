/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct MediaPlayer {
    void *owner;
    int f4;
    void *sysCallMgr;
    char padc[0x18 - 0xc];
    char router[0x108 - 0x18];
    int handle;
};

struct SetEventDestination_req {
    void *owner;
    char *destination;
    int handle;
};

struct SetEventDestination_resp {
    void *owner;
    int result;
    int reason;
};

struct SysCallResp {
    char data[0x18];
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int SysCallMgr_InitSysCallRespData(struct SysCallResp *r, void *router, const char *name, void *req,
                                   void *composeFunc, void *resp, void *decompFunc) __asm__("SysCallMgr_InitSysCallRespData");
int SysCallMgr_Send(void *mgr, struct SysCallResp *r, int timeout) __asm__("SysCallMgr_Send");
int GCFStruct_AppendIntFV(void *gcf, const char *ident, int value) __asm__("GCFStruct_AppendIntFV");
int GCFStruct_AppendStringFV(void *gcf, const char *ident, const char *value) __asm__("GCFStruct_AppendStringFV");
int GCFStruct_GetIdentifier(void *gcf, const char *key, const char **ident) __asm__("GCFStruct_GetIdentifier");
int GCFStruct_GetString(void *gcf, const char *key, const char **value) __asm__("GCFStruct_GetString");
int MPlayer_BssAvrcpResult_fromStr(const char *s, int *out) __asm__("FUN_081fd21c");
int MPlayer_BssAvrcpReason_fromStr(const char *s, int *out) __asm__("FUN_081fd238");
int sMediaPlayer_BssAvrcpSetEventDestination_callDataCompFunc(void *gcf, void *arg) __asm__("FUN_0822f12c");
int sMediaPlayer_BssAvrcpSetEventDestination_respDataDecompFunc(void *gcf, struct SetEventDestination_resp *resp) __asm__("FUN_0822f1b4");
int MediaPlayer_BssAvrcpSetEventDestination_Call(struct MediaPlayer *mp) __asm__("FUN_0822f054");

int MediaPlayer_BssAvrcpSetEventDestination_Call(struct MediaPlayer *mp)
{
    int ret = 0;
    struct SetEventDestination_req req;
    struct SetEventDestination_resp resp;
    struct SysCallResp sc = {0};

    if (mp != 0) {
        req.owner = mp->owner;
        req.destination = mp->router;
        req.handle = mp->handle;
        resp.owner = mp->owner;
        resp.result = 1;
        ret = SysCallMgr_InitSysCallRespData(&sc, mp->router, "BSS_AVRCP_SetEventDestination", &req,
                                             sMediaPlayer_BssAvrcpSetEventDestination_callDataCompFunc, &resp,
                                             sMediaPlayer_BssAvrcpSetEventDestination_respDataDecompFunc);
        if (ret != 0)
            CDispatcher_SendError2Router(mp->owner,
                "MediaPlayer_BssAvrcpSetEventDestination_Call(), function call SysCallMgr_InitSysCallRespData() failed.");
        else {
            ret = SysCallMgr_Send(mp->sysCallMgr, &sc, 60);
            switch (ret) {
            case 0:
                if (resp.result != 0) {
                    ret = 1;
                    CDispatcher_SendError2Router(mp->owner,
                        "MediaPlayer_BssAvrcpSetEventDestination_Call(), system call BSS_AVRCP_SetEventDestination failed.");
                }
                break;
            case 4:
                CDispatcher_SendError2Router(mp->owner,
                    "MediaPlayer_BssAvrcpSetEventDestination_Call(), system call BSS_AVRCP_SetEventDestination timeout.");
                break;
            default:
                CDispatcher_SendError2Router(mp->owner,
                    "MediaPlayer_BssAvrcpSetEventDestination_Call(), function call SysCallMgr_Send() failed.");
            }
        }
    }
    return ret;
}

int sMediaPlayer_BssAvrcpSetEventDestination_callDataCompFunc(void *gcf, void *arg)
{
    struct SetEventDestination_req *req = arg;
    int ret = 0;

    if (req == 0)
        ret = 2;
    else if (gcf == 0) {
        ret = 2;
        CDispatcher_SendError2Router(req->owner,
            "sMediaPlayer_BssAvrcpSetEventDestination_callDataCompFunc(), invalid Parameter \"pCallGCFStruct\".");
    } else if (GCFStruct_AppendIntFV(gcf, "handle", req->handle) != 0) {
        ret = 1;
        CDispatcher_SendError2Router(req->owner,
            "sMediaPlayer_BssAvrcpSetEventDestination_callDataCompFunc(), GCFStruct_AppendStringFV(handle) failed.");
    } else if (GCFStruct_AppendStringFV(gcf, "destination", req->destination) != 0) {
        ret = 1;
        CDispatcher_SendError2Router(req->owner,
            "sMediaPlayer_BssAvrcpSetEventDestination_callDataCompFunc(), GCFStruct_AppendStringFV(destination) failed.");
    }
    return ret;
}

int sMediaPlayer_BssAvrcpSetEventDestination_respDataDecompFunc(void *gcf, struct SetEventDestination_resp *resp)
{
    int ret = 0;
    const char *ident = 0;
    const char *reason = 0;
    int busy;

    asm ("" : "=r" (busy));

    if (resp == 0)
        ret = 2;
    else if (gcf == 0) {
        ret = 2;
        CDispatcher_SendError2Router(resp->owner,
            "sMediaPlayer_BssAvrcpSetEventDestination_respDataDecompFunc(), invalid parameter \"pRespGCFStruct\".");
    } else if (GCFStruct_GetIdentifier(gcf, "result", &ident) != 0) {
        ret = 1;
        CDispatcher_SendError2Router(resp->owner,
            "sMediaPlayer_BssAvrcpSetEventDestination_respDataDecompFunc(), function call GCFStruct_GetIdentifier(result) failed.");
    } else if (MPlayer_BssAvrcpResult_fromStr(ident, &resp->result) == 1) {
        ret = 1;
        CDispatcher_SendError2Router(resp->owner,
            "sMediaPlayer_BssAvrcpSetEventDestination_respDataDecompFunc(), function call MediaPlayer_GetBssAvrcpResultString() failed.");
    } else if (GCFStruct_GetString(gcf, "reason", &reason) != 0) {
        ret = 1;
        CDispatcher_SendError2Router(resp->owner,
            "sMediaPlayer_BssAvrcpSetEventDestination_respDataDecompFunc(), function call GCFStruct_GetString(reason) failed.");
    } else if (MPlayer_BssAvrcpReason_fromStr(reason, &resp->reason) == 1) {
        ret = 1;
        CDispatcher_SendError2Router(resp->owner,
            "sMediaPlayer_BssAvrcpSetEventDestination_respDataDecompFunc(), function call MediaPlayer_GetBssAvrcpReasonString() failed.");
    }
    asm volatile ("" : : "r" (busy));
    return ret;
}
