/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct RcCtrl_svc {
    int f0;
    const char *router;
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

struct DmlMgrGetDeviceProperties_req {
    char *pBTAddress;
    char *pService;
};

struct DmlMgrGetDeviceProperties_resp {
    void *pRcModelData;
    void *pppServiceList;
    void *pServiceCount;
    int result;
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int SysCallMgr_InitSysCallRespData(struct SysCallResp *r, void *router, const char *name, void *req,
                                   void *composeFunc, void *resp, void *decompFunc) __asm__("SysCallMgr_InitSysCallRespData");
int SysCallMgr_Send(void *mgr, struct SysCallResp *r, int timeout) __asm__("SysCallMgr_Send");
int sRcCtrl_DmlMgrGetDeviceProperties_callDataComposeFunc(void *gcf, void *arg) __asm__("FUN_0812008c");
int sRcCtrl_DmlMgrGetDeviceProperties_respDataDecompFunc(void *gcf, void *arg) __asm__("FUN_081200e8");
int RcCtrl_DmlMgrGetDeviceProperties_Call(struct RcCtrl *rc, char *pBTAddress, char *pService, void *pRcModelData,
                                          void *pppServiceList, void *pServiceCount) __asm__("FUN_0811ff70");

int RcCtrl_DmlMgrGetDeviceProperties_Call(struct RcCtrl *rc, char *pBTAddress, char *pService, void *pRcModelData,
                                          void *pppServiceList, void *pServiceCount)
{
    int ret = 1;
    struct DmlMgrGetDeviceProperties_resp resp;
    struct SysCallResp sc = {0};
    struct DmlMgrGetDeviceProperties_req req;
    int r;

    if (rc != 0) {
        if (pBTAddress == 0)
            CDispatcher_SendError2Router(rc->owner,
                "RcCtrl_DmlMgrGetDeviceProperties_Call(), invalid parameter \"pBTAddress\".");
        else if (pService == 0)
            CDispatcher_SendError2Router(rc->owner,
                "RcCtrl_DmlMgrGetDeviceProperties_Call(), invalid parameter \"pService\".");
        else if (pRcModelData == 0)
            CDispatcher_SendError2Router(rc->owner,
                "RcCtrl_DmlMgrGetDeviceProperties_Call(), invalid parameter \"pRcModelData\".");
        else if (pppServiceList == 0)
            CDispatcher_SendError2Router(rc->owner,
                "RcCtrl_DmlMgrGetDeviceProperties_Call(), invalid parameter \"pppServiceList\".");
        else {
            resp.result = 0;
            resp.pServiceCount = pServiceCount;
            req.pBTAddress = pBTAddress;
            req.pService = pService;
            resp.pppServiceList = pppServiceList;
            resp.pRcModelData = pRcModelData;
            if (SysCallMgr_InitSysCallRespData(&sc, rc->svc->router, "DmlMgr_GetDeviceProperties", &req,
                                               sRcCtrl_DmlMgrGetDeviceProperties_callDataComposeFunc, &resp,
                                               sRcCtrl_DmlMgrGetDeviceProperties_respDataDecompFunc) != 0)
                CDispatcher_SendError2Router(rc->owner,
                    "RcCtrl_DmlMgrGetDeviceProperties_Call(), function call SysCallMgr_InitSysCallRespData() failed.");
            else {
                r = SysCallMgr_Send(rc->sysCallMgr, &sc, 10);
                switch (r) {
                case 0:
                    if (resp.result != 0)
                        CDispatcher_SendError2Router(rc->owner,
                            "RcCtrl_DmlMgrGetDeviceProperties_Call(), system call \"DmlMgr_GetDeviceProperties\" timeout .");
                    else
                        ret = 0;
                    break;
                case 4:
                    CDispatcher_SendError2Router(rc->owner,
                        "RcCtrl_DmlMgrGetDeviceProperties_Call(), system call \"DmlMgr_GetDeviceProperties\" timeout .");
                    break;
                default:
                    CDispatcher_SendError2Router(rc->owner,
                        "RcCtrl_DmlMgrGetDeviceProperties_Call(), function call SysCallMgr_Send() failed.");
                }
            }
        }
    }
    return ret;
}
