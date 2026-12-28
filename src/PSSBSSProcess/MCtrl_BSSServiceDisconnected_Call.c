/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct MCtrl_svc {
    int f0;
    void *router;
};

struct MCtrl {
    void *owner;
    struct MCtrl_svc *svc;
    char pad8[0x18 - 8];
    void *sysCallMgr;
};

struct ServiceDisconnected_req {
    int error;
    int handle;
    int reason;
};

struct SysCallResp {
    char data[0x18];
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int SysCallMgr_InitSysCallRespData(struct SysCallResp *r, void *router, const char *name, void *req,
                                   void *composeFunc, void *resp, void *decompFunc) __asm__("SysCallMgr_InitSysCallRespData");
int SysCallMgr_Send(void *mgr, struct SysCallResp *r, int timeout) __asm__("SysCallMgr_Send");
int sMCtrl_BSSServiceDisconnected_callDataComposeFunc(void *gcf, void *arg) __asm__("FUN_0822df7c");
int sMCtrl_BSSServiceDisconnected_respDataDecompFunc(void *gcf, int *error) __asm__("FUN_0822e018");
int MCtrl_BSSServiceDisconnected_Call(struct MCtrl *m, int handle, int reason, int connected) __asm__("FUN_0822de94");

int MCtrl_BSSServiceDisconnected_Call(struct MCtrl *m, int handle, int reason, int connected)
{
    int ret = 1;
    struct ServiceDisconnected_req req;
    struct SysCallResp sc = {0};
    int error;
    int r;

    if (m != 0) {
        req.reason = reason;
        req.handle = handle;
        req.error = connected != 1 ? 2 : 0;
        error = ret;
        if (SysCallMgr_InitSysCallRespData(&sc, m->svc->router, "BSS_GAP_ServiceDisconnected", &req,
                                           sMCtrl_BSSServiceDisconnected_callDataComposeFunc, &error,
                                           sMCtrl_BSSServiceDisconnected_respDataDecompFunc) != 0)
            CDispatcher_SendError2Router(m->owner,
                "MCtrl_BSSServiceDisconnected_Call(), function call SysCallMgr_InitSysCallRespData() failed.");
        else {
            r = SysCallMgr_Send(m->sysCallMgr, &sc, 10);
            switch (r) {
            case 0:
                if (error != 0)
                    CDispatcher_SendError2Router(m->owner,
                        "MCtrl_BSSServiceDisconnected_Call(), system call BSS_GAP_ServiceDisconnected failed.");
                else
                    ret = 0;
                break;
            case 4:
                CDispatcher_SendError2Router(m->owner,
                    "MCtrl_BSSServiceDisconnected_Call(), system call BSS_GAP_ServiceDisconnected timeout.");
                break;
            default:
                CDispatcher_SendError2Router(m->owner,
                    "MCtrl_BSSServiceDisconnected_Call(), function call SysCallMgr_Send() failed.");
            }
        }
    }
    return ret;
}
