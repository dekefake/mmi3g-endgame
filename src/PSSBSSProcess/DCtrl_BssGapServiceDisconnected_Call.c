/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct DCtrl_svc {
    int f0;
    const char *router;
};

struct DCtrl {
    void *owner;
    struct DCtrl_svc *svc;
    char pad8[0x48 - 8];
    void *sysCallMgr;
};

struct SysCallResp {
    char data[0x18];
};

void *memset(void *d, int c, unsigned n);
int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int SysCallMgr_InitSysCallRespData(struct SysCallResp *r, const char *router, const char *name, void *req,
                                   void *composeFunc, void *resp, void *decompFunc) __asm__("SysCallMgr_InitSysCallRespData");
int SysCallMgr_Send(void *mgr, struct SysCallResp *r, int timeout) __asm__("SysCallMgr_Send");
struct BssGapServiceDisconnected_req {
    int error;
    int handle;
    int service;
};

int sDCtrl_BssGapServiceDisconnected_callDataComposeFunc(void *gcf, void *req) __asm__("FUN_080b6970");
int sDCtrl_BssGapServiceDisconnected_respDataDecompFunc(void *gcf, void *resp) __asm__("FUN_080b6a0c");
int DCtrl_BssGapServiceDisconnected_Call(struct DCtrl *d, int handle, int service, int status) __asm__("FUN_080b6880");

int DCtrl_BssGapServiceDisconnected_Call(struct DCtrl *d, int handle, int service, int status)
{
    int ret = 0;
    struct BssGapServiceDisconnected_req req;
    struct SysCallResp sc;
    int resp;

    memset(&sc, 0, sizeof(sc));
    if (d != 0) {
        req.service = service;
        req.handle = handle;
        req.error = (status != 1) * 2;
        resp = 1;
        ret = SysCallMgr_InitSysCallRespData(&sc, d->svc->router, "BSS_GAP_ServiceDisconnected", &req,
                                             sDCtrl_BssGapServiceDisconnected_callDataComposeFunc, &resp,
                                             sDCtrl_BssGapServiceDisconnected_respDataDecompFunc);
        if (ret != 0)
            CDispatcher_SendError2Router(d->owner,
                "DCtrl_BssGapServiceDisconnected_Call(), function call SysCallMgr_InitSysCallRespData() failed.");
        else {
            ret = SysCallMgr_Send(d->sysCallMgr, &sc, 10);
            switch (ret) {
            case 0:
                if (resp != 0)
                    CDispatcher_SendError2Router(d->owner,
                        "DCtrl_BssGapServiceDisconnected_Call(), system call BSS_GAP_ServiceDisconnected failed.");
                break;
            case 4:
                CDispatcher_SendError2Router(d->owner,
                    "DCtrl_BssGapServiceDisconnected_Call(), system call BSS_GAP_ServiceDisconnected timeout.");
                break;
            default:
                CDispatcher_SendError2Router(d->owner,
                    "DCtrl_BssGapServiceDisconnected_Call(), function call SysCallMgr_Send() failed.");
            }
        }
    }
    return ret;
}
