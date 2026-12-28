/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct VCard {
    void *owner;
    char pad4[4];
    void *sysCallMgr;
    char pad0c[0x18 - 0x0c];
    char router[1];
};

struct VCardReq {
    void *owner;
    int value;
};

struct VCardResp {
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
int sVCard_BssOppClose_callDataCompFunc(void *gcf, void *req) __asm__("FUN_0804ecac");
int sVCard_BssOppClose_respDataDecompFunc(void *gcf, void *resp) __asm__("FUN_0804ed08");
int VCard_BssOppClose_Call(struct VCard *p, int handle) __asm__("FUN_0804ebdc");

int VCard_BssOppClose_Call(struct VCard *p, int handle)
{
    struct SysCallResp sc = {0};
    struct VCardReq req;
    struct VCardResp resp;
    int ret = 0;

    if (p != 0) {
        req.value = handle;
        req.owner = p->owner;
        resp.result = 1;
        resp.owner = p->owner;
        ret = SysCallMgr_InitSysCallRespData(&sc, p->router, "BSS_OPP_Close", &req,
                                             sVCard_BssOppClose_callDataCompFunc, &resp,
                                             sVCard_BssOppClose_respDataDecompFunc);
        if (ret != 0)
            CDispatcher_SendError2Router(p->owner,
                "VCard_BssOppClose_Call(), function call SysCallMgr_InitSysCallRespData() failed.");
        else {
            ret = SysCallMgr_Send(p->sysCallMgr, &sc, 10);
            switch (ret) {
            case 0:
                if (resp.result != 0) {
                    ret = 1;
                    CDispatcher_SendError2Router(p->owner,
                        "VCard_BssOppClose_Call(), system call BSS_OPP_Close failed.");
                }
                break;
            case 4:
                CDispatcher_SendError2Router(p->owner, "VCard_BssOppClose_Call(), system call BSS_OPP_Close timeout.");
                break;
            default:
                CDispatcher_SendError2Router(p->owner,
                    "VCard_BssOppClose_Call(), function call SysCallMgr_Send() failed.");
            }
        }
    }
    return ret;
}
