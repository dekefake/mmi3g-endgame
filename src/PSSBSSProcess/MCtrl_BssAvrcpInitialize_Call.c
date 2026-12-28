/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct MCtrl_svc {
    int f0;
    void *router;
};

struct MCtrl {
    void *owner;
    struct MCtrl_svc *svc;
    char pad8[0x18 - 8];
    void *sysCallMgr;
};

struct AvrcpInitialize_req {
    void *owner;
};

struct AvrcpInitialize_resp {
    void *owner;
    int result;
    int reason;
};

struct SysCallResp {
    char data[0x18];
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
void *StarRec_PAL_memset(void *d, int c, unsigned n) __asm__("StarRec_PAL_memset");
int SysCallMgr_InitSysCallRespData(struct SysCallResp *r, void *router, const char *name, void *req,
                                   void *composeFunc, void *resp, void *decompFunc) __asm__("SysCallMgr_InitSysCallRespData");
int SysCallMgr_Send(void *mgr, struct SysCallResp *r, int timeout) __asm__("SysCallMgr_Send");
int GCFStruct_GetIdentifier(void *gcf, const char *key, const char **ident) __asm__("GCFStruct_GetIdentifier");
int GCFStruct_GetString(void *gcf, const char *key, const char **value) __asm__("GCFStruct_GetString");
int MCtrl_GetBssAvrcpResultID(const char *s, int *out) __asm__("FUN_081fb8ac");
int MCtrl_GetBssAvrcpReasonID(const char *s, int *out) __asm__("FUN_081fb8c8");
int sMCtrl_BssAvrcpInitialize_callDataComposeFunc(void *gcf, struct AvrcpInitialize_req *req) __asm__("FUN_0822cd20");
int sMCtrl_BssAvrcpInitialize_respDataDecompFunc(void *gcf, struct AvrcpInitialize_resp *resp) __asm__("FUN_0822cd5c");
int MCtrl_BssAvrcpInitialize_Call(struct MCtrl *m) __asm__("FUN_0822cc34");

int MCtrl_BssAvrcpInitialize_Call(struct MCtrl *m)
{
    int ret = 1;
    struct AvrcpInitialize_resp resp;
    struct SysCallResp sc = {0};
    struct AvrcpInitialize_req req;

    if (m != 0) {
        StarRec_PAL_memset(&req, 0, sizeof(req));
        StarRec_PAL_memset(&resp, 0, sizeof(resp));
        req.owner = m->owner;
        resp.owner = m->owner;
        resp.result = ret;
        resp.reason = 0;
        if (SysCallMgr_InitSysCallRespData(&sc, m->svc->router, "BSS_AVRCP_Initialize", &req,
                                           sMCtrl_BssAvrcpInitialize_callDataComposeFunc, &resp,
                                           sMCtrl_BssAvrcpInitialize_respDataDecompFunc) != 0)
            CDispatcher_SendError2Router(m->owner,
                "MCtrl_BssAvrcpInitialize_Call(), function call SysCallMgr_InitSysCallRespData() failed.");
        else {
            switch (SysCallMgr_Send(m->sysCallMgr, &sc, 60)) {
            case 0:
                if (resp.result != 0)
                    CDispatcher_SendError2Router(m->owner,
                        "MCtrl_BssAvrcpInitialize_Call(), system call BSS_AVRCP_Initialize failed.");
                else
                    ret = 0;
                break;
            case 4:
                CDispatcher_SendError2Router(m->owner,
                    "MCtrl_BssAvrcpInitialize_Call(), system call BSS_AVRCP_Initialize timeout.");
                break;
            default:
                CDispatcher_SendError2Router(m->owner,
                    "MCtrl_BssAvrcpInitialize_Call(), function call SysCallMgr_Send() failed.");
            }
        }
    }
    return ret;
}

int sMCtrl_BssAvrcpInitialize_callDataComposeFunc(void *gcf, struct AvrcpInitialize_req *req)
{
    int ret = 0;

    if (req == 0 || req->owner == 0)
        ret = 2;
    else if (gcf == 0) {
        ret = 2;
        CDispatcher_SendError2Router(req->owner,
            "sMCtrl_BssAvrcpInitialize_callDataComposeFunc().\n, invalid parameter \"ppCallGCFStruct\".");
    }
    return ret;
}

int sMCtrl_BssAvrcpInitialize_respDataDecompFunc(void *gcf, struct AvrcpInitialize_resp *resp)
{
    int ret = 0;
    const char *ident = 0;
    const char *reason = 0;

    if (resp == 0 || resp->owner == 0)
        ret = 2;
    else if (gcf == 0) {
        ret = 2;
        CDispatcher_SendError2Router(resp->owner,
            "sMCtrl_BssAvrcpInitialize_respDataDecompFunc(), invalid parameter \"pRespGCFStruct\".");
    } else if (GCFStruct_GetIdentifier(gcf, "result", &ident) != 0) {
        ret = 1;
        CDispatcher_SendError2Router(resp->owner,
            "sMCtrl_BssAvrcpInitialize_respDataDecompFunc(), function call GCFStruct_GetIdentifier(result) failed.");
    } else if (MCtrl_GetBssAvrcpResultID(ident, &resp->result) != 0) {
        ret = 1;
        CDispatcher_SendError2Router(resp->owner,
            "sMCtrl_BssAvrcpInitialize_respDataDecompFunc(), function call MCtrl_GetBssAvrcpResultID() failed.");
    } else if (GCFStruct_GetString(gcf, "reason", &reason) != 0) {
        ret = 1;
        CDispatcher_SendError2Router(resp->owner,
            "sMCtrl_BssAvrcpInitialize_respDataDecompFunc(), function call GCFStruct_GetString(reason) failed.");
    } else if (MCtrl_GetBssAvrcpReasonID(reason, &resp->reason) != 0) {
        ret = 1;
        CDispatcher_SendError2Router(resp->owner,
            "sMCtrl_BssAvrcpInitialize_respDataDecompFunc(), function call MCtrl_GetBssAvrcpReasonID() failed.");
    }
    return ret;
}
