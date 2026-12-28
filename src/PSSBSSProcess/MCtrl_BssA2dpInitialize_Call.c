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

struct A2dpInitialize_req {
    void *owner;
};

struct A2dpInitialize_resp {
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
int MCtrl_GetBssA2dpResultID(const char *s, int *out) __asm__("FUN_081fb850");
int MCtrl_GetBssA2dpReasonID(const char *s, int *out) __asm__("FUN_081fb86c");
int sMCtrl_BssA2dpInitialize_callDataComposeFunc(void *gcf, struct A2dpInitialize_req *req) __asm__("FUN_0822cb24");
int sMCtrl_BssA2dpInitialize_respDataDecompFunc(void *gcf, struct A2dpInitialize_resp *resp) __asm__("FUN_0822cb60");
int MCtrl_BssA2dpInitialize_Call(struct MCtrl *m) __asm__("FUN_0822ca38");

int MCtrl_BssA2dpInitialize_Call(struct MCtrl *m)
{
    int ret = 1;
    struct A2dpInitialize_resp resp;
    struct SysCallResp sc = {0};
    struct A2dpInitialize_req req;

    if (m != 0) {
        StarRec_PAL_memset(&req, 0, sizeof(req));
        StarRec_PAL_memset(&resp, 0, sizeof(resp));
        req.owner = m->owner;
        resp.owner = m->owner;
        resp.result = ret;
        resp.reason = 0;
        if (SysCallMgr_InitSysCallRespData(&sc, m->svc->router, "BSS_A2DP_Initialize", &req,
                                           sMCtrl_BssA2dpInitialize_callDataComposeFunc, &resp,
                                           sMCtrl_BssA2dpInitialize_respDataDecompFunc) != 0)
            CDispatcher_SendError2Router(m->owner,
                "MCtrl_BssA2dpInitialize_Call(), function call SysCallMgr_InitSysCallRespData() failed.");
        else {
            switch (SysCallMgr_Send(m->sysCallMgr, &sc, 60)) {
            case 0:
                if (resp.result != 0)
                    CDispatcher_SendError2Router(m->owner,
                        "MCtrl_BssA2dpInitialize_Call(), system call BSS_A2DP_Initialize failed.");
                else
                    ret = 0;
                break;
            case 4:
                CDispatcher_SendError2Router(m->owner,
                    "MCtrl_BssA2dpInitialize_Call(), system call BSS_A2DP_Initialize timeout.");
                break;
            default:
                CDispatcher_SendError2Router(m->owner,
                    "MCtrl_BssA2dpInitialize_Call(), function call SysCallMgr_Send() failed.");
            }
        }
    }
    return ret;
}

int sMCtrl_BssA2dpInitialize_callDataComposeFunc(void *gcf, struct A2dpInitialize_req *req)
{
    int ret = 0;

    if (req == 0 || req->owner == 0)
        ret = 2;
    else if (gcf == 0) {
        ret = 2;
        CDispatcher_SendError2Router(req->owner,
            "sMCtrl_BssA2dpInitialize_callDataComposeFunc().\n, invalid parameter \"ppCallGCFStruct\".");
    }
    return ret;
}

int sMCtrl_BssA2dpInitialize_respDataDecompFunc(void *gcf, struct A2dpInitialize_resp *resp)
{
    int ret = 0;
    const char *ident = 0;
    const char *reason = 0;

    if (resp == 0 || resp->owner == 0)
        ret = 2;
    else if (gcf == 0) {
        ret = 2;
        CDispatcher_SendError2Router(resp->owner,
            "sMCtrl_BssA2dpInitialize_respDataDecompFunc(), invalid parameter \"pRespGCFStruct\".");
    } else if (GCFStruct_GetIdentifier(gcf, "result", &ident) != 0) {
        ret = 1;
        CDispatcher_SendError2Router(resp->owner,
            "sMCtrl_BssA2dpInitialize_respDataDecompFunc(), function call GCFStruct_GetIdentifier(result) failed.");
    } else if (MCtrl_GetBssA2dpResultID(ident, &resp->result) != 0) {
        ret = 1;
        CDispatcher_SendError2Router(resp->owner,
            "sMCtrl_BssA2dpInitialize_respDataDecompFunc(), function call MCtrl_GetBssA2dpResultID() failed.");
    } else if (GCFStruct_GetString(gcf, "reason", &reason) != 0) {
        ret = 1;
        CDispatcher_SendError2Router(resp->owner,
            "sMCtrl_BssA2dpInitialize_respDataDecompFunc(), function call GCFStruct_GetString(reason) failed.");
    } else if (MCtrl_GetBssA2dpReasonID(reason, &resp->reason) != 0) {
        ret = 1;
        CDispatcher_SendError2Router(resp->owner,
            "sMCtrl_BssA2dpInitialize_respDataDecompFunc(), function call MCtrl_GetBssA2dpReasonID() failed.");
    }
    return ret;
}
