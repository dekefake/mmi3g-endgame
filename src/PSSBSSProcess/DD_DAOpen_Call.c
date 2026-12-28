/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct DD {
    void *owner;
    char pad4[4];
    void *sysCallMgr;
    char pad0c[0x5b0 - 0x0c];
    char router[0x5f0 - 0x5b0];
    char prefix[1];
};

struct DAOpen_req {
    void *owner;
    const char *commInstName;
    int handle;
    const char *service;
    const char *format;
};

struct DDResp {
    void *owner;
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
int sDeviceData_CreateSysCallName(struct DD *m, const char *pPrefix, const char *pSysCall, char *completeSysCall) __asm__("FUN_08083cb0");
int sDD_DAOpen_CallDataComposeFunc(void *gcf, void *req) __asm__("FUN_08085470");
int sDD_DAOpen_respDataDecompFunc(void *gcf, struct DDResp *resp) __asm__("FUN_0808553c");

extern const char d_08290d14[] __asm__("d_08290d14");

int DD_DAOpen_Call(struct DD *m, const char *pCommInstName, int handle, const char *pService, const char *pVcardFormat) __asm__("FUN_080852ec");

int DD_DAOpen_Call(struct DD *m, const char *pCommInstName, int handle, const char *pService, const char *const pVcardFormat)
{
    struct DAOpen_req req;
    struct SysCallResp sc;
    struct DDResp resp;
    int ret = 1;

    memset(&sc, 0, sizeof(sc));
    char name[64] = "";
    if (m != 0) {
        if (pCommInstName == 0)
            CDispatcher_SendError2Router(m->owner, "DD_DAOpen_Call(), invalid parameter \"pCommInstName\".");
        else if (pService == 0)
            CDispatcher_SendError2Router(m->owner, "DD_DAOpen_Call(), invalid parameter \"pService\".");
        else if (pVcardFormat == 0)
            CDispatcher_SendError2Router(m->owner, "DD_DAOpen_Call(), invalid parameter \"pVcardFormat\".");
        else {
            StarRec_PAL_memset(&req, 0, sizeof(req));
            StarRec_PAL_memset(&resp, 0, sizeof(resp));
            req.owner = m->owner;
            req.commInstName = pCommInstName;
            req.service = pService;
            req.handle = handle;
            req.format = pVcardFormat;
            resp.owner = m->owner;
            resp.result = 0;
            if (sDeviceData_CreateSysCallName(m, m->prefix, "_Open", name) != 0)
                CDispatcher_SendError2Router(m->owner,
                    "DD_DAOpen_Call(), function call sDeviceData_CreateSysCallName() failed.");
            else if (SysCallMgr_InitSysCallRespData(&sc, m->router, name, &req, sDD_DAOpen_CallDataComposeFunc, &resp,
                                                    sDD_DAOpen_respDataDecompFunc) != 0)
                CDispatcher_SendError2Router(m->owner,
                    "DD_DAOpen_Call(), function call SysCallMgr_InitSysCallRespData() failed.");
            else {
                switch (SysCallMgr_Send(m->sysCallMgr, &sc, 60)) {
                case 0:
                    if (resp.result == 1)
                        ret = 0;
                    break;
                case 4:
                    CDispatcher_SendError2Router(m->owner, "DD_DAOpen_Call(), system call timeout.");
                    break;
                default:
                    CDispatcher_SendError2Router(m->owner, "DD_DAOpen_Call(), function call SysCallMgr_Send() failed.");
                }
            }
        }
    }
    return ret;
}
