/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct DD {
    void *owner;
    char pad4[4];
    void *sysCallMgr;
    char pad0c[0x5b0 - 0x0c];
    char router[1];
};

struct DDReq {
    struct DD *m;
    void *events;
};

struct DDResp {
    struct DD *m;
    int result;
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
int sDD_SimServiceRegisterEvents_callDataComposeFunc(void *gcf, void *req) __asm__("FUN_08088890");
int sDD_SimServiceRegisterEvents_respDataDecompFunc(void *gcf, struct DDResp *resp) __asm__("FUN_080889b4");

int DD_PhoneSimServiceRegisterEvents_Call(struct DD *m, void *events) __asm__("FUN_080887a4");

int DD_PhoneSimServiceRegisterEvents_Call(struct DD *m, void *events)
{
    struct SysCallResp sc = {0};
    struct DDReq req;
    struct DDResp resp;
    int ret = 1;

    if (m == 0)
        ret = 2;
    else {
        StarRec_PAL_memset(&req, 0, sizeof(req));
        req.m = m;
        req.events = events;
        StarRec_PAL_memset(&resp, 0, sizeof(resp));
        resp.result = ret;
        resp.m = m;
        ret = SysCallMgr_InitSysCallRespData(&sc, m->router, "SIMService_RegisterEvents", &req,
                                             sDD_SimServiceRegisterEvents_callDataComposeFunc, &resp,
                                             sDD_SimServiceRegisterEvents_respDataDecompFunc);
        if (ret != 0)
            CDispatcher_SendError2Router(m->owner,
                "DD_PhoneSimServiceRegisterEvents_Call(), function call SysCallMgr_InitSysCallRespData() failed.");
        else {
            ret = SysCallMgr_Send(m->sysCallMgr, &sc, 10);
            switch (ret) {
            case 0:
                if (resp.result != 0)
                    ret = 1;
                break;
            case 4:
                CDispatcher_SendError2Router(m->owner, "DD_PhoneSimServiceRegisterEvents_Call(), system call timeout.");
                break;
            default:
                CDispatcher_SendError2Router(m->owner,
                    "DD_PhoneSimServiceRegisterEvents_Call(), function call SysCallMgr_Send() failed.");
            }
        }
    }
    return ret;
}
