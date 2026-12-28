/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct VCard {
    void *owner;
    char pad4[4];
    void *sysCallMgr;
    char pad0c[0x18 - 0x0c];
    char router[1];
};

struct VCard_acceptReq {
    void *owner;
    int handle;
    char address[20];
};

struct VCard_acceptResp {
    void *owner;
    int result;
};

struct SysCallResp {
    char data[0x18];
};

void *memset(void *d, int c, unsigned n) __asm__("memset");
char *StarRec_PAL_strcpy(char *dst, const char *src) __asm__("StarRec_PAL_strcpy");
int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int SysCallMgr_InitSysCallRespData(struct SysCallResp *r, const char *router, const char *name, void *req,
                                   void *composeFunc, void *resp, void *decompFunc) __asm__("SysCallMgr_InitSysCallRespData");
int SysCallMgr_Send(void *mgr, struct SysCallResp *r, int timeout) __asm__("SysCallMgr_Send");
int sVCard_BssOppAccept_callDataCompFunc(void *gcf, void *req) __asm__("FUN_0804e918");
int sVCard_BssOppAccept_respDataDecompFunc(void *gcf, void *resp) __asm__("FUN_0804e9a4");

int VCard_BssOppAccept_Call(struct VCard *p, int handle, const char *address) __asm__("FUN_0804e81c");

int VCard_BssOppAccept_Call(struct VCard *p, int handle, const char *address)
{
    struct VCard_acceptReq req;
    struct SysCallResp sc = {0};
    struct VCard_acceptResp resp;
    int ret = 0;

    if (p != 0) {
        if (address == 0)
            CDispatcher_SendError2Router(p->owner, "VCard_BssOppAccept_Call(), invalid parameter \"address\".");
        else {
            StarRec_PAL_strcpy(req.address, address);
            req.handle = handle;
            req.owner = p->owner;
            resp.result = 1;
            resp.owner = p->owner;
            ret = SysCallMgr_InitSysCallRespData(&sc, p->router, "BSS_OPP_Accept", &req,
                                                 sVCard_BssOppAccept_callDataCompFunc, &resp,
                                                 sVCard_BssOppAccept_respDataDecompFunc);
            if (ret != 0)
                CDispatcher_SendError2Router(p->owner,
                    "VCard_BssOppAccept_Call(), function call SysCallMgr_InitSysCallRespData() failed.");
            else {
                ret = SysCallMgr_Send(p->sysCallMgr, &sc, 10);
                switch (ret) {
                case 0:
                    if (resp.result != 0) {
                        ret = 1;
                        CDispatcher_SendError2Router(p->owner,
                            "VCard_BssOppAccept_Call(), system call BSS_OPP_Accept failed.");
                    }
                    break;
                case 4:
                    CDispatcher_SendError2Router(p->owner,
                        "VCard_BssOppAccept_Call(), system call BSS_OPP_Accept timeout.");
                    break;
                default:
                    CDispatcher_SendError2Router(p->owner,
                        "VCard_BssOppAccept_Call(), function call SysCallMgr_Send() failed.");
                }
            }
        }
    }
    return ret;
}
