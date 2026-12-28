/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct VCard {
    void *owner;
    char pad4[4];
    void *sysCallMgr;
    char pad0c[0x18 - 0x0c];
    char router[1];
};

struct VCard_readReq {
    void *owner;
    int handle;
};

struct VCard_readResp {
    void *owner;
    void *order;
    int result;
    void **data;
};

struct SysCallResp {
    char data[0x18];
};

void *memset(void *d, int c, unsigned n) __asm__("memset");
int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int SysCallMgr_InitSysCallRespData(struct SysCallResp *r, const char *router, const char *name, void *req,
                                   void *composeFunc, void *resp, void *decompFunc) __asm__("SysCallMgr_InitSysCallRespData");
int SysCallMgr_Send(void *mgr, struct SysCallResp *r, int timeout) __asm__("SysCallMgr_Send");
int sVCard_BssOppRead_callDataCompFunc(void *gcf, void *req) __asm__("FUN_0804f4d0");
int sVCard_BssOppRead_respDataDecompFunc(void *gcf, void *resp) __asm__("FUN_0804f560");

int VCard_BssOppRead_Call(struct VCard *p, int handle, void *codec, void *order, void **data) __asm__("FUN_0804f3bc");

int VCard_BssOppRead_Call(struct VCard *p, int handle, void *codec, void *order, void **data)
{
    int ret = 1;
    struct VCard_readReq req;
    struct VCard_readResp resp;
    struct SysCallResp sc = {0};

    if (p != 0) {
        if (codec == 0)
            CDispatcher_SendError2Router(p->owner, "VCard_BssOppRead_Call(), invalid parameter \"pCodec\".");
        else if (order == 0)
            CDispatcher_SendError2Router(p->owner, "VCard_BssOppRead_Call(), invalid parameter \"pOrder\".");
        else if (data == 0)
            CDispatcher_SendError2Router(p->owner, "VCard_BssOppRead_Call(), invalid parameter \"ppData\".");
        else {
            req.owner = p->owner;
            resp.owner = p->owner;
            resp.result = 2;
            req.handle = handle;
            resp.data = data;
            resp.order = order;
            if (SysCallMgr_InitSysCallRespData(&sc, p->router, "BSS_OPP_Read", &req,
                                               sVCard_BssOppRead_callDataCompFunc, &resp,
                                               sVCard_BssOppRead_respDataDecompFunc) != 0)
                CDispatcher_SendError2Router(p->owner,
                    "VCard_BssOppRead_Call(), function call SysCallMgr_InitSysCallRespData() failed.");
            else {
                switch (SysCallMgr_Send(p->sysCallMgr, &sc, 10)) {
                case 0:
                    if (resp.result == 0)
                        ret = resp.result;
                    else
                        CDispatcher_SendError2Router(p->owner,
                            "VCard_BssOppRead_Call(), system call BSS_OPP_Read failed.");
                    break;
                case 4:
                    CDispatcher_SendError2Router(p->owner,
                        "VCard_BssOppRead_Call(), system call BSS_OPP_Read timeout.");
                    break;
                default:
                    CDispatcher_SendError2Router(p->owner,
                        "VCard_BssOppRead_Call(), function call SysCallMgr_Send() failed.");
                }
            }
        }
    }
    return ret;
}
