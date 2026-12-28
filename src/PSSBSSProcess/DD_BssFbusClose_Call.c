/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct DD {
    void *owner;
    char pad4[4];
    void *sysCallMgr;
    char pad0c[0x5b0 - 0x0c];
    char router[1];
};

struct DDReq {
    void *owner;
    int value;
};

struct DDResp {
    void *owner;
    int result;
};

struct SysCallResp {
    char data[0x18];
};

void *memset(void *d, int c, unsigned n) __asm__("memset");
int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int SysCallMgr_InitSysCallRespData(struct SysCallResp *r, const char *router, const char *name, void *req,
                                   void *composeFunc, void *resp, void *decompFunc) __asm__("SysCallMgr_InitSysCallRespData");
int SysCallMgr_Send(void *mgr, struct SysCallResp *r, int timeout) __asm__("SysCallMgr_Send");
int sDD_BssFbusClose_callDataComposeFunc(void *gcf, void *req) __asm__("FUN_080864b8");
int sDD_BssFbusClose_respDataDecompFunc(void *gcf, void *resp) __asm__("FUN_08086514");
int DD_BssFbusClose_Call(struct DD *p, int handle) __asm__("FUN_080863e4");

int DD_BssFbusClose_Call(struct DD *p, int handle)
{
    struct SysCallResp sc = {0};
    struct DDReq req;
    struct DDResp resp;
    int ret = 1;

    if (p != 0) {
        req.owner = p->owner;
        req.value = handle;
        resp.owner = p->owner;
        resp.result = 2;
        if (SysCallMgr_InitSysCallRespData(&sc, p->router, "BSS_FBUS_Close", &req,
                                           sDD_BssFbusClose_callDataComposeFunc, &resp,
                                           sDD_BssFbusClose_respDataDecompFunc) != 0)
            CDispatcher_SendError2Router(p->owner,
                "DD_BssFbusClose_Call(), function call SysCallMgr_InitSysCallRespData() failed.");
        else {
            switch (SysCallMgr_Send(p->sysCallMgr, &sc, 10)) {
            case 0:
                if (resp.result == 0)
                    ret = 0;
                else
                    CDispatcher_SendError2Router(p->owner,
                        "DD_BssFbusClose_Call(), system call BSS_FBUS_Close failed.");
                break;
            case 4:
                CDispatcher_SendError2Router(p->owner, "DD_BssFbusClose_Call(), system call BSS_FBUS_Close timeout.");
                break;
            default:
                CDispatcher_SendError2Router(p->owner,
                    "DD_BssFbusClose_Call(), function call SysCallMgr_Send() failed.");
            }
        }
    }
    return ret;
}
