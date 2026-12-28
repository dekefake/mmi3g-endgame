/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct MCtrl_svc {
    int f0;
    void *router;
};

struct MCtrl {
    void *owner;
    struct MCtrl_svc *svc;
    char pad8[0x18 - 8];
    void *sysCallMgr;
};

struct ServiceConnected_req {
    int handle;
    int error;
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
int BssGapError_toStr(int v, const char **out) __asm__("FUN_081fb9e8");
int BssGapError_fromStr(const char *s, int *out) __asm__("FUN_081fb9cc");
int sMCtrl_BSSServiceConnected_callDataComposeFunc(void *gcf, void *arg) __asm__("FUN_0822dc58");
int sMCtrl_BSSServiceConnected_respDataDecompFunc(void *gcf, int *error) __asm__("FUN_0822dccc");
int MCtrl_BSSServiceConnected_Call(struct MCtrl *m, int handle, int connected) __asm__("FUN_0822db7c");

int MCtrl_BSSServiceConnected_Call(struct MCtrl *m, int handle, int connected)
{
    int ret = 1;
    struct SysCallResp sc = {0};
    struct ServiceConnected_req req;
    int error;
    int r;

    if (m != 0) {
        req.handle = handle;
        req.error = connected != 1 ? 2 : 0;
        error = ret;
        if (SysCallMgr_InitSysCallRespData(&sc, m->svc->router, "BSS_GAP_ServiceConnected", &req,
                                           sMCtrl_BSSServiceConnected_callDataComposeFunc, &error,
                                           sMCtrl_BSSServiceConnected_respDataDecompFunc) != 0)
            CDispatcher_SendError2Router(m->owner,
                "MCtrl_BSSServiceConnected_Call(), function call SysCallMgr_InitSysCallRespData() failed.");
        else {
            r = SysCallMgr_Send(m->sysCallMgr, &sc, 10);
            switch (r) {
            case 0:
                if (error != 0)
                    CDispatcher_SendError2Router(m->owner,
                        "MCtrl_BSSServiceConnected_Call(), system call BSS_GAP_ServiceConnected failed.");
                else
                    ret = 0;
                break;
            case 4:
                CDispatcher_SendError2Router(m->owner,
                    "MCtrl_BSSServiceConnected_Call(), system call BSS_GAP_ServiceConnected timeout.");
                break;
            default:
                CDispatcher_SendError2Router(m->owner,
                    "MCtrl_BSSServiceConnected_Call(), function call SysCallMgr_Send() failed.");
            }
        }
    }
    return ret;
}

int sMCtrl_BSSServiceConnected_callDataComposeFunc(void *gcf, void *arg)
{
    struct ServiceConnected_req *req = arg;
    int ret = 0;
    const char *error = 0;

    if (gcf == 0)
        ret = 2;
    else if (req == 0)
        ret = 2;
    else if (BssGapError_toStr(req->error, &error) != 0
             || GCFStruct_AppendIdentFV(gcf, "error", error) != 0
             || GCFStruct_AppendIntFV(gcf, "handle", req->handle) != 0)
        ret = 1;
    return ret;
}

int sMCtrl_BSSServiceConnected_respDataDecompFunc(void *gcf, int *error)
{
    int ret = 0;
    const char *ident = 0;

    if (gcf == 0)
        ret = 2;
    else if (error == 0)
        ret = 2;
    else if (GCFStruct_GetIdentifier(gcf, "error", &ident) != 0
             || BssGapError_fromStr(ident, error) != 0)
        ret = 1;
    return ret;
}
