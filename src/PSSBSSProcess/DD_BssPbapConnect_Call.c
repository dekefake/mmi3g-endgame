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
int sDD_BssPbapConnect_callDataComposeFunc(void *gcf, void *req) __asm__("FUN_08087370");
int sDD_BssPbapConnect_respDataDecompFunc(void *gcf, void *resp) __asm__("FUN_080873cc");
int DD_BssPbapConnect_Call(struct DD *p, int handle, const char *address) __asm__("FUN_08087278");

int DD_BssPbapConnect_Call(struct DD *p, int handle, const char *address)
{
    struct SysCallResp sc = {0};
    struct DDConnectReq req;
    unsigned int resp;
    int ret = 5;

    if (p != 0) {
        if (address == 0)
            CDispatcher_SendError2Router(p->owner, "DD_BssPbapConnect_Call(), invalid parameter \"pAddress\".");
        else {
            resp = 15;
            req.handle = handle;
            req.address = address;
            if (SysCallMgr_InitSysCallRespData(&sc, p->router, "BSS_PBAP_Connect", &req,
                                               sDD_BssPbapConnect_callDataComposeFunc, &resp,
                                               sDD_BssPbapConnect_respDataDecompFunc) != 0)
                CDispatcher_SendError2Router(p->owner,
                    "DD_BssPbapConnect_Call(), function call SysCallMgr_InitSysCallRespData() failed.");
            else {
                switch (SysCallMgr_Send(p->sysCallMgr, &sc, 120)) {
                case 0:
                    switch (resp) {
                    case 0:
                        ret = 1;
                        break;
                    case 12:
                        ret = 0;
                        break;
                    case 5:
                        ret = 9;
                    }
                    break;
                case 4:
                    CDispatcher_SendError2Router(p->owner,
                        "DD_BssPbapConnect_Call(), system call BSS_PBAP_Connect timeout.");
                    break;
                default:
                    CDispatcher_SendError2Router(p->owner,
                        "DD_BssPbapConnect_Call(), function call SysCallMgr_Send() failed.");
                }
            }
        }
    }
    return ret;
}
