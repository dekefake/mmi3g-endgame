/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct MCtrl_inst {
    char pad0[0x114];
    char codecConf[0x40];
    char pad154[0x16c - 0x154];
    int a2dpHandle;
};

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

struct A2dpConfigure_req {
    void *owner;
    int handle;
    char codecConf[0x40];
};

struct A2dpConfigure_resp {
    void *owner;
    int result;
    int reason;
};

struct SysCallResp {
    char data[0x18];
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
void *StarRec_PAL_memset(void *d, int c, unsigned n) __asm__("StarRec_PAL_memset");
void *StarRec_PAL_memcpy(void *d, const void *s, unsigned n) __asm__("StarRec_PAL_strncpy");
int SysCallMgr_InitSysCallRespData(struct SysCallResp *r, void *router, const char *name, void *req,
                                   void *composeFunc, void *resp, void *decompFunc) __asm__("SysCallMgr_InitSysCallRespData");
int SysCallMgr_Send(void *mgr, struct SysCallResp *r, int timeout) __asm__("SysCallMgr_Send");
int sMCtrl_BssA2dpConfigure_callDataComposeFunc(void *gcf, struct A2dpConfigure_req *req) __asm__("FUN_0822b928");
int sMCtrl_BssA2dpConfigure_respDataDecompFunc(void *gcf, struct A2dpConfigure_resp *resp) __asm__("FUN_0822b9bc");
int MCtrl_BssA2dpConfigure_Call(struct MCtrl *m, struct MCtrl_inst *inst) __asm__("FUN_0822b808");

int GCFStruct_AppendStringFV(void *gcf, const char *ident, const char *value) __asm__("GCFStruct_AppendStringFV");
int GCFStruct_AppendIntFV(void *gcf, const char *ident, int value) __asm__("GCFStruct_AppendIntFV");
int GCFStruct_GetIdentifier(void *gcf, const char *key, const char **ident) __asm__("GCFStruct_GetIdentifier");
int GCFStruct_GetString(void *gcf, const char *key, const char **value) __asm__("GCFStruct_GetString");
int MCtrl_GetBssA2dpResultID(const char *s, int *out) __asm__("FUN_081fb850");
int MCtrl_GetBssA2dpReasonID(const char *s, int *out) __asm__("FUN_081fb86c");

int MCtrl_BssA2dpConfigure_Call(struct MCtrl *m, struct MCtrl_inst *inst)
{
    int ret = 1;
    struct A2dpConfigure_req req;
    struct A2dpConfigure_resp resp;
    struct SysCallResp sc = {0};

    if (m != 0) {
        if (inst == 0)
            CDispatcher_SendError2Router(m->owner, "MCtrl_BssA2dpConfigure_Call(), invalid parameter \"pInstData\".");
        else {
            StarRec_PAL_memset(&req, 0, sizeof(req));
            StarRec_PAL_memset(&resp, 0, sizeof(resp));
            req.owner = m->owner;
            req.handle = inst->a2dpHandle;
            StarRec_PAL_memcpy(req.codecConf, inst->codecConf, sizeof(req.codecConf));
            resp.owner = m->owner;
            resp.result = ret;
            if (SysCallMgr_InitSysCallRespData(&sc, m->svc->router, "BSS_A2DP_Configure", &req,
                                               sMCtrl_BssA2dpConfigure_callDataComposeFunc, &resp,
                                               sMCtrl_BssA2dpConfigure_respDataDecompFunc) != 0)
                CDispatcher_SendError2Router(m->owner,
                    "MCtrl_BssA2dpConfigure_Call(), function call SysCallMgr_InitSysCallRespData() failed.");
            else {
                switch (SysCallMgr_Send(m->sysCallMgr, &sc, 60)) {
                case 0:
                    if (resp.result != 0)
                        CDispatcher_SendError2Router(m->owner,
                            "MCtrl_BssA2dpConfigure_Call(), system call BSS_A2DP_Configure failed.");
                    else
                        ret = 0;
                    break;
                case 4:
                    CDispatcher_SendError2Router(m->owner,
                        "MCtrl_BssA2dpConfigure_Call(), system call BSS_A2DP_Configure timeout.");
                    break;
                default:
                    CDispatcher_SendError2Router(m->owner,
                        "MCtrl_BssA2dpConfigure_Call(), function call SysCallMgr_Send() failed.");
                }
            }
        }
    }
    return ret;
}

int sMCtrl_BssA2dpConfigure_callDataComposeFunc(void *gcf, struct A2dpConfigure_req *req)
{
    int ret = 0;
    int busy;

    asm ("" : "=r" (busy));

    if (req == 0 || req->owner == 0)
        ret = 2;
    else if (gcf == 0) {
        ret = 2;
        CDispatcher_SendError2Router(req->owner,
            "sMCtrl_BssA2dpConfigure_callDataComposeFunc().\n, invalid parameter \"ppCallGCFStruct\".");
    } else if (GCFStruct_AppendIntFV(gcf, "handle", req->handle) != 0) {
        ret = 1;
        CDispatcher_SendError2Router(req->owner,
            "sMCtrl_BssA2dpConfigure_callDataComposeFunc(), function call GCFStruct_AppendIntFV(handle) failed.");
    } else if (GCFStruct_AppendStringFV(gcf, "feature", req->codecConf) != 0) {
        ret = 1;
        CDispatcher_SendError2Router(req->owner,
            "sMCtrl_BssA2dpConfigure_callDataComposeFunc(), function call GCFStruct_AppendStringFV(feature) failed.");
    }
    asm volatile ("" : : "r" (busy));
    return ret;
}

int sMCtrl_BssA2dpConfigure_respDataDecompFunc(void *gcf, struct A2dpConfigure_resp *resp)
{
    int ret = 0;
    int busy;

    asm ("" : "=r" (busy));
    const char *ident = 0;
    const char *reason = 0;

    if (resp == 0 || resp->owner == 0)
        ret = 2;
    else if (gcf == 0) {
        ret = 2;
        CDispatcher_SendError2Router(resp->owner,
            "sMCtrl_BssA2dpConfigure_respDataDecompFunc(), invalid parameter \"pRespGCFStruct\".");
    } else if (GCFStruct_GetIdentifier(gcf, "result", &ident) != 0) {
        ret = 1;
        CDispatcher_SendError2Router(resp->owner,
            "sMCtrl_BssA2dpConfigure_respDataDecompFunc(), function call GCFStruct_GetIdentifier(result) failed.");
    } else if (MCtrl_GetBssA2dpResultID(ident, &resp->result) != 0) {
        ret = 1;
        CDispatcher_SendError2Router(resp->owner,
            "sMCtrl_BssA2dpConfigure_respDataDecompFunc(), function call MCtrl_GetBssA2dpResultID() failed.");
    } else if (GCFStruct_GetString(gcf, "reason", &reason) != 0) {
        ret = 1;
        CDispatcher_SendError2Router(resp->owner,
            "sMCtrl_BssA2dpConfigure_respDataDecompFunc(), function call GCFStruct_GetString(reason) failed.");
    } else if (MCtrl_GetBssA2dpReasonID(reason, &resp->reason) != 0) {
        ret = 1;
        CDispatcher_SendError2Router(resp->owner,
            "sMCtrl_BssA2dpConfigure_respDataDecompFunc(), function call MCtrl_GetBssA2dpReasonID() failed.");
    }
    asm volatile ("" : : "r" (busy));
    return ret;
}
