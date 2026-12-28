/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct RcCtrl_inst {
    char pad0[0xa4];
    int handle;
    char padA8[0xb4 - 0xa8];
    char address[0x20];
};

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

struct BthsDisconnect_req {
    char *address;
    int handle;
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int SysCallMgr_InitSysCallRespData(struct SysCallResp *r, void *router, const char *name, void *req,
                                   void *composeFunc, void *resp, void *decompFunc) __asm__("SysCallMgr_InitSysCallRespData");
int SysCallMgr_Send(void *mgr, struct SysCallResp *r, int timeout) __asm__("SysCallMgr_Send");
int sRcCtrl_BthsDisconnect_callDataComposeFunc(void *gcf, struct BthsDisconnect_req *req) __asm__("FUN_0811f87c");
int sRcCtrl_BthsDisconnect_respDataDecompFunc(void *gcf, int *resp) __asm__("FUN_0811f8d8");
int RcCtrl_BthsDisconnect_Call(struct RcCtrl *rc, struct RcCtrl_inst *pRcData) __asm__("FUN_0811f794");

int RcCtrl_BthsDisconnect_Call(struct RcCtrl *rc, struct RcCtrl_inst *pRcData)
{
    int ret = 1;
    struct SysCallResp sc = {0};
    struct BthsDisconnect_req req;
    int resp;
    int r;

    if (rc != 0) {
        if (pRcData == 0)
            CDispatcher_SendError2Router(rc->owner, "RcCtrl_BthsDisconnect_Call(), invalid parameter \"pRcData\".");
        else {
            req.handle = pRcData->handle;
            req.address = pRcData->address;
            resp = 3;
            if (SysCallMgr_InitSysCallRespData(&sc, rc->svc->router, "BSS_BTHS_Disconnect", &req,
                                               sRcCtrl_BthsDisconnect_callDataComposeFunc, &resp,
                                               sRcCtrl_BthsDisconnect_respDataDecompFunc) != 0)
                CDispatcher_SendError2Router(rc->owner,
                    "RcCtrl_BthsDisconnect_Call(), function call SysCallMgr_InitSysCallRespData() failed.");
            else {
                r = SysCallMgr_Send(rc->sysCallMgr, &sc, 10);
                switch (r) {
                case 0:
                    if (resp != 0)
                        CDispatcher_SendError2Router(rc->owner,
                            "RcCtrl_BthsDisconnect_Call(), system call BSS_BTHS_Disconnect failed.");
                    else
                        ret = 0;
                    break;
                case 4:
                    CDispatcher_SendError2Router(rc->owner,
                        "RcCtrl_BthsDisconnect_Call(), system call BSS_BTHS_Disconnect timeout.");
                    break;
                default:
                    CDispatcher_SendError2Router(rc->owner,
                        "RcCtrl_BthsDisconnect_Call(), function call SysCallMgr_Send() failed.");
                }
            }
        }
    }
    return ret;
}
