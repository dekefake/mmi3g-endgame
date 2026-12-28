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

struct SppOpen_resp {
    int handle;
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
int GCFStruct_GetIdentifier(void *gcf, const char *key, const char **ident) __asm__("GCFStruct_GetIdentifier");
int GCFStruct_GetInteger(void *gcf, const char *key, int **value) __asm__("GCFStruct_GetInteger");
int PCtrl_BssError_fromStr(const char *s, void *out) __asm__("FUN_081495c0");
int sPCtrl_BssSppOpen_respDataDecompFunc(void *gcf, void *arg) __asm__("FUN_081457ec");
int PCtrl_BssSppOpen_Call(struct PCtrl *p, int *pSvcHandle) __asm__("FUN_08145714");

int PCtrl_BssSppOpen_Call(struct PCtrl *p, int *pSvcHandle)
{
    struct SysCallResp sc = {0};
    struct SppOpen_resp resp;
    int ret = 1;

    if (p != 0) {
        if (pSvcHandle == 0)
            CDispatcher_SendError2Router(p->owner, "PCtrl_BssSppOpen_Call(), invalid parameter \"pSvcHandle\".");
        else {
            resp.handle = -1;
            resp.error = 3;
            if (SysCallMgr_InitSysCallRespData(&sc, p->svc->router, "BSS_SPPCRD_Open", 0, 0, &resp,
                                               sPCtrl_BssSppOpen_respDataDecompFunc) != 0)
                CDispatcher_SendError2Router(p->owner,
                    "PCtrl_BssSppOpen_Call(), function call SysCallMgr_InitSysCallRespData() failed.");
            else {
                switch (SysCallMgr_Send(p->sysCallMgr, &sc, 10)) {
                case 0:
                    if (resp.error == 0) {
                        ret = 0;
                        *pSvcHandle = resp.handle;
                    } else
                        CDispatcher_SendError2Router(p->owner,
                            "PCtrl_BssSppOpen_Call(), system call BSS_SPPCRD_Open failed.");
                    break;
                case 4:
                    CDispatcher_SendError2Router(p->owner,
                        "PCtrl_BssSppOpen_Call(), system call BSS_SPPCRD_Open timeout.");
                    break;
                default:
                    CDispatcher_SendError2Router(p->owner,
                        "PCtrl_BssSppOpen_Call(), function call SysCallMgr_Send() failed.");
                }
            }
        }
    }
    return ret;
}

int sPCtrl_BssSppOpen_respDataDecompFunc(void *gcf, void *arg)
{
    struct SppOpen_resp *resp = arg;
    int *handle = 0;
    int ret = 0;
    const char *ident = 0;

    if (gcf == 0)
        ret = 2;
    else if (resp == 0)
        ret = 2;
    else if (GCFStruct_GetIdentifier(gcf, "error", &ident) != 0
             || PCtrl_BssError_fromStr(ident, &resp->error) != 0
             || GCFStruct_GetInteger(gcf, "handle", &handle) != 0)
        ret = 1;
    else
        resp->handle = *handle;
    return ret;
}
