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

struct BSSSPPOpen_resp {
    int handle;
    int error;
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int SysCallMgr_InitSysCallRespData(struct SysCallResp *r, void *router, const char *name, void *req,
                                   void *composeFunc, void *resp, void *decompFunc) __asm__("SysCallMgr_InitSysCallRespData");
int SysCallMgr_Send(void *mgr, struct SysCallResp *r, int timeout) __asm__("SysCallMgr_Send");
int sRcCtrl_BSSSPPOpen_respDataDecompFunc(void *gcf, void *arg) __asm__("FUN_0811eac8");
int RcCtrl_BSSSPPOpen_Call(struct RcCtrl *rc, int *pSvcHandle) __asm__("FUN_0811e9f0");

int RcCtrl_BSSSPPOpen_Call(struct RcCtrl *rc, int *pSvcHandle)
{
    int ret = 1;
    struct SysCallResp sc = {0};
    struct BSSSPPOpen_resp resp;
    int r;

    if (rc != 0) {
        if (pSvcHandle == 0)
            CDispatcher_SendError2Router(rc->owner, "RcCtrl_BSSSPPOpen_Call(), invalid parameter \"pSvcHandle\".");
        else {
            resp.handle = -1;
            resp.error = 3;
            if (SysCallMgr_InitSysCallRespData(&sc, rc->svc->router, "BSS_SPPCRD_Open", 0, 0, &resp,
                                               sRcCtrl_BSSSPPOpen_respDataDecompFunc) != 0)
                CDispatcher_SendError2Router(rc->owner,
                    "RcCtrl_BSSSPPOpen_Call(), function call SysCallMgr_InitSysCallRespData() failed.");
            else {
                r = SysCallMgr_Send(rc->sysCallMgr, &sc, 10);
                switch (r) {
                case 0:
                    if (resp.error == 0) {
                        ret = 0;
                        *pSvcHandle = resp.handle;
                    } else
                        CDispatcher_SendError2Router(rc->owner,
                            "RcCtrl_BSSSPPOpen_Call(), system call BSS_SPPCRD_Open failed.");
                    break;
                case 4:
                    CDispatcher_SendError2Router(rc->owner,
                        "RcCtrl_BSSSPPOpen_Call(), system call BSS_SPPCRD_Open timeout.");
                    break;
                default:
                    CDispatcher_SendError2Router(rc->owner,
                        "RcCtrl_BSSSPPOpen_Call(), function call SysCallMgr_Send() failed.");
                }
            }
        }
    }
    return ret;
}
