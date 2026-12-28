/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct PCtrl_svc {
    int f0;
    const char *router;
};

struct PCtrl {
    void *owner;
    struct PCtrl_svc *svc;
    char pad8[0x1c - 8];
    void *sysCallMgr;
};

struct DmlMgrRegisterDmlService_req {
    char *pBTAddress;
    char *pService;
    char *pSysCall;
};

struct SysCallResp {
    char data[0x18];
};

void *memset(void *d, int c, unsigned n) __asm__("memset");
int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int SysCallMgr_InitSysCallRespData(struct SysCallResp *r, void *router, const char *name, void *req,
                                   void *composeFunc, void *resp, void *decompFunc) __asm__("SysCallMgr_InitSysCallRespData");
int SysCallMgr_Send(void *mgr, struct SysCallResp *r, int timeout) __asm__("SysCallMgr_Send");
int GCFStruct_AppendStringFV(void *gcf, const char *ident, const char *value) __asm__("GCFStruct_AppendStringFV");
int GCFStruct_GetIdentifier(void *gcf, const char *ident, const char **out) __asm__("GCFStruct_GetIdentifier");
int PCtrl_ResultToValue(const char *name, int *out) __asm__("FUN_08149764");
int sPCtrl_DmlMgrRegisterDmlService_callDataComposeFunc(void *gcf, struct DmlMgrRegisterDmlService_req *req)
    __asm__("FUN_08146d7c");
int sPCtrl_DmlMgrRegisterDmlService_respDataDecompFunc(void *gcf, int *resp) __asm__("FUN_08146de8");
int PCtrl_DmlMgrRegisterDmlService_Call(struct PCtrl *m, char *pBTAddress, char *pService, char *pSysCall)
    __asm__("FUN_08146c74");

int PCtrl_DmlMgrRegisterDmlService_Call(struct PCtrl *m, char *pBTAddress, char *pService, char *pSysCall)
{
    int ret = 1;
    struct DmlMgrRegisterDmlService_req req;
    struct SysCallResp sc;
    int resp;

    memset(&sc, 0, sizeof(sc));
    if (m != 0) {
        if (pBTAddress == 0)
            CDispatcher_SendError2Router(m->owner,
                "PCtrl_DmlMgrRegisterDmlService_Call(), invalid parameter \"pBTAddress\".");
        else if (pService == 0)
            CDispatcher_SendError2Router(m->owner,
                "PCtrl_DmlMgrRegisterDmlService_Call(), invalid parameter \"pService\".");
        else if (pSysCall == 0)
            CDispatcher_SendError2Router(m->owner,
                "PCtrl_DmlMgrRegisterDmlService_Call(), invalid parameter \"pSysCall\".");
        else {
            req.pBTAddress = pBTAddress;
            req.pService = pService;
            req.pSysCall = pSysCall;
            resp = ret;
            if (SysCallMgr_InitSysCallRespData(&sc, m->svc->router, "DmlMgr_RegisterDmlService", &req,
                                               sPCtrl_DmlMgrRegisterDmlService_callDataComposeFunc, &resp,
                                               sPCtrl_DmlMgrRegisterDmlService_respDataDecompFunc) != 0)
                CDispatcher_SendError2Router(m->owner,
                    "PCtrl_DmlMgrRegisterDmlService_Call(), function call SysCallMgr_InitSysCallRespData() failed.");
            else {
                switch (SysCallMgr_Send(m->sysCallMgr, &sc, 60)) {
                case 0:
                    if (resp != 0)
                        CDispatcher_SendError2Router(m->owner,
                            "PCtrl_DmlMgrRegisterDmlService_Call(), system call \"DmlMgr_RegisterDmlService\" failed.");
                    else
                        ret = 0;
                    break;
                case 4:
                    CDispatcher_SendError2Router(m->owner,
                        "PCtrl_DmlMgrRegisterDmlService_Call(), system call \"DmlMgr_RegisterDmlService\" timeout.");
                    break;
                default:
                    CDispatcher_SendError2Router(m->owner,
                        "PCtrl_DmlMgrRegisterDmlService_Call(), function call SysCallMgr_Send() failed.");
                }
            }
        }
    }
    return ret;
}
