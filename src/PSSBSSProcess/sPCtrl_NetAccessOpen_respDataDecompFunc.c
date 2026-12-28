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
int sPCtrl_NetAccessOpen_respDataDecompFunc(void *gcf, void *arg) __asm__("FUN_081473ac");
int PCtrl_NetAccessOpen_Call(struct PCtrl *m, char *pDevice, int *pSvcHandle, int *pDlci, int *pMaxRead,
                             int *pMaxWrite) __asm__("FUN_08147250");

int sPCtrl_NetAccessOpen_respDataDecompFunc(void *gcf, void *arg)
{
    struct NetAccessOpen_resp *resp = arg;
    const char *ident;
    int *handle = 0;
    int *dlci = 0;
    int *maxRead = 0;
    int *maxWrite = 0;
    int ret = 0;

    ident = 0;

    if (gcf == 0)
        ret = 2;
    else if (resp == 0)
        ret = 2;
    else if (GCFStruct_GetIdentifier(gcf, "result", &ident) != 0) ret = 1;
    else if (PCtrl_NetAccessResultToValue(ident, &resp->result) != 0) ret = 1;
    else if (GCFStruct_GetInteger(gcf, "handle", &handle) != 0) ret = 1;
    else if (GCFStruct_GetInteger(gcf, "dlci", &dlci) != 0) ret = 1;
    else if (GCFStruct_GetInteger(gcf, "max_read", &maxRead) != 0) ret = 1;
    else if (GCFStruct_GetInteger(gcf, "max_write", &maxWrite) != 0) ret = 1;
    else {
        resp->dlci = *dlci;
        resp->handle = *handle;
        resp->maxRead = *maxRead;
        resp->maxWrite = *maxWrite;
    }
    return ret;
}
