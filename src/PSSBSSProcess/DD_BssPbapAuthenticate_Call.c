/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct DD {
    void *owner;
    char pad4[4];
    void *sysCallMgr;
    char pad0c[0x5b0 - 0x0c];
    char router[1];
};

struct PbapAuth_req {
    void *owner;
    int handle;
    const char *user;
    const char *password;
};

struct PbapAuth_resp {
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
int sDD_BssPbapAuthenticate_callDataComposeFunc(void *gcf, void *req) __asm__("FUN_08089584");
int sDD_BssPbapAuthenticate_respDataDecompFunc(void *gcf, void *resp) __asm__("FUN_08089620");
int DD_BssPbapAuthenticate_Call(struct DD *p, int handle, const char *user, const char *password) __asm__("FUN_08089498");

int DD_BssPbapAuthenticate_Call(struct DD *p, int handle, const char *user, const char *password)
{
    struct PbapAuth_req req;
    struct SysCallResp sc = {0};
    struct PbapAuth_resp resp;
    int ret = 1;

    if (p != 0) {
        req.handle = handle;
        req.user = user;
        req.password = password;
        req.owner = p->owner;
        resp.result = 15;
        resp.owner = p->owner;
        if (SysCallMgr_InitSysCallRespData(&sc, p->router, "BSS_PBAP_Authenticate", &req,
            sDD_BssPbapAuthenticate_callDataComposeFunc,
                                           &resp, sDD_BssPbapAuthenticate_respDataDecompFunc) != 0)
            CDispatcher_SendError2Router(p->owner,
                "DD_BssPbapAuthenticate_Call(), function call SysCallMgr_InitSysCallRespData() failed.");
        else {
            switch (SysCallMgr_Send(p->sysCallMgr, &sc, 60)) {
            case 0:
                if (resp.result == 0)
                    ret = 0;
                else
                    CDispatcher_SendError2Router(p->owner,
                        "DD_BssPbapAuthenticate_Call(), system call BSS_PBAP_Authenticate failed.");
                break;
            case 4:
                CDispatcher_SendError2Router(p->owner,
                    "DD_BssPbapAuthenticate_Call(), system call BSS_PBAP_Authenticate timeout.");
                break;
            default:
                CDispatcher_SendError2Router(p->owner,
                    "DD_BssPbapAuthenticate_Call(), function call SysCallMgr_Send() failed.");
            }
        }
    }
    return ret;
}
