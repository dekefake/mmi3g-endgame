/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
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

struct HfpOpen_resp {
    void *owner;
    int handle;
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
int GCFStruct_GetIdentifier(void *gcf, const char *key, const char **ident) __asm__("GCFStruct_GetIdentifier");
int GCFStruct_GetInteger(void *gcf, const char *key, int **value) __asm__("GCFStruct_GetInteger");
int PCtrl_BssHfpError_fromStr(const char *s, void *out) __asm__("FUN_081495a4");
int sPCtrl_BssHfpOpen_respDataDecompFunc(void *gcf, struct HfpOpen_resp *resp) __asm__("FUN_08143fc8");
int PCtrl_BssHfpOpen_Call(struct PCtrl *p, int *pSvcHandle) __asm__("FUN_08143ed8");

int PCtrl_BssHfpOpen_Call(struct PCtrl *p, int *pSvcHandle)
{
    struct HfpOpen_resp resp;
    struct SysCallResp sc = {0};
    int ret = 1;

    if (p != 0) {
        if (pSvcHandle == 0)
            CDispatcher_SendError2Router(p->owner, "PCtrl_BssHfpOpen_Call(), invalid parameter \"pSvcHandle\".");
        else {
            StarRec_PAL_memset(&resp, 0, sizeof(resp));
            resp.owner = p->owner;
            resp.handle = -1;
            resp.error = 4;
            if (SysCallMgr_InitSysCallRespData(&sc, p->svc->router, "BSS_HFP_Open", 0,
                                               0, &resp,
                                               sPCtrl_BssHfpOpen_respDataDecompFunc) != 0)
                CDispatcher_SendError2Router(p->owner,
                    "PCtrl_BssHfpOpen_Call(), function call SysCallMgr_InitSysCallRespData() failed.");
            else {
                switch (SysCallMgr_Send(p->sysCallMgr, &sc, 10)) {
                case 0:
                    if (resp.error == 0) {
                        ret = 0;
                        *pSvcHandle = resp.handle;
                    } else
                        CDispatcher_SendError2Router(p->owner,
                            "PCtrl_BssHfpOpen_Call(), system call BSS_HFP_Open failed.");
                    break;
                case 4:
                    CDispatcher_SendError2Router(p->owner,
                        "PCtrl_BssHfpOpen_Call(), system call BSS_HFP_Open timeout.");
                    break;
                default:
                    CDispatcher_SendError2Router(p->owner,
                        "PCtrl_BssHfpOpen_Call(), function call SysCallMgr_Send() failed.");
                }
            }
        }
    }
    return ret;
}

int sPCtrl_BssHfpOpen_respDataDecompFunc(void *gcf, struct HfpOpen_resp *resp)
{
    int busy;
    const char *ident;
    int *handle = 0;
    int ret = 0;

    ident = 0;
    asm ("" : "=r" (busy));
    if (resp == 0 || resp->owner == 0)
        ret = 2;
    else if (gcf == 0) {
        ret = 2;
        CDispatcher_SendError2Router(resp->owner,
            "sPCtrl_BssHfpOpen_respDataDecompFunc(), invalid parameter \"pRespGCFStruct\".");
    } else if (GCFStruct_GetIdentifier(gcf, "error", &ident) != 0) {
        ret = 1;
        CDispatcher_SendError2Router(resp->owner,
            "sPCtrl_BssHfpOpen_respDataDecompFunc(), function call GCFStruct_GetIdentifier(error) failed.");
    } else if (PCtrl_BssHfpError_fromStr(ident, &resp->error) != 0) {
        ret = 1;
        CDispatcher_SendError2Router(resp->owner,
            "sPCtrl_BssHfpOpen_respDataDecompFunc(), function call PCtrl_GetBssHfpResultID() failed.");
    } else if (GCFStruct_GetInteger(gcf, "handle", &handle) != 0) {
        ret = 1;
        CDispatcher_SendError2Router(resp->owner,
            "sPCtrl_BssHfpOpen_respDataDecompFunc(), function call GCFStruct_GetInteger(handle) failed.");
    } else {
        resp->handle = *handle;
        asm volatile ("" : : "r" (busy));
    }
    return ret;
}
