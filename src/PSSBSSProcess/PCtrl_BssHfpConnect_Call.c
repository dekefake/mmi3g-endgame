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

struct PCtrl_inst {
    char pad0[0x138];
    char address[18];
};

struct HfpConnect_req {
    struct CDispatcher *owner;
    char *address;
    int handle;
};

struct HfpConnect_resp {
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
int GCFStruct_AppendStringFV(void *gcf, const char *ident, const char *value) __asm__("GCFStruct_AppendStringFV");
int GCFStruct_AppendIntFV(void *gcf, const char *ident, int value) __asm__("GCFStruct_AppendIntFV");
int GCFStruct_GetIdentifier(void *gcf, const char *key, const char **ident) __asm__("GCFStruct_GetIdentifier");
int PCtrl_BssHfpError_fromStr(const char *s, void *out) __asm__("FUN_081495a4");
int sPCtrl_BssHfpConnect_callDataComposeFunc(void *gcf, struct HfpConnect_req *req) __asm__("FUN_08144380");
int sPCtrl_BssHfpConnect_respDataDecompFunc(void *gcf, struct HfpConnect_resp *resp) __asm__("FUN_08144410");
int PCtrl_BssHfpConnect_Call(struct PCtrl *p, struct PCtrl_inst *pInstData, int *pHandle, int *pError) __asm__("FUN_08144274");

int PCtrl_BssHfpConnect_Call(struct PCtrl *p, struct PCtrl_inst *pInstData, int *pHandle, int *pError)
{
    int ret = 1;
    struct HfpConnect_req req;
    struct SysCallResp sc = {0};
    struct HfpConnect_resp resp;

    if (p != 0) {
        if (pInstData == 0)
            CDispatcher_SendError2Router(p->owner, "PCtrl_BssHfpConnect_Call(), invalid parameter \"pInstData\".");
        else {
            StarRec_PAL_memset(&req, 0, sizeof(req));
            StarRec_PAL_memset(&resp, 0, sizeof(resp));
            req.owner = p->owner;
            req.handle = *pHandle;
            req.address = pInstData->address;
            resp.owner = p->owner;
            resp.error = 4;
            if (SysCallMgr_InitSysCallRespData(&sc, p->svc->router, "BSS_HFP_Connect", &req,
                                               sPCtrl_BssHfpConnect_callDataComposeFunc, &resp,
                                               sPCtrl_BssHfpConnect_respDataDecompFunc) != 0)
                CDispatcher_SendError2Router(p->owner,
                    "PCtrl_BssHfpConnect_Call(), function call SysCallMgr_InitSysCallRespData() failed.");
            else {
                switch (SysCallMgr_Send(p->sysCallMgr, &sc, 90)) {
                case 0:
                    *pError = resp.error;
                    ret = 0;
                    break;
                case 4:
                    CDispatcher_SendError2Router(p->owner,
                        "PCtrl_BssHfpConnect_Call(), system call BSS_HFP_Connect timeout.");
                    break;
                default:
                    CDispatcher_SendError2Router(p->owner,
                        "PCtrl_BssHfpConnect_Call(), function call SysCallMgr_Send() failed.");
                }
            }
        }
    }
    return ret;
}

int sPCtrl_BssHfpConnect_callDataComposeFunc(void *gcf, struct HfpConnect_req *req)
{
    int busy;
    int ret = 0;

    asm ("" : "=r" (busy));
    if (req == 0 || req->owner == 0)
        ret = 2;
    else if (gcf == 0) {
        ret = 2;
        CDispatcher_SendError2Router(req->owner,
            "sPCtrl_BssHfpConnect_callDataComposeFunc().\n, invalid parameter \"ppCallGCFStruct\".");
    } else if (GCFStruct_AppendStringFV(gcf, "address", req->address) != 0) {
        ret = 1;
        CDispatcher_SendError2Router(req->owner,
            "sPCtrl_BssHfpConnect_callDataComposeFunc(), function call GCFStruct_AppendStringFV(address) failed.");
    } else if (GCFStruct_AppendIntFV(gcf, "handle", req->handle) != 0) {
        ret = 1;
        CDispatcher_SendError2Router(req->owner,
            "sPCtrl_BssHfpConnect_callDataComposeFunc(), function call GCFStruct_AppendIntFV(handle) failed.");
    }
    asm volatile ("" : : "r" (busy));
    return ret;
}

int sPCtrl_BssHfpConnect_respDataDecompFunc(void *gcf, struct HfpConnect_resp *resp)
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
            "sPCtrl_BssHfpConnect_respDataDecompFunc(), invalid parameter \"pRespGCFStruct\".");
    } else if (GCFStruct_GetIdentifier(gcf, "error", &ident) != 0) {
        ret = 1;
        CDispatcher_SendError2Router(resp->owner,
            "sPCtrl_BssHfpConnect_respDataDecompFunc(), function call GCFStruct_GetIdentifier(error) failed.");
    } else if (PCtrl_BssHfpError_fromStr(ident, &resp->error) != 0) {
        ret = 1;
        CDispatcher_SendError2Router(resp->owner,
            "sPCtrl_BssHfpConnect_respDataDecompFunc(), function call PCtrl_GetBssHfpResultID() failed.");
    }
    asm volatile ("" : : "r" (busy));
    return ret;
}
