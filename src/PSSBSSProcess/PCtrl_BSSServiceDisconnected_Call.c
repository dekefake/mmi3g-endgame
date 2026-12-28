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

struct ServiceDisconnected_req {
    int error;
    int handle;
    int reason;
};

struct SysCallResp {
    char data[0x18];
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int SysCallMgr_InitSysCallRespData(struct SysCallResp *r, void *router, const char *name, void *req,
                                   void *composeFunc, void *resp, void *decompFunc) __asm__("SysCallMgr_InitSysCallRespData");
int SysCallMgr_Send(void *mgr, struct SysCallResp *r, int timeout) __asm__("SysCallMgr_Send");
int GCFStruct_AppendIdentFV(void *gcf, const char *ident, const char *fmt, ...) __asm__("GCFStruct_AppendIdentFV");
int GCFStruct_AppendIntFV(void *gcf, const char *ident, int value) __asm__("GCFStruct_AppendIntFV");
int GCFStruct_GetIdentifier(void *gcf, const char *key, const char **ident) __asm__("GCFStruct_GetIdentifier");
int PCtrlBssGapError_toStr(int v, const char **out) __asm__("FUN_081496bc");
int PCtrlBssGapError_fromStr(const char *s, int *out) __asm__("FUN_081496a0");
int PCtrlBssGapReason_toStr(int v, const char **out) __asm__("FUN_08149748");
int sPCtrl_BSSServiceDisconnected_callDataComposeFunc(void *gcf, void *arg) __asm__("FUN_08145344");
int sPCtrl_BSSServiceDisconnected_respDataDecompFunc(void *gcf, int *error) __asm__("FUN_081453e0");
int PCtrl_BSSServiceDisconnected_Call(struct PCtrl *m, int handle, int reason, int connected) __asm__("FUN_0814525c");

int PCtrl_BSSServiceDisconnected_Call(struct PCtrl *m, int handle, int reason, int connected)
{
    int ret = 1;
    struct ServiceDisconnected_req req;
    struct SysCallResp sc = {0};
    int error;
    int r;

    if (m != 0) {
        req.reason = reason;
        req.handle = handle;
        req.error = connected == 1 ? 0 : 5;
        error = 1;
        if (SysCallMgr_InitSysCallRespData(&sc, m->svc->router, "BSS_GAP_ServiceDisconnected", &req,
                                           sPCtrl_BSSServiceDisconnected_callDataComposeFunc, &error,
                                           sPCtrl_BSSServiceDisconnected_respDataDecompFunc) != 0)
            CDispatcher_SendError2Router(m->owner,
                "PCtrl_BSSServiceDisconnected_Call(), function call SysCallMgr_InitSysCallRespData() failed.");
        else {
            r = SysCallMgr_Send(m->sysCallMgr, &sc, 10);
            switch (r) {
            case 0:
                if (error != 0)
                    CDispatcher_SendError2Router(m->owner,
                        "PCtrl_BSSServiceDisconnected_Call(), system call BSS_GAP_ServiceDisconnected failed.");
                else
                    ret = 0;
                break;
            case 4:
                CDispatcher_SendError2Router(m->owner,
                    "PCtrl_BSSServiceDisconnected_Call(), system call BSS_GAP_ServiceDisconnected timeout.");
                break;
            default:
                CDispatcher_SendError2Router(m->owner,
                    "PCtrl_BSSServiceDisconnected_Call(), function call SysCallMgr_Send() failed.");
            }
        }
    }
    return ret;
}

int sPCtrl_BSSServiceDisconnected_callDataComposeFunc(void *gcf, void *arg)
{
    struct ServiceDisconnected_req *req = arg;
    int ret = 0;
    const char *error = 0;
    const char *reason = 0;

    if (gcf == 0)
        ret = 2;
    else if (req == 0)
        ret = 2;
    else if (PCtrlBssGapError_toStr(req->error, &error) != 0)
        ret = 1;
    else if (PCtrlBssGapReason_toStr(req->reason, &reason) != 0)
        ret = 1;
    else if (GCFStruct_AppendIdentFV(gcf, "error", error) != 0)
        ret = 1;
    else if (GCFStruct_AppendIntFV(gcf, "handle", req->handle) != 0)
        ret = 1;
    else if (GCFStruct_AppendIdentFV(gcf, "reason", reason) != 0)
        ret = 1;
    return ret;
}

int sPCtrl_BSSServiceDisconnected_respDataDecompFunc(void *gcf, int *error)
{
    int ret = 0;
    const char *ident = 0;

    if (gcf == 0)
        ret = 2;
    else if (error == 0)
        ret = 2;
    else if (GCFStruct_GetIdentifier(gcf, "error", &ident) != 0
             || PCtrlBssGapError_fromStr(ident, error) != 0)
        ret = 1;
    return ret;
}
