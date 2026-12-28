/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct MediaRm {
    void *owner;
    int f4;
    void *sysCallMgr;
    char padc[0x18 - 0xc];
    char router[0x98 - 0x18];
    char name[0x40];
};

struct SendCommand_req {
    void *owner;
    int command;
};

struct SendCommand_resp {
    void *owner;
    int result;
};

struct SetEventDestination_req {
    void *owner;
    char *destination;
};

struct SysCallResp {
    char data[0x18];
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int SysCallMgr_InitSysCallRespData(struct SysCallResp *r, void *router, const char *name, void *req,
                                   void *composeFunc, void *resp, void *decompFunc) __asm__("SysCallMgr_InitSysCallRespData");
int SysCallMgr_Send(void *mgr, struct SysCallResp *r, int timeout) __asm__("SysCallMgr_Send");
char *StarRec_PAL_strcpy(char *dst, const char *src) __asm__("StarRec_PAL_strcpy");
char *StarRec_PAL_strcat(char *dst, const char *src) __asm__("StarRec_PAL_strcat");
int GCFStruct_AppendIdentFV(void *gcf, const char *ident, const char *fmt, ...) __asm__("GCFStruct_AppendIdentFV");
int GCFStruct_GetIdentifier(void *gcf, const char *key, const char **ident) __asm__("GCFStruct_GetIdentifier");
int MediaRm_MediaPlayerCommandString(int cmd, const char **out) __asm__("FUN_082310dc");
int MediaRm_MediaPlayerResultID(const char *s, int *out) __asm__("FUN_08231088");
int GCFStruct_AppendStringFV(void *gcf, const char *ident, const char *value) __asm__("GCFStruct_AppendStringFV");
int MediaRm_MediaPlayerSendCommand_Call(struct MediaRm *m, int command) __asm__("FUN_08230240");
int sMediaRm_MediaPlayerSendCommand_callDataCompFunc(void *gcf, struct SendCommand_req *req) __asm__("FUN_0823035c");
int sMediaRm_MediaPlayerSendCommand_respDataDecompFunc(void *gcf, struct SendCommand_resp *resp) __asm__("FUN_082303e4");
int MediaRm_MediaPlayerSetEventDestination_Call(struct MediaRm *m) __asm__("FUN_08230468");
int sMediaRm_MediaPlayerSetEventDestination_callDataCompFunc(void *gcf, struct SetEventDestination_req *req) __asm__("FUN_08230584");
int sMediaRm_MediaPlayerSetEventDestination_respDataDecompFunc(void *gcf, struct SendCommand_resp *resp) __asm__("FUN_082305e0");

int MediaRm_MediaPlayerSendCommand_Call(struct MediaRm *m, int command)
{
    int ret = 0;
    int failed = 0;
    struct SysCallResp sc = {0};
    char name[64] = "";
    struct SendCommand_req req;
    struct SendCommand_resp resp;

    if (m != 0) {
        req.command = command;
        req.owner = m->owner;
        resp.result = 5;
        resp.owner = m->owner;
        StarRec_PAL_strcpy(name, m->name);
        StarRec_PAL_strcat(name, "_SendCommand");
        ret = SysCallMgr_InitSysCallRespData(&sc, m->router, name, &req,
                                             sMediaRm_MediaPlayerSendCommand_callDataCompFunc, &resp,
                                             sMediaRm_MediaPlayerSendCommand_respDataDecompFunc);
        if (ret != 0)
            CDispatcher_SendError2Router(m->owner,
                "MediaRm_MediaPlayerSendCommand_Call(), function call SysCallMgr_InitSysCallRespData() failed.");
        else {
            ret = SysCallMgr_Send(m->sysCallMgr, &sc, 60);
            switch (ret) {
            case 0:
                if (resp.result != 1) {
                    ret = 1;
                    CDispatcher_SendError2Router(m->owner,
                        "MediaRm_MediaPlayerSendCommand_Call(), system call _SendCommand failed.");
                }
                break;
            case 4:
                CDispatcher_SendError2Router(m->owner,
                    "MediaRm_MediaPlayerSendCommand_Call(), system call _SendCommand timeout.");
                break;
            default:
                CDispatcher_SendError2Router(m->owner,
                    "MediaRm_MediaPlayerSendCommand_Call(), function call SysCallMgr_Send() failed.");
            }
        }
    }
    if (ret != 0)
        failed = 1;
    return failed;
}

int sMediaRm_MediaPlayerSendCommand_callDataCompFunc(void *gcf, struct SendCommand_req *req)
{
    int ret = 0;
    const char *s;
    int busy;

    asm ("" : "=r" (busy));

    if (req == 0)
        ret = 2;
    else if (gcf == 0) {
        ret = 2;
        CDispatcher_SendError2Router(req->owner,
            "sMediaRm_MediaPlayerSendCommand_callDataCompFunc(), invalid Parameter \"pCallGCFStruct\".");
    } else if (MediaRm_MediaPlayerCommandString(req->command, &s) == 1) {
        ret = 1;
        CDispatcher_SendError2Router(req->owner,
            "sMediaRm_MediaPlayerSendCommand_callDataCompFunc(), function call MediaRm_MediaPlayerCommandString() failed.");
    } else if (GCFStruct_AppendIdentFV(gcf, "media_command", s) != 0) {
        ret = 1;
        CDispatcher_SendError2Router(req->owner,
            "sMediaRm_MediaPlayerSendCommand_callDataCompFunc(), GCFStruct_AppendStringFV(media_command) failed.");
    }
    asm volatile ("" : : "r" (busy));
    return ret;
}

int sMediaRm_MediaPlayerSendCommand_respDataDecompFunc(void *gcf, struct SendCommand_resp *resp)
{
    int ret = 0;
    const char *ident = 0;
    int busy;

    asm ("" : "=r" (busy));

    if (resp == 0)
        ret = 2;
    else if (gcf == 0) {
        ret = 2;
        CDispatcher_SendError2Router(resp->owner,
            "sMediaRm_MediaPlayerSendCommand_respDataDecompFunc(), invalid parameter \"pRespGCFStruct\".");
    } else if (GCFStruct_GetIdentifier(gcf, "result", &ident) != 0) {
        ret = 1;
        CDispatcher_SendError2Router(resp->owner,
            "sMediaRm_MediaPlayerSendCommand_respDataDecompFunc(), function call GCFStruct_GetIdentifier(result) failed.");
    } else if (MediaRm_MediaPlayerResultID(ident, &resp->result) == 1) {
        ret = 1;
        CDispatcher_SendError2Router(resp->owner,
            "sMediaRm_MediaPlayerSendCommand_respDataDecompFunc(), function call MediaRm_MediaPlayerResultID() failed.");
    }
    asm volatile ("" : : "r" (busy));
    return ret;
}

int MediaRm_MediaPlayerSetEventDestination_Call(struct MediaRm *m)
{
    int ret = 0;
    int failed = 0;
    struct SysCallResp sc = {0};
    char name[64] = "";
    struct SetEventDestination_req req;
    struct SendCommand_resp resp;

    if (m != 0) {
        req.owner = m->owner;
        req.destination = m->router;
        resp.result = 5;
        resp.owner = m->owner;
        StarRec_PAL_strcpy(name, m->name);
        StarRec_PAL_strcat(name, "_SetEventDestination");
        ret = SysCallMgr_InitSysCallRespData(&sc, m->router, name, &req,
                                             sMediaRm_MediaPlayerSetEventDestination_callDataCompFunc, &resp,
                                             sMediaRm_MediaPlayerSetEventDestination_respDataDecompFunc);
        if (ret != 0)
            CDispatcher_SendError2Router(m->owner,
                "MediaRm_MediaPlayerSetEventDestination_Call(), function call SysCallMgr_InitSysCallRespData() failed.");
        else {
            ret = SysCallMgr_Send(m->sysCallMgr, &sc, 60);
            switch (ret) {
            case 0:
                if (resp.result != 1) {
                    ret = 1;
                    CDispatcher_SendError2Router(m->owner,
                        "MediaRm_MediaPlayerSetEventDestination_Call(), system call _SetEventDestination failed.");
                }
                break;
            case 4:
                CDispatcher_SendError2Router(m->owner,
                    "MediaRm_MediaPlayerSetEventDestination_Call(), system call _SendCommand timeout.");
                break;
            default:
                CDispatcher_SendError2Router(m->owner,
                    "MediaRm_MediaPlayerSetEventDestination_Call(), function call SysCallMgr_Send() failed.");
            }
        }
    }
    if (ret != 0)
        failed = 1;
    return failed;
}

int sMediaRm_MediaPlayerSetEventDestination_callDataCompFunc(void *gcf, struct SetEventDestination_req *req)
{
    register int ret asm ("r8") = 0;

    if (req == 0)
        ret = 2;
    else if (gcf == 0) {
        ret = 2;
        CDispatcher_SendError2Router(req->owner,
            "sMediaRm_MediaPlayerSetEventDestination_callDataCompFunc(), invalid Parameter \"pCallGCFStruct\".");
    } else if (GCFStruct_AppendStringFV(gcf, "destination", req->destination) != 0) {
        ret = 1;
        CDispatcher_SendError2Router(req->owner,
            "sMediaRm_MediaPlayerSetEventDestination_callDataCompFunc(), GCFStruct_AppendStringFV(destination) failed.");
    }
    return ret;
}

int sMediaRm_MediaPlayerSetEventDestination_respDataDecompFunc(void *gcf, struct SendCommand_resp *resp)
{
    int ret = 0;
    const char *ident = 0;
    int busy;

    asm ("" : "=r" (busy));

    if (resp == 0)
        ret = 2;
    else if (gcf == 0) {
        ret = 2;
        CDispatcher_SendError2Router(resp->owner,
            "sMediaRm_MediaPlayerSetEventDestination_respDataDecompFunc(), invalid parameter \"pRespGCFStruct\".");
    } else if (GCFStruct_GetIdentifier(gcf, "result", &ident) != 0) {
        ret = 1;
        CDispatcher_SendError2Router(resp->owner,
            "sMediaRm_MediaPlayerSetEventDestination_respDataDecompFunc(), function call GCFStruct_GetIdentifier(result) failed.");
    } else if (MediaRm_MediaPlayerResultID(ident, &resp->result) == 1) {
        ret = 1;
        CDispatcher_SendError2Router(resp->owner,
            "sMediaRm_MediaPlayerSetEventDestination_respDataDecompFunc(), function call MediaRm_MediaPlayerResultID() failed.");
    }
    asm volatile ("" : : "r" (busy));
    return ret;
}
