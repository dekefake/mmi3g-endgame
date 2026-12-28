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

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int SysCallMgr_InitSysCallRespData(struct SysCallResp *r, const char *router, const char *name, void *req,
                                   void *composeFunc, void *resp, void *decompFunc) __asm__("SysCallMgr_InitSysCallRespData");
int SysCallMgr_Send(void *mgr, struct SysCallResp *r, int timeout) __asm__("SysCallMgr_Send");
int sPB_BssPbapClose_callDataComposeFunc(void *gcf, int *req) __asm__("FUN_0805bd74");
int sPB_BssPbapClose_respDataDecompFunc(void *gcf, int *resp) __asm__("FUN_0805bdb0");
int PB_BssPbapClose_Call(struct PB *rc, int handle) __asm__("FUN_0805bca8");

int PB_BssPbapClose_Call(struct PB *rc, int handle)
{
    int ret = 1;
    struct SysCallResp sc = {0};
    int resp;
    int req;
    int r;

    if (rc != 0) {
        resp = 15;
        req = handle;
        if (SysCallMgr_InitSysCallRespData(&sc, rc->router, "BSS_PBAP_Close", &req,
                                           sPB_BssPbapClose_callDataComposeFunc, &resp,
                                           sPB_BssPbapClose_respDataDecompFunc) != 0)
            CDispatcher_SendError2Router(rc->owner,
                "PB_BssPbapClose_Call(), function call SysCallMgr_InitSysCallRespData() failed.");
        else {
            r = SysCallMgr_Send(rc->sysCallMgr, &sc, 10);
            switch (r) {
            case 0:
                if (resp == 0)
                    ret = 0;
                else
                    CDispatcher_SendError2Router(rc->owner,
                        "PB_BssPbapClose_Call(), system call BSS_PBAP_Close failed.");
                break;
            case 4:
                CDispatcher_SendError2Router(rc->owner, "PB_BssPbapClose_Call(), system call BSS_PBAP_Close timeout.");
                break;
            default:
                CDispatcher_SendError2Router(rc->owner,
                    "PB_BssPbapClose_Call(), function call SysCallMgr_Send() failed.");
            }
        }
    }
    return ret;
}
