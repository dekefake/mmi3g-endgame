/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct VCardDyn {
    void *owner;
    char pad4[4];
    void *sysCallMgr;
    char pad0c[0xbc - 0x0c];
    char router[1];
};

struct VCardDyn_acceptReq {
    void *owner;
    char address[20];
};

struct VCardDyn_acceptResp {
    void *owner;
    int handle;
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
int sVCardDyn_BssOppServerAccept_callDataCompFunc(void *gcf, void *req) __asm__("FUN_0809edac");
int sVCardDyn_BssOppServerAccept_respDataDecompFunc(void *gcf, void *resp) __asm__("FUN_0809ee0c");

int VCardDyn_BssOppServerAccept_Call(struct VCardDyn *p, const char *address, int *svcHandle) __asm__("FUN_0809ec98");

int VCardDyn_BssOppServerAccept_Call(struct VCardDyn *p, const char *address, int *svcHandle)
{
    struct VCardDyn_acceptReq req;
    struct VCardDyn_acceptResp resp;
    struct SysCallResp sc = {0};
    int ret = 0;

    if (p != 0) {
        if (address == 0)
            CDispatcher_SendError2Router(p->owner,
                "VCardDyn_BssOppServerAccept_Call(), invalid parameter \"address\".");
        else if (svcHandle == 0)
            CDispatcher_SendError2Router(p->owner,
                "VCardDyn_BssOppServerAccept_Call(), invalid parameter \"pSvcHandle\".");
        else {
            StarRec_PAL_strcpy(req.address, address);
            resp.result = 2;
            req.owner = p->owner;
            resp.handle = -1;
            resp.owner = p->owner;
            ret = SysCallMgr_InitSysCallRespData(&sc, p->router, "BSS_OPPSERVER_Accept", &req,
                                                 sVCardDyn_BssOppServerAccept_callDataCompFunc, &resp,
                                                 sVCardDyn_BssOppServerAccept_respDataDecompFunc);
            if (ret != 0)
                CDispatcher_SendError2Router(p->owner,
                    "VCardDyn_BssOppServerAccept_Call(), function call SysCallMgr_InitSysCallRespData() failed.");
            else {
                ret = SysCallMgr_Send(p->sysCallMgr, &sc, 10);
                switch (ret) {
                case 0:
                    if (resp.result != 0) {
                        ret = 1;
                        CDispatcher_SendError2Router(p->owner,
                            "VCardDyn_BssOppServerAccept_Call(), system call BSS_OPPSERVER_Accept failed.");
                    } else
                        *svcHandle = resp.handle;
                    break;
                case 4:
                    CDispatcher_SendError2Router(p->owner,
                        "VCardDyn_BssOppServerAccept_Call(), system call BSS_OPPSERVER_Accept timeout.");
                    break;
                default:
                    CDispatcher_SendError2Router(p->owner,
                        "VCardDyn_BssOppServerAccept_Call(), function call SysCallMgr_Send() failed.");
                }
            }
        }
    }
    return ret;
}
