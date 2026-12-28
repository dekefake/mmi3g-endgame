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

struct PCtrl_inst;

struct HfpDisconnectSCO_req {
    int handle;
};

struct HfpDisconnectSCO_resp {
    int error;
};

struct SysCallResp {
    char data[0x18];
};

void *memset(void *d, int c, unsigned n) __asm__("memset");
int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int SysCallMgr_InitSysCallRespData(struct SysCallResp *r, void *router, const char *name, void *req,
                                   void *composeFunc, void *resp, void *decompFunc) __asm__("SysCallMgr_InitSysCallRespData");
int SysCallMgr_Send(void *mgr, struct SysCallResp *r, int timeout) __asm__("SysCallMgr_Send");
int GCFStruct_AppendIntFV(void *gcf, const char *ident, int value) __asm__("GCFStruct_AppendIntFV");
int GCFStruct_GetIdentifier(void *gcf, const char *key, const char **ident) __asm__("GCFStruct_GetIdentifier");
int PCtrl_BssHfpError_fromStr(const char *s, void *out) __asm__("FUN_081495a4");
int sPCtrl_BssHfpDisconnectSCO_callDataComposeFunc(void *gcf, struct HfpDisconnectSCO_req *req) __asm__("FUN_08145684");
int sPCtrl_BssHfpDisconnectSCO_respDataDecompFunc(void *gcf, struct HfpDisconnectSCO_resp *resp) __asm__("FUN_081456c0");
int PCtrl_BssHfpDisconnectSCO_Call(struct PCtrl *p, struct PCtrl_inst *inst, int *handle) __asm__("FUN_081455a4");

int PCtrl_BssHfpDisconnectSCO_Call(struct PCtrl *p, struct PCtrl_inst *inst, int *handle)
{
    struct SysCallResp sc = {0};
    struct HfpDisconnectSCO_resp resp;
    struct HfpDisconnectSCO_req req;
    int ret = 1;

    if (p != 0) {
        if (inst == 0)
            CDispatcher_SendError2Router(p->owner,
                "PCtrl_BssHfpDisconnectSCO_Call(), invalid parameter \"pInstData\".");
        else {
            req.handle = *handle;
            resp.error = 4;
            if (SysCallMgr_InitSysCallRespData(&sc, p->svc->router, "BSS_HFP_DisconnectSCO", &req,
                                               sPCtrl_BssHfpDisconnectSCO_callDataComposeFunc, &resp,
                                               sPCtrl_BssHfpDisconnectSCO_respDataDecompFunc) != 0)
                CDispatcher_SendError2Router(p->owner,
                    "PCtrl_BssHfpDisconnectSCO_Call(), function call SysCallMgr_InitSysCallRespData() failed.");
            else {
                switch (SysCallMgr_Send(p->sysCallMgr, &sc, 30)) {
                case 0:
                    if (resp.error != 0)
                        CDispatcher_SendError2Router(p->owner,
                            "PCtrl_BssHfpDisconnectSCO_Call(), system call BSS_HFP_DisconnectSCO failed.");
                    else
                        ret = 0;
                    break;
                case 4:
                    CDispatcher_SendError2Router(p->owner,
                        "PCtrl_BssHfpDisconnectSCO_Call(), system call BSS_HFP_DisconnectSCO timeout.");
                    break;
                default:
                    CDispatcher_SendError2Router(p->owner,
                        "PCtrl_BssHfpDisconnectSCO_Call(), function call SysCallMgr_Send() failed.");
                }
            }
        }
    }
    return ret;
}

int sPCtrl_BssHfpDisconnectSCO_callDataComposeFunc(void *gcf, struct HfpDisconnectSCO_req *arg)
{
    struct HfpDisconnectSCO_req *req = arg;
    int ret = 0;

    if (gcf == 0)
        ret = 2;
    else if (req == 0)
        ret = 2;
    else if (GCFStruct_AppendIntFV(gcf, "handle", req->handle) != 0)
        ret = 1;
    return ret;
}

int sPCtrl_BssHfpDisconnectSCO_respDataDecompFunc(void *gcf, struct HfpDisconnectSCO_resp *resp)
{
    int ret = 0;
    const char *ident = 0;

    if (gcf == 0)
        ret = 2;
    else if (resp == 0)
        ret = 2;
    else if (GCFStruct_GetIdentifier(gcf, "error", &ident) != 0)
        ret = 1;
    else if (PCtrl_BssHfpError_fromStr(ident, resp) != 0)
        ret = 1;
    return ret;
}
