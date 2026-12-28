/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct RcCtrl_svc {
    int f0;
    void *router;
};

struct RcCtrl {
    void *owner;
    struct RcCtrl_svc *svc;
    char pad8[0x18 - 8];
    void *sysCallMgr;
};

struct SysCallResp {
    char data[0x18];
};

struct BSSHFPOpen_resp {
    int handle;
    int error;
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int SysCallMgr_InitSysCallRespData(struct SysCallResp *r, void *router, const char *name, void *req,
                                   void *composeFunc, void *resp, void *decompFunc) __asm__("SysCallMgr_InitSysCallRespData");
int SysCallMgr_Send(void *mgr, struct SysCallResp *r, int timeout) __asm__("SysCallMgr_Send");
int GCFStruct_GetIdentifier(void *gcf, const char *key, const char **ident) __asm__("GCFStruct_GetIdentifier");
int GCFStruct_GetInteger(void *gcf, const char *key, int **value) __asm__("GCFStruct_GetInteger");
int HfpGwError_FromString(const char *s, int *value) __asm__("FUN_08102b5c");
int sRcCtrl_BSSHFPOpen_respDataDecompFunc(void *gcf, struct BSSHFPOpen_resp *resp) __asm__("FUN_0811e190");
int RcCtrl_BSSHFPOpen_Call(struct RcCtrl *rc, int *pSvcHandle) __asm__("FUN_0811e0b8");

int RcCtrl_BSSHFPOpen_Call(struct RcCtrl *rc, int *pSvcHandle)
{
    int ret = 1;
    struct SysCallResp sc = {0};
    struct BSSHFPOpen_resp resp;
    int r;

    if (rc != 0) {
        if (pSvcHandle == 0)
            CDispatcher_SendError2Router(rc->owner, "RcCtrl_BSSHFPOpen_Call(), invalid parameter \"pSvcHandle\".");
        else {
            resp.handle = -1;
            resp.error = 3;
            if (SysCallMgr_InitSysCallRespData(&sc, rc->svc->router, "BSS_HFPGW_Open", 0, 0, &resp,
                                               sRcCtrl_BSSHFPOpen_respDataDecompFunc) != 0)
                CDispatcher_SendError2Router(rc->owner,
                    "RcCtrl_BSSHFPOpen_Call(), function call SysCallMgr_InitSysCallRespData() failed.");
            else {
                r = SysCallMgr_Send(rc->sysCallMgr, &sc, 10);
                switch (r) {
                case 0:
                    if (resp.error == 0) {
                        ret = 0;
                        *pSvcHandle = resp.handle;
                    } else
                        CDispatcher_SendError2Router(rc->owner,
                            "RcCtrl_BSSHFPOpen_Call(), system call BSS_HFPGW_Open failed.");
                    break;
                case 4:
                    CDispatcher_SendError2Router(rc->owner,
                        "RcCtrl_BSSHFPOpen_Call(), system call BSS_HFPGW_Open timeout.");
                    break;
                default:
                    CDispatcher_SendError2Router(rc->owner,
                        "RcCtrl_BSSHFPOpen_Call(), function call SysCallMgr_Send() failed.");
                }
            }
        }
    }
    return ret;
}

int sRcCtrl_BSSHFPOpen_respDataDecompFunc(void *gcf, struct BSSHFPOpen_resp *arg)
{
    register struct BSSHFPOpen_resp *resp asm ("r8") = arg;
    int *handle = 0;
    int ret = 0;
    const char *ident = 0;
    int busy;

    asm ("" : "=r" (busy));
    if (gcf == 0)
        ret = 2;
    else if (resp == 0)
        ret = 2;
    else if (GCFStruct_GetIdentifier(gcf, "error", &ident) != 0
             || HfpGwError_FromString(ident, &resp->error) != 0
             || ({ int r_ = GCFStruct_GetInteger(gcf, "handle", &handle); asm volatile ("" : : "r" (busy)); r_; }) != 0)
        ret = 1;
    else
        resp->handle = *handle;
    return ret;
}
