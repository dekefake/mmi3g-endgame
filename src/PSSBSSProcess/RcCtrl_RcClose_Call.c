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
    char pad0[0xac];
    char *closeCallName;
};

struct SysCallResp {
    char data[0x18];
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int SysCallMgr_InitSysCallRespData(struct SysCallResp *r, void *router, const char *name, void *req,
                                   void *composeFunc, void *resp, void *decompFunc) __asm__("SysCallMgr_InitSysCallRespData");
int SysCallMgr_Send(void *mgr, struct SysCallResp *r, int timeout) __asm__("SysCallMgr_Send");
int GCFStruct_GetIdentifier(void *gcf, const char *key, const char **ident) __asm__("GCFStruct_GetIdentifier");
int RemoteCtrlResult_FromString(const char *s, int *value) __asm__("FUN_08102b24");
int RcCtrl_RcClose_Call(struct RcCtrl *rc, struct RcData *pRcData) __asm__("FUN_0811d42c");
int sRcCtrl_RcClose_respDataDecompFunc(void *gcf, int *result) __asm__("FUN_0811d4fc");

int RcCtrl_RcClose_Call(struct RcCtrl *rc, struct RcData *pRcData)
{
    int ret = 1;
    struct SysCallResp sc = {0};
    int result;
    int r;

    if (rc != 0) {
        if (pRcData == 0)
            CDispatcher_SendError2Router(rc->owner, "RcCtrl_RcClose_Call(), invalid parameter \"pRcData\".");
        else {
            result = 0;
            if (SysCallMgr_InitSysCallRespData(&sc, rc->svc->router, pRcData->closeCallName, 0, 0, &result,
                                               sRcCtrl_RcClose_respDataDecompFunc) != 0)
                CDispatcher_SendError2Router(rc->owner,
                    "RcCtrl_RcClose_Call(), function call SysCallMgr_InitSysCallRespData() failed.");
            else {
                r = SysCallMgr_Send(rc->sysCallMgr, &sc, 10);
                switch (r) {
                case 0:
                    if (result != 1)
                        CDispatcher_SendError2Router(rc->owner,
                            "RcCtrl_RcClose_Call(), system call <remotectrl>_Close failed.");
                    else
                        ret = 0;
                    break;
                case 4:
                    CDispatcher_SendError2Router(rc->owner,
                        "RcCtrl_RcClose_Call(), system call <remotectrl>_Close timeout.");
                    break;
                default:
                    CDispatcher_SendError2Router(rc->owner,
                        "RcCtrl_RcClose_Call(), function call SysCallMgr_Send() failed.");
                }
            }
        }
    }
    asm volatile ("" : : "r" (pRcData));
    return ret;
}

int sRcCtrl_RcClose_respDataDecompFunc(void *gcf, int *result)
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
