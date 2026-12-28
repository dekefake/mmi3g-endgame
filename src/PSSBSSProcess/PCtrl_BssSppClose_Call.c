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

struct SppClose_req {
    int handle;
};

struct SppClose_resp {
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
int PCtrl_BssError_fromStr(const char *s, void *out) __asm__("FUN_081495c0");
int sPCtrl_BssSppClose_callDataComposeFunc(void *gcf, struct SppClose_req *req) __asm__("FUN_0814593c");
int sPCtrl_BssSppClose_respDataDecompFunc(void *gcf, struct SppClose_resp *resp) __asm__("FUN_08145978");
int PCtrl_BssSppClose_Call(struct PCtrl *p, int *handle) __asm__("FUN_08145870");

int PCtrl_BssSppClose_Call(struct PCtrl *p, int *handle)
{
    struct SysCallResp sc = {0};
    struct SppClose_resp resp;
    struct SppClose_req req;
    int ret = 1;

    if (p != 0) {
        req.handle = *handle;
        resp.error = 3;
        if (SysCallMgr_InitSysCallRespData(&sc, p->svc->router, "BSS_SPPCRD_Close", &req,
                                           sPCtrl_BssSppClose_callDataComposeFunc, &resp,
                                           sPCtrl_BssSppClose_respDataDecompFunc) != 0)
            CDispatcher_SendError2Router(p->owner,
                "PCtrl_BssSppClose_Call(), function call SysCallMgr_InitSysCallRespData() failed.");
        else {
            switch (SysCallMgr_Send(p->sysCallMgr, &sc, 10)) {
            case 0:
                if (resp.error == 0)
                    ret = 0;
                else
                    CDispatcher_SendError2Router(p->owner,
                        "PCtrl_BssSppClose_Call(), system call BSS_SPPCRD_Close failed.");
                break;
            case 4:
                CDispatcher_SendError2Router(p->owner,
                    "PCtrl_BssSppClose_Call(), system call BSS_SPPCRD_Close timeout.");
                break;
            default:
                CDispatcher_SendError2Router(p->owner,
                    "PCtrl_BssSppClose_Call(), function call SysCallMgr_Send() failed.");
            }
        }
    }
    return ret;
}

int sPCtrl_BssSppClose_callDataComposeFunc(void *gcf, struct SppClose_req *req)
{
    int ret = 0;

    if (gcf == 0)
        ret = 2;
    else if (req == 0)
        ret = 2;
    else if (GCFStruct_AppendIntFV(gcf, "handle", req->handle) != 0)
        ret = 1;
    return ret;
}

int sPCtrl_BssSppClose_respDataDecompFunc(void *gcf, struct SppClose_resp *resp)
{
    int ret = 0;
    const char *ident = 0;

    if (gcf == 0)
        ret = 2;
    else if (resp == 0)
        ret = 2;
    else if (GCFStruct_GetIdentifier(gcf, "error", &ident) != 0)
        ret = 1;
    else if (PCtrl_BssError_fromStr(ident, resp) != 0)
        ret = 1;
    return ret;
}
