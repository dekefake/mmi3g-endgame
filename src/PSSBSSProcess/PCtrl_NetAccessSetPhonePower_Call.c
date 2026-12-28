/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct PCtrl_svc {
    int f0;
    void *router;
};

struct PCtrl {
    void *owner;
    struct PCtrl_svc *svc;
    char pad8[0x1c - 8];
    void *sysCallMgr;
};

struct NetAccessSetPhonePower_req {
    void *pPowerState;
};

struct SysCallResp {
    char data[0x18];
};

void *memset(void *d, int c, unsigned n) __asm__("memset");
int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int CDispatcher_SendInfo2Router(void *owner, const char *msg) __asm__("CDispatcher_SendInfo2Router");
int SysCallMgr_InitSysCallRespData(struct SysCallResp *r, void *router, const char *name, void *req,
                                   void *composeFunc, void *resp, void *decompFunc) __asm__("SysCallMgr_InitSysCallRespData");
int SysCallMgr_Send(void *mgr, struct SysCallResp *r, int timeout) __asm__("SysCallMgr_Send");
int GCFStruct_AppendIdentFV(void *gcf, const char *ident, const char *value) __asm__("GCFStruct_AppendIdentFV");
int GCFStruct_GetIdentifier(void *gcf, const char *ident, const char **out) __asm__("GCFStruct_GetIdentifier");
int PCtrl_NetAccessResultToValue(const char *name, int *out) __asm__("FUN_08149780");
int sPCtrl_NetAccessSetPhonePower_callDataComposeFunc(void *gcf, struct NetAccessSetPhonePower_req *req) __asm__("FUN_081476bc");
int sPCtrl_NetAccessSetPhonePower_respDataDecompFunc(void *gcf, int *resp) __asm__("FUN_081476f8");
int PCtrl_NetAccessSetPhonePower_Call(struct PCtrl *m, char *pPowerState) __asm__("FUN_081475dc");

int PCtrl_NetAccessSetPhonePower_Call(struct PCtrl *m, char *pPowerState)
{
    int ret = 1;
    struct SysCallResp sc;
    int resp;
    struct NetAccessSetPhonePower_req req;

    memset(&sc, 0, sizeof(sc));
    if (m != 0) {
        if (pPowerState == 0)
            CDispatcher_SendError2Router(m->owner,
                "PCtrl_NetAccessSetPhonePower_Call(), invalid parameter \"pPowerState\".");
        else {
            resp = 4;
            req.pPowerState = pPowerState;
            if (SysCallMgr_InitSysCallRespData(&sc, m->svc->router, "NetAccess_SetPhonePower", &req,
                                               sPCtrl_NetAccessSetPhonePower_callDataComposeFunc, &resp,
                                               sPCtrl_NetAccessSetPhonePower_respDataDecompFunc) != 0)
                CDispatcher_SendError2Router(m->owner,
                    "PCtrl_NetAccessSetPhonePower_Call(), function call SysCallMgr_InitSysCallRespData() failed.");
            else {
                switch (SysCallMgr_Send(m->sysCallMgr, &sc, 10)) {
                case 0:
                    if (resp == 0)
                        ret = 0;
                    else
                        CDispatcher_SendInfo2Router(m->owner,
                            "PCtrl_NetAccessSetPhonePower_Call(), system call NetAccess_SetPhonePower failed.");
                    break;
                case 4:
                    CDispatcher_SendError2Router(m->owner,
                        "PCtrl_NetAccessSetPhonePower_Call(), system call NetAccess_SetPhonePower timeout.");
                    break;
                default:
                    CDispatcher_SendError2Router(m->owner,
                        "PCtrl_NetAccessSetPhonePower_Call(), function call SysCallMgr_Send() failed.");
                }
            }
        }
    }
    return ret;
}

int sPCtrl_NetAccessSetPhonePower_callDataComposeFunc(void *gcf, struct NetAccessSetPhonePower_req *req)
{
    int ret = 0;

    if (gcf == 0)
        ret = 2;
    else if (req == 0)
        ret = 2;
    else if (GCFStruct_AppendIdentFV(gcf, "power_state", req->pPowerState) != 0)
        ret = 1;
    return ret;
}

int sPCtrl_NetAccessSetPhonePower_respDataDecompFunc(void *gcf, int *resp)
{
    int ret = 0;
    const char *result = 0;

    if (gcf == 0)
        ret = 2;
    else if (resp == 0)
        ret = 2;
    else if (GCFStruct_GetIdentifier(gcf, "result", &result) != 0
             || PCtrl_NetAccessResultToValue(result, resp) != 0)
        ret = 1;
    return ret;
}
