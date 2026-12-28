/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct PB {
    void *owner;
    char pad4[4];
    void *sysCallMgr;
    char pad0c[0x20 - 0x0c];
    char router[0x60 - 0x20];
    char prefix[1];
};

struct PB_openReq {
    void *owner;
    const char *commInstName;
    long handle;
    const char *service;
};

struct PB_openResp {
    void *owner;
    int result;
};

struct SysCallResp {
    char data[0x18];
};

void *memset(void *d, int c, unsigned n) __asm__("memset");
void *StarRec_PAL_memset(void *d, int c, unsigned int n) __asm__("StarRec_PAL_memset");
int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int SysCallMgr_InitSysCallRespData(struct SysCallResp *r, const char *router, const char *name, void *req,
                                   void *composeFunc, void *resp, void *decompFunc) __asm__("SysCallMgr_InitSysCallRespData");
int SysCallMgr_Send(void *mgr, struct SysCallResp *r, int timeout) __asm__("SysCallMgr_Send");
int sPhonebook_CreateSysCallName(struct PB *m, const char *pPrefix, const char *pSysCall, char *completeSysCall) __asm__("FUN_080587c4");
int sPB_DAOpen_CallDataComposeFunc(void *gcf, void *data) __asm__("FUN_08059dc4");
int sPB_DAOpen_respDataDecompFunc(void *gcf, void *resp) __asm__("FUN_08059e70");

int PB_DAOpen_Call(struct PB *m, const char *pCommInstName, long handle, const char *pService) __asm__("FUN_08059c74");

int PB_DAOpen_Call(struct PB *m, const char *pCommInstName, long handle, const char *pService)
{
    int ret = 1;
    struct PB_openReq req;
    struct SysCallResp sc = {0};
    char name[64] = "";
    struct PB_openResp resp;

    if (m != 0) {
        if (pCommInstName == 0)
            CDispatcher_SendError2Router(m->owner, "PB_DAOpen_Call(), invalid parameter \"pCommInstName\".");
        else if (pService == 0)
            CDispatcher_SendError2Router(m->owner, "PB_DAOpen_Call(), invalid parameter \"pService\".");
        else {
            StarRec_PAL_memset(&req, 0, sizeof(req));
            StarRec_PAL_memset(&resp, 0, sizeof(resp));
            req.owner = m->owner;
            req.handle = handle;
            resp.owner = m->owner;
            req.commInstName = pCommInstName;
            req.service = pService;
            resp.result = 0;
            if (sPhonebook_CreateSysCallName(m, m->prefix, "_Open", name) == 0) {
                if (SysCallMgr_InitSysCallRespData(&sc, m->router, name, &req, sPB_DAOpen_CallDataComposeFunc,
                                                   &resp, sPB_DAOpen_respDataDecompFunc) != 0)
                    CDispatcher_SendError2Router(m->owner,
                        "PB_DAOpen_Call(), function call SysCallMgr_InitSysCallRespData() failed.");
                else {
                    switch (SysCallMgr_Send(m->sysCallMgr, &sc, 10)) {
                    case 0:
                        if (resp.result == 1)
                            ret = 0;
                        break;
                    case 4:
                        CDispatcher_SendError2Router(m->owner, "PB_DAOpen_Call(), system call timeout.");
                        break;
                    default:
                        CDispatcher_SendError2Router(m->owner,
                            "PB_DAOpen_Call(), function call SysCallMgr_Send() failed.");
                    }
                }
            }
        }
    }
    return ret;
}
