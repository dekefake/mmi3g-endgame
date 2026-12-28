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

struct RcServiceCfg {
    int f0;
    char *readCallName;
    char *writeCallName;
};

struct RcData {
    char pad0[0x88];
    struct RcServiceCfg *pServiceCfg;
    char pad8c[0xa4 - 0x8c];
    int handle;
    char *openCallName;
};

struct RcOpen_req {
    int handle;
    char *readCallName;
    char *writeCallName;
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
int RemoteCtrlResult_FromString(const char *s, int *value) __asm__("FUN_08102b24");
int RcCtrl_RcOpen_Call(struct RcCtrl *rc, struct RcData *pRcData) __asm__("FUN_0811d26c");
int sRcCtrl_RcOpen_callDataComposeFunc(void *gcf, struct RcOpen_req *req) __asm__("FUN_0811d364");
int sRcCtrl_RcOpen_respDataDecompFunc(void *gcf, int *result) __asm__("FUN_0811d3d8");

int RcCtrl_RcOpen_Call(struct RcCtrl *rc, struct RcData *pRcData)
{
    int ret = 1;
    struct RcOpen_req req;
    struct SysCallResp sc = {0};
    int result;
    int r;

    if (rc != 0) {
        if (pRcData == 0)
            CDispatcher_SendError2Router(rc->owner, "RcCtrl_RcOpen_Call(), invalid parameter \"pRcData\".");
        else if (pRcData->pServiceCfg == 0)
            CDispatcher_SendError2Router(rc->owner,
                "RcCtrl_RcOpen_Call(), invalid parameter \"pRcData->pServiceCfg\".");
        else {
            req.writeCallName = pRcData->pServiceCfg->writeCallName;
            req.readCallName = pRcData->pServiceCfg->readCallName;
            req.handle = pRcData->handle;
            result = 0;
            if (SysCallMgr_InitSysCallRespData(&sc, rc->svc->router, pRcData->openCallName, &req,
                                               sRcCtrl_RcOpen_callDataComposeFunc, &result,
                                               sRcCtrl_RcOpen_respDataDecompFunc) != 0)
                CDispatcher_SendError2Router(rc->owner,
                    "RcCtrl_RcOpen_Call(), function call SysCallMgr_InitSysCallRespData() failed.");
            else {
                r = SysCallMgr_Send(rc->sysCallMgr, &sc, 10);
                switch (r) {
                case 0:
                    if (result == 1)
                        ret = 0;
                    else
                        CDispatcher_SendError2Router(rc->owner,
                            "RcCtrl_RcOpen_Call(), system call <remotectrl>_Open failed.");
                    break;
                case 4:
                    CDispatcher_SendError2Router(rc->owner,
                        "RcCtrl_RcOpen_Call(), system call <remotectrl>_Open timeout.");
                    break;
                default:
                    CDispatcher_SendError2Router(rc->owner,
                        "RcCtrl_RcOpen_Call(), function call SysCallMgr_Send() failed.");
                }
            }
        }
    }
    return ret;
}

int sRcCtrl_RcOpen_callDataComposeFunc(void *gcf, struct RcOpen_req *arg)
{
    register struct RcOpen_req *req asm ("r8") = arg;
    int ret = 0;
    int busy;

    asm ("" : "=r" (busy));
    if (gcf == 0)
        ret = 2;
    else if (req == 0)
        ret = 2;
    else if (GCFStruct_AppendIntFV(gcf, "handle", req->handle) != 0
             || GCFStruct_AppendStringFV(gcf, "write_call_name", req->writeCallName) != 0
             || ({ int r_ = GCFStruct_AppendStringFV(gcf, "read_call_name",
                 req->readCallName); asm volatile ("" : : "r" (busy)); r_; }))
        ret = 1;
    return ret;
}

int sRcCtrl_RcOpen_respDataDecompFunc(void *gcf, int *result)
{
    int ret = 0;
    const char *ident = 0;

    if (gcf == 0)
        ret = 2;
    else if (result == 0)
        ret = 2;
    else if (GCFStruct_GetIdentifier(gcf, "result", &ident) != 0
             || RemoteCtrlResult_FromString(ident, result) != 0)
        ret = 1;
    return ret;
}
