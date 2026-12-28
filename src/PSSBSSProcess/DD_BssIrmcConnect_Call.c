/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct DD {
    void *owner;
    char pad4[4];
    void *sysCallMgr;
    char pad0c[0x5b0 - 0x0c];
    char router[1];
};

struct DDConnectReq {
    const char *address;
    int handle;
};

struct SysCallResp {
    char data[0x18];
};

void *memset(void *d, int c, unsigned n) __asm__("memset");
int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int SysCallMgr_InitSysCallRespData(struct SysCallResp *r, const char *router, const char *name, void *req,
                                   void *composeFunc, void *resp, void *decompFunc) __asm__("SysCallMgr_InitSysCallRespData");
int SysCallMgr_Send(void *mgr, struct SysCallResp *r, int timeout) __asm__("SysCallMgr_Send");
int sDD_BssIrmcConnect_callDataComposeFunc(void *gcf, void *req) __asm__("FUN_080850a0");
int sDD_BssIrmcConnect_respDataDecompFunc(void *gcf, void *resp) __asm__("FUN_080850fc");
int DD_BssIrmcConnect_Call(struct DD *p, int handle, const char *address) __asm__("FUN_08084fc4");

int DD_BssIrmcConnect_Call(struct DD *p, int handle, const char *address)
{
    struct SysCallResp sc = {0};
    struct DDConnectReq req;
    int resp;
    int ret = 1;

    if (p != 0) {
        if (address == 0)
            CDispatcher_SendError2Router(p->owner, "DD_BssIrmcConnect_Call(), invalid parameter \"pAddress\".");
        else {
            resp = 15;
            req.handle = handle;
            req.address = address;
            if (SysCallMgr_InitSysCallRespData(&sc, p->router, "BSS_IRMC_Connect", &req,
                                               sDD_BssIrmcConnect_callDataComposeFunc, &resp,
                                               sDD_BssIrmcConnect_respDataDecompFunc) != 0)
                CDispatcher_SendError2Router(p->owner,
                    "DD_BssIrmcConnect_Call(), function call SysCallMgr_InitSysCallRespData() failed.");
            else {
                switch (SysCallMgr_Send(p->sysCallMgr, &sc, 60)) {
                case 0:
                    if (resp == 0)
                        ret = 0;
                    break;
                case 4:
                    CDispatcher_SendError2Router(p->owner,
                        "DD_BssIrmcConnect_Call(), system call BSS_IRMC_Connect timeout.");
                    break;
                default:
                    CDispatcher_SendError2Router(p->owner,
                        "DD_BssIrmcConnect_Call(), function call SysCallMgr_Send() failed.");
                }
            }
        }
    }
    return ret;
}
