/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct PB {
    void *owner;
    char pad4[4];
    void *sysCallMgr;
    char pad0c[0x20 - 0x0c];
    char router[1];
};

struct SysCallResp {
    char data[0x18];
};

struct PBReq {
    const char *address;
    int handle;
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int SysCallMgr_InitSysCallRespData(struct SysCallResp *r, const char *router, const char *name, void *req,
                                   void *composeFunc, void *resp, void *decompFunc) __asm__("SysCallMgr_InitSysCallRespData");
int SysCallMgr_Send(void *mgr, struct SysCallResp *r, int timeout) __asm__("SysCallMgr_Send");
int sPB_BssIrmcDisconnect_callDataComposeFunc(void *gcf, void *req) __asm__("FUN_08059bbc");
int sPB_BssIrmcDisconnect_respDataDecompFunc(void *gcf, int *resp) __asm__("FUN_08059c18");
int PB_BssIrmcDisconnect_Call(struct PB *p, int handle, const char *address) __asm__("FUN_08059adc");

int PB_BssIrmcDisconnect_Call(struct PB *p, int handle, const char *address)
{
    int ret = 1;
    struct SysCallResp sc = {0};
    struct PBReq req;
    int resp;

    if (p != 0) {
        if (address == 0)
            CDispatcher_SendError2Router(p->owner, "PB_BssIrmcConnect_Call(), invalid parameter \"pAddress\".");
        else {
            resp = 15;
            req.handle = handle;
            req.address = address;
            if (SysCallMgr_InitSysCallRespData(&sc, p->router, "BSS_IRMC_Disconnect", &req,
                                               sPB_BssIrmcDisconnect_callDataComposeFunc, &resp,
                                               sPB_BssIrmcDisconnect_respDataDecompFunc) != 0)
                CDispatcher_SendError2Router(p->owner,
                    "PB_BssIrmcDisconnect_Call(), function call SysCallMgr_InitSysCallRespData() failed.");
            else {
                switch (SysCallMgr_Send(p->sysCallMgr, &sc, 30)) {
                case 0:
                    if (resp != 0)
                        CDispatcher_SendError2Router(p->owner,
                            "PB_BssIrmcDisconnect_Call(), system call BSS_IRMC_Disconnect failed.");
                    else
                        ret = 0;
                    break;
                case 4:
                    CDispatcher_SendError2Router(p->owner,
                        "PB_BssIrmcDisconnect_Call(), system call BSS_IRMC_Disconnect timeout.");
                    break;
                default:
                    CDispatcher_SendError2Router(p->owner,
                        "PB_BssIrmcDisconnect_Call(), function call SysCallMgr_Send() failed.");
                }
            }
        }
    }
    return ret;
}
