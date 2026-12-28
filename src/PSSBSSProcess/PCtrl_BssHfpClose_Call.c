/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct CDispatcher;

struct PCtrl_svc {
    int f0;
    void *router;
};

struct PCtrl {
    void *owner;
    struct PCtrl_svc *svc;
    char pad8[0x1c - 8];
    void *sysCallMgr;
};

struct HfpClose_req {
    struct CDispatcher *owner;
    int handle;
};

struct HfpClose_resp {
    struct CDispatcher *owner;
    int error;
};

struct SysCallResp {
    char data[0x18];
};

void *memset(void *d, int c, unsigned n) __asm__("memset");
void *StarRec_PAL_memset(void *d, int c, unsigned int n) __asm__("StarRec_PAL_memset");
int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int SysCallMgr_InitSysCallRespData(struct SysCallResp *r, void *router, const char *name, void *req,
                                   void *composeFunc, void *resp, void *decompFunc) __asm__("SysCallMgr_InitSysCallRespData");
int SysCallMgr_Send(void *mgr, struct SysCallResp *r, int timeout) __asm__("SysCallMgr_Send");
int GCFStruct_AppendIntFV(void *gcf, const char *ident, int value) __asm__("GCFStruct_AppendIntFV");
int GCFStruct_GetIdentifier(void *gcf, const char *key, const char **ident) __asm__("GCFStruct_GetIdentifier");
int PCtrl_BssHfpError_fromStr(const char *s, void *out) __asm__("FUN_081495a4");
int sPCtrl_BssHfpClose_callDataComposeFunc(void *gcf, struct HfpClose_req *req) __asm__("FUN_0814417c");
int sPCtrl_BssHfpClose_respDataDecompFunc(void *gcf, struct HfpClose_resp *resp) __asm__("FUN_081441e4");
int PCtrl_BssHfpClose_Call(struct PCtrl *p, int *pHandle) __asm__("FUN_0814408c");

int PCtrl_BssHfpClose_Call(struct PCtrl *p, int *pHandle)
{
    struct SysCallResp sc = {0};
    struct HfpClose_req req;
    struct HfpClose_resp resp;
    int ret = 1;

    if (p != 0) {
        StarRec_PAL_memset(&req, 0, sizeof(req));
        StarRec_PAL_memset(&resp, 0, sizeof(resp));
        req.owner = p->owner;
        req.handle = *pHandle;
        resp.owner = p->owner;
        resp.error = 4;
        if (SysCallMgr_InitSysCallRespData(&sc, p->svc->router, "BSS_HFP_Close", &req,
                                           sPCtrl_BssHfpClose_callDataComposeFunc, &resp,
                                           sPCtrl_BssHfpClose_respDataDecompFunc) != 0)
            CDispatcher_SendError2Router(p->owner,
                "PCtrl_BssHfpClose_Call(), function call SysCallMgr_InitSysCallRespData() failed.");
        else {
            switch (SysCallMgr_Send(p->sysCallMgr, &sc, 10)) {
            case 0:
                if (resp.error == 0)
                    ret = 0;
                else
                    CDispatcher_SendError2Router(p->owner,
                        "PCtrl_BssHfpClose_Call(), system call BSS_HFP_Close failed.");
                break;
            case 4:
                CDispatcher_SendError2Router(p->owner, "PCtrl_BssHfpClose_Call(), system call BSS_HFP_Close timeout.");
                break;
            default:
                CDispatcher_SendError2Router(p->owner,
                    "PCtrl_BssHfpClose_Call(), function call SysCallMgr_Send() failed.");
            }
        }
    }
    return ret;
}

int sPCtrl_BssHfpClose_callDataComposeFunc(void *gcf, struct HfpClose_req *req)
{
    register int ret asm ("r8") = 0;

    if (req == 0 || req->owner == 0)
        ret = 2;
    else if (gcf == 0) {
        ret = 2;
        CDispatcher_SendError2Router(req->owner,
            "sPCtrl_BssHfpClose_callDataComposeFunc(), invalid parameter \"ppCallGCFStruct\".");
    } else if (GCFStruct_AppendIntFV(gcf, "handle", req->handle) != 0) {
        ret = 1;
        CDispatcher_SendError2Router(req->owner,
            "sPCtrl_BssHfpClose_callDataComposeFunc(), function call GCFStruct_AppendIntFV(handle) failed.");
    }
    return ret;
}

int sPCtrl_BssHfpClose_respDataDecompFunc(void *gcf, struct HfpClose_resp *resp)
{
    int busy;
    const char *ident;
    int ret = 0;

    ident = 0;
    asm ("" : "=r" (busy));
    if (resp == 0 || resp->owner == 0)
        ret = 2;
    else if (gcf == 0) {
        ret = 2;
        CDispatcher_SendError2Router(resp->owner,
            "sPCtrl_BssHfpClose_respDataDecompFunc(), invalid parameter \"pRespGCFStruct\".");
    } else if (GCFStruct_GetIdentifier(gcf, "error", &ident) != 0) {
        ret = 1;
        CDispatcher_SendError2Router(resp->owner,
            "sPCtrl_BssHfpClose_respDataDecompFunc(), function call GCFStruct_GetIdentifier(error) failed.");
    } else if (PCtrl_BssHfpError_fromStr(ident, &resp->error) != 0) {
        ret = 1;
        CDispatcher_SendError2Router(resp->owner,
            "sPCtrl_BssHfpOpen_respDataDecompFunc(), function call PCtrl_GetBssHfpResultID() failed.");
    }
    asm volatile ("" : : "r" (busy));
    return ret;
}
