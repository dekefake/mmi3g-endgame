/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct DD {
    void *owner;
    char pad4[4];
    void *sysCallMgr;
    char pad0c[0x5b0 - 0x0c];
    char router[1];
};

struct FbusOpen_req {
    void *owner;
    int mode;
};

struct FbusOpen_resp {
    void *owner;
    int handle;
    int error;
};

struct SysCallResp {
    char data[0x18];
};

void *memset(void *d, int c, unsigned n) __asm__("memset");
int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int SysCallMgr_InitSysCallRespData(struct SysCallResp *r, const char *router, const char *name, void *req,
                                   void *composeFunc, void *resp, void *decompFunc) __asm__("SysCallMgr_InitSysCallRespData");
int SysCallMgr_Send(void *mgr, struct SysCallResp *r, int timeout) __asm__("SysCallMgr_Send");
int sDD_BssFbusOpen_callDataComposeFunc(void *gcf, void *req) __asm__("FUN_0808629c");
int sDD_BssFbusOpen_respDataDecompFunc(void *gcf, void *resp) __asm__("FUN_08086328");
int DD_BssFbusOpen_Call(struct DD *p, int mode, int *pSvcHandle) __asm__("FUN_080861a8");

int DD_BssFbusOpen_Call(struct DD *p, int mode, int *pSvcHandle)
{
    struct FbusOpen_resp resp;
    struct SysCallResp sc = {0};
    struct FbusOpen_req req;
    int ret = 1;

    if (p != 0) {
        if (pSvcHandle == 0)
            CDispatcher_SendError2Router(p->owner, "DD_BssFbusOpen_Call(), invalid parameter \"pSvcHandle\".");
        else {
            req.mode = mode;
            req.owner = p->owner;
            resp.owner = p->owner;
            resp.handle = -1;
            resp.error = 2;
            if (SysCallMgr_InitSysCallRespData(&sc, p->router, "BSS_FBUS_Open", &req,
                sDD_BssFbusOpen_callDataComposeFunc,
                                               &resp, sDD_BssFbusOpen_respDataDecompFunc) != 0)
                CDispatcher_SendError2Router(p->owner,
                    "DD_BssFbusOpen_Call(), function call SysCallMgr_InitSysCallRespData() failed.");
            else {
                switch (SysCallMgr_Send(p->sysCallMgr, &sc, 10)) {
                case 0:
                    if (resp.error == 0) {
                        ret = 0;
                        *pSvcHandle = resp.handle;
                    } else
                        CDispatcher_SendError2Router(p->owner,
                            "DD_BssFbusOpen_Call(), system call BSS_FBUS_Open failed.");
                    break;
                case 4:
                    CDispatcher_SendError2Router(p->owner, "DD_BssFbusOpen_Call(), system call BSS_FBUS_Open timeout.");
                    break;
                default:
                    CDispatcher_SendError2Router(p->owner,
                        "DD_BssFbusOpen_Call(), function call SysCallMgr_Send() failed.");
                }
            }
        }
    }
    return ret;
}
