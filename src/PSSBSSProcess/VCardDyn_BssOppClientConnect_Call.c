/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct VCardDyn {
    void *owner;
    char pad4[4];
    void *sysCallMgr;
    char pad0c[0xbc - 0x0c];
    char router[1];
};

struct VCardDyn_connectReq {
    void *owner;
    const char *address;
};

struct VCardDyn_connectResp {
    void *owner;
    int result;
    int *handle;
};

struct SysCallResp {
    char data[0x18];
};

void *memset(void *d, int c, unsigned n) __asm__("memset");
void *StarRec_PAL_memset(void *d, int c, unsigned n) __asm__("StarRec_PAL_memset");
int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int SysCallMgr_InitSysCallRespData(struct SysCallResp *r, const char *router, const char *name, void *req,
                                   void *composeFunc, void *resp, void *decompFunc) __asm__("SysCallMgr_InitSysCallRespData");
int SysCallMgr_Send(void *mgr, struct SysCallResp *r, int timeout) __asm__("SysCallMgr_Send");
int sVCardDyn_BssOppClientConnect_callDataCompFunc(void *gcf, void *req) __asm__("FUN_0809f520");
int sVCardDyn_BssOppClientConnect_respDataDecompFunc(void *gcf, void *resp) __asm__("FUN_0809f57c");

int VCardDyn_BssOppClientConnect_Call(struct VCardDyn *p, const char *address, int *handle) __asm__("FUN_0809f408");

int VCardDyn_BssOppClientConnect_Call(struct VCardDyn *p, const char *address, int *handle)
{
    struct VCardDyn_connectResp resp;
    struct SysCallResp sc = {0};
    struct VCardDyn_connectReq req;
    int ret = 1;

    if (p != 0) {
        if (address == 0)
            CDispatcher_SendError2Router(p->owner,
                "VCardDyn_BssOppClientConnect_Call(), invalid parameter \"address\".");
        else if (handle == 0)
            CDispatcher_SendError2Router(p->owner,
                "VCardDyn_BssOppClientConnect_Call(), invalid parameter \"pHandle\".");
        else {
            StarRec_PAL_memset(&req, 0, sizeof(req));
            StarRec_PAL_memset(&resp, 0, sizeof(resp));
            req.owner = p->owner;
            resp.owner = p->owner;
            resp.result = ret;
            req.address = address;
            resp.handle = handle;
            ret = SysCallMgr_InitSysCallRespData(&sc, p->router, "BSS_OPPCLIENT_Connect", &req,
                                                 sVCardDyn_BssOppClientConnect_callDataCompFunc, &resp,
                                                 sVCardDyn_BssOppClientConnect_respDataDecompFunc);
            if (ret != 0)
                CDispatcher_SendError2Router(p->owner,
                    "VCardDyn_BssOppClientConnect_Call(), function call SysCallMgr_InitSysCallRespData() failed.");
            else {
                ret = SysCallMgr_Send(p->sysCallMgr, &sc, 60);
                switch (ret) {
                case 0:
                    if (resp.result != 0) {
                        ret = 1;
                        CDispatcher_SendError2Router(p->owner,
                            "VCardDyn_BssOppClientConnect_Call(), system call BSS_OPPCLIENT_Connect failed.");
                    }
                    break;
                case 4:
                    CDispatcher_SendError2Router(p->owner,
                        "VCardDyn_BssOppClientConnect_Call(), system call BSS_OPPCLIENT_Connect timeout.");
                    break;
                default:
                    CDispatcher_SendError2Router(p->owner,
                        "VCardDyn_BssOppClientConnect_Call(), function call SysCallMgr_Send() failed.");
                }
            }
        }
    }
    return ret;
}
