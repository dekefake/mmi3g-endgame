/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct VCard {
    void *owner;
    char pad4[4];
    void *sysCallMgr;
    char pad0c[0x18 - 0x0c];
    char router[1];
};

struct VCard_connectReq {
    void *owner;
    const char *address;
};

struct VCard_connectResp {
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
int sVCard_BssOppClientConnect_callDataCompFunc(void *gcf, void *req) __asm__("FUN_0804f9f4");
int sVCard_BssOppClientConnect_respDataDecompFunc(void *gcf, void *resp) __asm__("FUN_0804fa50");

int VCard_BssOppClientConnect_Call(struct VCard *p, const char *address, int *handle) __asm__("FUN_0804f8e4");

int VCard_BssOppClientConnect_Call(struct VCard *p, const char *address, int *handle)
{
    struct VCard_connectResp resp;
    struct SysCallResp sc = {0};
    struct VCard_connectReq req;
    int ret = 1;

    if (p != 0) {
        if (address == 0)
            CDispatcher_SendError2Router(p->owner, "VCard_BssOppClientConnect_Call(), invalid parameter \"address\".");
        else if (handle == 0)
            CDispatcher_SendError2Router(p->owner, "VCard_BssOppClientConnect_Call(), invalid parameter \"pHandle\".");
        else {
            StarRec_PAL_memset(&req, 0, sizeof(req));
            StarRec_PAL_memset(&resp, 0, sizeof(resp));
            req.owner = p->owner;
            resp.owner = p->owner;
            resp.result = ret;
            req.address = address;
            resp.handle = handle;
            ret = SysCallMgr_InitSysCallRespData(&sc, p->router, "BSS_OPPCLIENT_Connect", &req,
                                                 sVCard_BssOppClientConnect_callDataCompFunc, &resp,
                                                 sVCard_BssOppClientConnect_respDataDecompFunc);
            if (ret != 0)
                CDispatcher_SendError2Router(p->owner,
                    "VCard_BssOppClientConnect_Call(), function call SysCallMgr_InitSysCallRespData() failed.");
            else {
                switch (SysCallMgr_Send(p->sysCallMgr, &sc, 60)) {
                case 0:
                    if (resp.result != 0) {
                        ret = 1;
                        CDispatcher_SendError2Router(p->owner,
                            "VCard_BssOppClientConnect_Call(), system call BSS_OPPCLIENT_Connect failed.");
                    }
                    break;
                case 4:
                    ret = 1;
                    CDispatcher_SendError2Router(p->owner,
                        "VCard_BssOppClientConnect_Call(), system call BSS_OPPCLIENT_Connect timeout.");
                    break;
                default:
                    ret = 1;
                    CDispatcher_SendError2Router(p->owner,
                        "VCard_BssOppClientConnect_Call(), function call SysCallMgr_Send() failed.");
                }
            }
        }
    }
    return ret;
}
