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

struct RcData {
    char pad0[0xa4];
    int handle;
    char pada8[0xb4 - 0xa8];
    char address[0x20];
};

struct HspConnect_resp {
    int handle;
    int result;
};

struct SysCallResp {
    char data[0x18];
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int SysCallMgr_InitSysCallRespData(struct SysCallResp *r, void *router, const char *name, void *req,
                                   void *composeFunc, void *resp, void *decompFunc) __asm__("SysCallMgr_InitSysCallRespData");
int SysCallMgr_Send(void *mgr, struct SysCallResp *r, int timeout) __asm__("SysCallMgr_Send");
int GCFStruct_AppendStringFV(void *gcf, const char *ident, const char *value) __asm__("GCFStruct_AppendStringFV");
int GCFStruct_GetIdentifier(void *gcf, const char *key, const char **ident) __asm__("GCFStruct_GetIdentifier");
int GCFStruct_GetInteger(void *gcf, const char *key, int **value) __asm__("GCFStruct_GetInteger");
int HspGwResult_FromString(const char *s, int *value) __asm__("FUN_08102b40");
int RcCtrl_BSSHSPConnect_Call(struct RcCtrl *rc, struct RcData *pRcData) __asm__("FUN_0811da40");
int sRcCtrl_BSSHSPConnect_callDataComposeFunc(void *gcf, char **address) __asm__("FUN_0811db24");
int sRcCtrl_BSSHSPConnect_respDataDecompFunc(void *gcf, struct HspConnect_resp *resp) __asm__("FUN_0811db60");

int RcCtrl_BSSHSPConnect_Call(struct RcCtrl *rc, struct RcData *pRcData)
{
    int ret = 1;
    struct SysCallResp sc = {0};
    struct HspConnect_resp resp;
    char *address;
    int r;

    if (rc != 0) {
        if (pRcData == 0)
            CDispatcher_SendError2Router(rc->owner, "RcCtrl_BSSHSPConnect_Call(), invalid parameter \"pRcData\".");
        else {
            address = pRcData->address;
            resp.result = 3;
            if (SysCallMgr_InitSysCallRespData(&sc, rc->svc->router, "BSS_HSPGW_Connect", &address,
                                               sRcCtrl_BSSHSPConnect_callDataComposeFunc, &resp,
                                               sRcCtrl_BSSHSPConnect_respDataDecompFunc) != 0)
                CDispatcher_SendError2Router(rc->owner,
                    "RcCtrl_BSSHSPConnect_Call(), function call SysCallMgr_InitSysCallRespData() failed.");
            else {
                r = SysCallMgr_Send(rc->sysCallMgr, &sc, 60);
                switch (r) {
                case 0:
                    if (resp.result != 0)
                        CDispatcher_SendError2Router(rc->owner,
                            "RcCtrl_BSSHSPConnect_Call(), system call BSS_HSPGW_Connect failed.");
                    else {
                        pRcData->handle = resp.handle;
                        ret = 0;
                    }
                    break;
                case 4:
                    CDispatcher_SendError2Router(rc->owner,
                        "RcCtrl_BSSHSPConnect_Call(), system call BSS_HSPGW_Connect timeout.");
                    break;
                default:
                    CDispatcher_SendError2Router(rc->owner,
                        "RcCtrl_BSSHSPConnect_Call(), function call SysCallMgr_Send() failed.");
                }
            }
        }
    }
    asm volatile ("" : : "r" (pRcData));
    return ret;
}

int sRcCtrl_BSSHSPConnect_callDataComposeFunc(void *gcf, char **address)
{
    int ret = 0;

    if (gcf == 0)
        ret = 2;
    else if (address == 0)
        ret = 2;
    else if (GCFStruct_AppendStringFV(gcf, "address", *address) != 0)
        ret = 1;
    return ret;
}

int sRcCtrl_BSSHSPConnect_respDataDecompFunc(void *gcf, struct HspConnect_resp *arg)
{
    register struct HspConnect_resp *resp asm ("r8") = arg;
    int *handle = 0;
    int ret = 0;
    const char *ident = 0;
    int busy;

    asm ("" : "=r" (busy));
    if (gcf == 0)
        ret = 2;
    else if (resp == 0)
        ret = 2;
    else if (GCFStruct_GetIdentifier(gcf, "result", &ident) != 0
             || HspGwResult_FromString(ident, &resp->result) != 0
             || ({ int r_ = GCFStruct_GetInteger(gcf, "handle", &handle); asm volatile ("" : : "r" (busy)); r_; }) != 0)
        ret = 1;
    else
        resp->handle = *handle;
    return ret;
}
