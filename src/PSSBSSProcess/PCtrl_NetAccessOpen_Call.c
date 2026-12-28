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

struct NetAccessOpen_req {
    void *pDevice;
};

struct NetAccessOpen_resp {
    int handle;
    int dlci;
    int maxRead;
    int maxWrite;
    int result;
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
int GCFStruct_AppendStringFV(void *gcf, const char *ident, const char *value) __asm__("GCFStruct_AppendStringFV");
int GCFStruct_GetIdentifier(void *gcf, const char *ident, const char **out) __asm__("GCFStruct_GetIdentifier");
int GCFStruct_GetInteger(void *gcf, const char *key, int **value) __asm__("GCFStruct_GetInteger");
int PCtrl_NetAccessResultToValue(const char *name, int *out) __asm__("FUN_08149780");
int sPCtrl_NetAccessOpen_callDataComposeFunc(void *gcf, struct NetAccessOpen_req *req) __asm__("FUN_08147370");
int sPCtrl_NetAccessOpen_respDataDecompFunc(void *gcf, struct NetAccessOpen_resp *resp) __asm__("FUN_081473ac");
int PCtrl_NetAccessOpen_Call(struct PCtrl *m, char *pDevice, int *pSvcHandle, int *pDlci, int *pMaxRead,
                             int *pMaxWrite) __asm__("FUN_08147250");

int PCtrl_NetAccessOpen_Call(struct PCtrl *m, char *pDevice, int *pSvcHandle, int *pDlci, int *pMaxRead,
                             int *pMaxWrite)
{
    int ret = 1;
    struct NetAccessOpen_resp resp;
    struct SysCallResp sc;
    struct NetAccessOpen_req req;

    memset(&sc, 0, sizeof(sc));
    if (m != 0) {
        if (pDevice == 0)
            CDispatcher_SendError2Router(m->owner, "PCtrl_NetAccessOpen_Call(), invalid parameter \"pDevice\".");
        else if (pSvcHandle == 0)
            CDispatcher_SendError2Router(m->owner, "PCtrl_NetAccessOpen_Call(), invalid parameter \"pSvcHandle\".");
        else {
            resp.handle = -1;
            resp.dlci = 0;
            resp.maxRead = -1;
            resp.maxWrite = -1;
            resp.result = 4;
            req.pDevice = pDevice;
            if (SysCallMgr_InitSysCallRespData(&sc, m->svc->router, "NetAccess_Open", &req,
                                               sPCtrl_NetAccessOpen_callDataComposeFunc, &resp,
                                               sPCtrl_NetAccessOpen_respDataDecompFunc) != 0)
                CDispatcher_SendError2Router(m->owner,
                    "PCtrl_NetAccessOpen_Call(), function call SysCallMgr_InitSysCallRespData() failed.");
            else {
                switch (SysCallMgr_Send(m->sysCallMgr, &sc, 10)) {
                case 0:
                    if (resp.result == 0) {
                        *pSvcHandle = resp.handle;
                        *pDlci = resp.dlci;
                        *pMaxRead = resp.maxRead;
                        *pMaxWrite = resp.maxWrite;
                        ret = 0;
                    } else
                        CDispatcher_SendInfo2Router(m->owner,
                            "PCtrl_NetAccessOpen_Call(), system call NetAccess_Open failed.");
                    break;
                case 4:
                    CDispatcher_SendError2Router(m->owner,
                        "PCtrl_NetAccessOpen_Call(), system call NetAccess_Open timeout.");
                    break;
                default:
                    CDispatcher_SendError2Router(m->owner,
                        "PCtrl_NetAccessOpen_Call(), function call SysCallMgr_Send() failed.");
                }
            }
        }
    }
    return ret;
}

int sPCtrl_NetAccessOpen_callDataComposeFunc(void *gcf, struct NetAccessOpen_req *req)
{
    int ret = 0;

    if (gcf == 0)
        ret = 2;
    else if (req == 0)
        ret = 2;
    else if (GCFStruct_AppendStringFV(gcf, "device", req->pDevice) != 0)
        ret = 1;
    return ret;
}
