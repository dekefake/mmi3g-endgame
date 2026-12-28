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

struct PCtrl_svcCfg {
    int type;
    char *readCallName;
    char *writeCallName;
};

struct PCtrl_inst {
    int f0;
    char name[0x40];
    char pad44[0xb8 - 0x44];
    struct PCtrl_svcCfg *pServiceCfg;
    char padbc[0x108 - 0xbc];
    int handle;
    char pad10c[0x128 - 0x10c];
    int f128;
};

struct DunGWOpen_req {
    void *owner;
    int terminalHandle;
    char *terminalReadCallName;
    char *terminalWriteCallName;
    int gwHandle;
    char *gwReadCallName;
    char *gwWriteCallName;
};

struct DunGWOpen_resp {
    void *owner;
    int result;
};

struct SysCallResp {
    char data[0x18];
};

void *memset(void *d, int c, unsigned n) __asm__("memset");
void *StarRec_PAL_memset(void *d, int c, unsigned int n) __asm__("StarRec_PAL_memset");
unsigned int StarRec_PAL_strlen(const char *s) __asm__("StarRec_PAL_strlen");
char *StarRec_PAL_strcpy(char *d, const char *s) __asm__("StarRec_PAL_strcpy");
char *StarRec_PAL_strcat(char *dst, const char *src) __asm__("StarRec_PAL_strcat");
int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int SysCallMgr_InitSysCallRespData(struct SysCallResp *r, void *router, const char *name, void *req,
                                   void *composeFunc, void *resp, void *decompFunc) __asm__("SysCallMgr_InitSysCallRespData");
int SysCallMgr_Send(void *mgr, struct SysCallResp *r, int timeout) __asm__("SysCallMgr_Send");
int GCFStruct_AppendStringFV(void *gcf, const char *ident, const char *value) __asm__("GCFStruct_AppendStringFV");
int GCFStruct_AppendIntFV(void *gcf, const char *ident, int value) __asm__("GCFStruct_AppendIntFV");
int GCFStruct_GetIdentifier(void *gcf, const char *key, const char **ident) __asm__("GCFStruct_GetIdentifier");
int PCtrl_GetDunGWResultID(const char *s, int *out) __asm__("FUN_0814987c");
int sPCtrl_DunGWOpen_callDataComposeFunc(void *gcf, struct DunGWOpen_req *req) __asm__("FUN_08148d90");
int sPCtrl_DunGWOpen_respDataDecompFunc(void *gcf, struct DunGWOpen_resp *resp) __asm__("FUN_08148e98");
int PCtrl_DunGWOpen_Call(struct PCtrl *p, const char *pDunGWCompName, struct PCtrl_inst *pTerminalInstData,
                         struct PCtrl_inst *pGWInstData) __asm__("FUN_08148bb0");

int PCtrl_DunGWOpen_Call(struct PCtrl *p, const char *pDunGWCompName, struct PCtrl_inst *pTerminalInstData,
                         struct PCtrl_inst *pGWInstData)
{
    struct DunGWOpen_req req;
    struct SysCallResp sc;
    struct DunGWOpen_resp resp;
    int ret = 1;

    memset(&sc, 0, sizeof(sc));
    char name[64] = "";
    if (p != 0) {
        if (pDunGWCompName == 0)
            CDispatcher_SendError2Router(p->owner, "PCtrl_DunGWOpen_Call(), invalid parameter \"pDunGWCompName\".");
        else if (pTerminalInstData == 0)
            CDispatcher_SendError2Router(p->owner, "PCtrl_DunGWOpen_Call(), invalid parameter \"pTerminalInstData\".");
        else if (pTerminalInstData->pServiceCfg == 0)
            CDispatcher_SendError2Router(p->owner,
                "PCtrl_DunGWOpen_Call(), invalid parameter \"pTerminalInstData->pServiceCfg\".");
        else if (pGWInstData == 0)
            CDispatcher_SendError2Router(p->owner, "PCtrl_DunGWOpen_Call(), invalid parameter \"pGWInstData\".");
        else if (pGWInstData->pServiceCfg == 0)
            CDispatcher_SendError2Router(p->owner,
                "PCtrl_DunGWOpen_Call(), invalid parameter \"pGWInstData->pServiceCfg\".");
        else {
            StarRec_PAL_memset(&req, 0, sizeof(req));
            StarRec_PAL_memset(&resp, 0, sizeof(resp));
            req.owner = p->owner;
            req.terminalHandle = pTerminalInstData->handle;
            req.terminalReadCallName = pTerminalInstData->pServiceCfg->readCallName;
            req.terminalWriteCallName = pTerminalInstData->pServiceCfg->writeCallName;
            req.gwHandle = pTerminalInstData->f128;
            req.gwReadCallName = pGWInstData->pServiceCfg->readCallName;
            req.gwWriteCallName = pGWInstData->pServiceCfg->writeCallName;
            resp.owner = p->owner;
            resp.result = 2;
            if (StarRec_PAL_strlen(pDunGWCompName) + StarRec_PAL_strlen("_Open") > 63)
                CDispatcher_SendError2Router(p->owner, "PCtrl_DunGWOpen_Call(), system call name too long.");
            else {
                StarRec_PAL_strcpy(name, pDunGWCompName);
                StarRec_PAL_strcat(name, "_Open");
                if (SysCallMgr_InitSysCallRespData(&sc, p->svc->router, name, &req,
                                                   sPCtrl_DunGWOpen_callDataComposeFunc, &resp,
                                                   sPCtrl_DunGWOpen_respDataDecompFunc) != 0)
                    CDispatcher_SendError2Router(p->owner,
                        "PCtrl_DunGWOpen_Call(), function call SysCallMgr_InitSysCallRespData() failed.");
                else {
                    switch (SysCallMgr_Send(p->sysCallMgr, &sc, 60)) {
                    case 0:
                        if (resp.result == 0)
                            ret = 0;
                        else
                            CDispatcher_SendError2Router(p->owner,
                                "PCtrl_DunGWOpen_Call(), system call <modem>_Open failed.");
                        break;
                    case 4:
                        CDispatcher_SendError2Router(p->owner,
                            "PCtrl_DunGWOpen_Call(), system call <modem>_Open timeout.");
                        break;
                    default:
                        CDispatcher_SendError2Router(p->owner,
                            "PCtrl_DunGWOpen_Call(), function call SysCallMgr_Send() failed.");
                    }
                }
            }
        }
    }
    return ret;
}

int sPCtrl_DunGWOpen_callDataComposeFunc(void *gcf, struct DunGWOpen_req *req)
{
    int busy;
    int ret = 0;

    asm ("" : "=r" (busy));
    if (req == 0 || req->owner == 0)
        ret = 2;
    else if (gcf == 0) {
        ret = 2;
        CDispatcher_SendError2Router(req->owner,
            "sPCtrl_DunGWOpen_callDataComposeFunc(), invalid parameter \"pCallGCFStruct\".");
    } else if (GCFStruct_AppendIntFV(gcf, "terminal_handle", req->terminalHandle) != 0) {
        ret = 1;
        CDispatcher_SendError2Router(req->owner,
            "sPCtrl_DunGWOpen_callDataComposeFunc(), function call GCFStruct_AppendIntFV(terminal_handle) failed.");
    } else if (GCFStruct_AppendStringFV(gcf, "terminal_read_call_name", req->terminalReadCallName) != 0) {
        ret = 1;
        CDispatcher_SendError2Router(req->owner,
            "sPCtrl_DunGWOpen_callDataComposeFunc(), function call GCFStruct_AppendStringFV(terminal_read_call_name) failed.");
    } else if (GCFStruct_AppendStringFV(gcf, "terminal_write_call_name", req->terminalWriteCallName) != 0) {
        ret = 1;
        CDispatcher_SendError2Router(req->owner,
            "sPCtrl_DunGWOpen_callDataComposeFunc(), function call GCFStruct_AppendStringFV(terminal_write_call_name) failed.");
    } else if (GCFStruct_AppendIntFV(gcf, "gw_handle", req->gwHandle) != 0) {
        ret = 1;
        CDispatcher_SendError2Router(req->owner,
            "sPCtrl_DunGWOpen_callDataComposeFunc(), function call GCFStruct_AppendIntFV(gw_handle) failed.");
    } else if (GCFStruct_AppendStringFV(gcf, "gw_read_call_name", req->gwReadCallName) != 0) {
        ret = 1;
        CDispatcher_SendError2Router(req->owner,
            "sPCtrl_DunGWOpen_callDataComposeFunc(), function call GCFStruct_AppendStringFV(gw_read_call_name) failed.");
    } else if (GCFStruct_AppendStringFV(gcf, "gw_write_call_name", req->gwWriteCallName) != 0) {
        ret = 1;
        CDispatcher_SendError2Router(req->owner,
            "sPCtrl_DunGWOpen_callDataComposeFunc(), function call GCFStruct_AppendStringFV(gw_write_call_name) failed.");
    }
    asm volatile ("" : : "r" (busy));
    return ret;
}

int sPCtrl_DunGWOpen_respDataDecompFunc(void *gcf, struct DunGWOpen_resp *resp)
{
    int busy;
    const char *ident;
    int ret = 0;

    ident = 0;
    asm ("" : "=r" (busy));
    if (resp == 0 || resp->owner == 0)
        ret = 2;
    else if (gcf == 0) {
        ret = 2;
        CDispatcher_SendError2Router(resp->owner,
            "sPCtrl_DunGWOpen_respDataDecompFunc(), invalid parameter \"pRespGCFStruct\".");
    } else if (GCFStruct_GetIdentifier(gcf, "result", &ident) != 0) {
        ret = 1;
        CDispatcher_SendError2Router(resp->owner,
            "sPCtrl_DunGWOpen_respDataDecompFunc(), function call GCFStruct_GetIdentifier(result) failed.");
    } else if (PCtrl_GetDunGWResultID(ident, &resp->result) != 0) {
        ret = 1;
        CDispatcher_SendError2Router(resp->owner,
            "sPCtrl_DunGWOpen_respDataDecompFunc(), function call PCtrl_GetDunGWResultID() failed.");
    }
    asm volatile ("" : : "r" (busy));
    return ret;
}
