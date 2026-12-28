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
int sDCtrl_SetEventDestination_callDataComposeFunc(void *gcf, void *req) __asm__("FUN_080b6268");
int sDCtrl_SetEventDestination_respDataDecompFunc(void *gcf, void *resp) __asm__("FUN_080b62a4");
int DCtrl_SetEventDestination_Call(struct DCtrl *d) __asm__("FUN_080b61b0");

int DCtrl_SetEventDestination_Call(struct DCtrl *d)
{
    int ret = 0;
    struct SysCallResp sc;
    int resp;
    struct { const char *dest; } req;

    memset(&sc, 0, sizeof(sc));
    if (d == 0)
        ret = 2;
    else {
        resp = ret;
        req.dest = d->svc->router;
        if (SysCallMgr_InitSysCallRespData(&sc, d->svc->router, "PhoneCtrl_SetEventDestination", &req,
                                           sDCtrl_SetEventDestination_callDataComposeFunc, &resp,
                                           sDCtrl_SetEventDestination_respDataDecompFunc) != 0) {
            ret = 1;
            CDispatcher_SendError2Router(d->owner,
                "DCtrl_SetEventDestination_Call(), function call SysCallMgr_InitSysCallRespData() failed.");
        } else {
            ret = SysCallMgr_Send(d->sysCallMgr, &sc, 10);
            if (ret != 0) {
                if (ret == 4)
                    CDispatcher_SendError2Router(d->owner, "DCtrl_SetEventDestination_Call(), system call timeout.");
                else
                    CDispatcher_SendError2Router(d->owner,
                        "DCtrl_SetEventDestination_Call(), function call SysCallMgr_Send() failed.");
            }
        }
    }
    return ret;
}
