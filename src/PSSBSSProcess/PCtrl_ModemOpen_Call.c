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
    char pad10c[0x12c - 0x10c];
    int maxRead;
    int maxWrite;
};

struct ModemOpen_req {
    void *owner;
    int handle;
    int maxRead;
    int maxWrite;
    char *readCallName;
    char *writeCallName;
};

struct ModemOpen_resp {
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
int PCtrl_GetModemResultID(const char *s, int *out) __asm__("FUN_08149828");
int sPCtrl_ModemOpen_callDataComposeFunc(void *gcf, struct ModemOpen_req *req) __asm__("FUN_08148234");
int sPCtrl_ModemOpen_respDataDecompFunc(void *gcf, struct ModemOpen_resp *resp) __asm__("FUN_0814831c");
int PCtrl_ModemOpen_Call(struct PCtrl *p, struct PCtrl_inst *pInstData, struct PCtrl_inst *pPhone) __asm__("FUN_08147fb4");

extern const char str_empty[] __asm__("d_0833b0b0");

int PCtrl_ModemOpen_Call(struct PCtrl *p, struct PCtrl_inst *pInstData, struct PCtrl_inst *pPhone)
{
    struct ModemOpen_req req;
    struct SysCallResp sc;
    char name[64];
    char readName[64];
    char writeName[64];
    struct ModemOpen_resp resp;
    int ret = 1;

    memset(&sc, 0, sizeof(sc));
    name[0] = str_empty[0];
    memset(name + 1, 0, sizeof(name) - 1);
    readName[0] = str_empty[0];
    memset(readName + 1, 0, sizeof(readName) - 1);
    {
        char *w = writeName;

        *w = str_empty[0];
        memset(w + 1, 0, sizeof(writeName) - 1);
    }
    if (p != 0) {
        if (pInstData == 0)
            CDispatcher_SendError2Router(p->owner, "PCtrl_ModemOpen_Call(), invalid parameter \"pInstData\".");
        else if (pInstData->pServiceCfg == 0)
            CDispatcher_SendError2Router(p->owner,
                "PCtrl_ModemOpen_Call(), invalid parameter \"pInstData->pServiceCfg\".");
        else {
            StarRec_PAL_memset(&req, 0, sizeof(req));
            StarRec_PAL_memset(&resp, 0, sizeof(resp));
            req.owner = p->owner;
            if (pPhone != 0) {
                if (StarRec_PAL_strlen(pInstData->name) + StarRec_PAL_strlen("_ModemReadData") > 63)
                    CDispatcher_SendError2Router(p->owner, "PCtrl_ModemOpen_Call(), read call name too long.");
                else {
                    StarRec_PAL_strcpy(readName, pPhone->name);
                    StarRec_PAL_strcat(readName, "_ModemReadData");
                    req.readCallName = readName;
                }
                if (StarRec_PAL_strlen(pInstData->name) + StarRec_PAL_strlen("_ModemWriteData") > 63)
                    CDispatcher_SendError2Router(p->owner, "PCtrl_ModemOpen_Call(), write call name too long.");
                else {
                    StarRec_PAL_strcpy(writeName, pPhone->name);
                    StarRec_PAL_strcat(writeName, "_ModemWriteData");
                    req.writeCallName = writeName;
                }
                req.maxRead = pPhone->maxRead;
                req.maxWrite = pPhone->maxWrite;
                req.handle = 1;
            } else {
                req.writeCallName = pInstData->pServiceCfg->writeCallName;
                req.readCallName = pInstData->pServiceCfg->readCallName;
                req.maxRead = pInstData->maxRead;
                req.maxWrite = pInstData->maxWrite;
                req.handle = pInstData->handle;
            }
            resp.owner = p->owner;
            resp.result = 0;
            if (StarRec_PAL_strlen(pInstData->name) + StarRec_PAL_strlen("_Open") > 63)
                CDispatcher_SendError2Router(p->owner, "PCtrl_ModemOpen_Call(), system call name too long.");
            else {
                StarRec_PAL_strcpy(name, pInstData->name);
                StarRec_PAL_strcat(name, "_Open");
                if (SysCallMgr_InitSysCallRespData(&sc, p->svc->router, name, &req,
                                                   sPCtrl_ModemOpen_callDataComposeFunc, &resp,
                                                   sPCtrl_ModemOpen_respDataDecompFunc) != 0)
                    CDispatcher_SendError2Router(p->owner,
                        "PCtrl_ModemOpen_Call(), function call SysCallMgr_InitSysCallRespData() failed.");
                else {
                    switch (SysCallMgr_Send(p->sysCallMgr, &sc, 60)) {
                    case 0:
                        if (resp.result == 1)
                            ret = 0;
                        else
                            CDispatcher_SendError2Router(p->owner,
                                "PCtrl_ModemOpen_Call(), system call <modem>_Open failed.");
                        break;
                    case 4:
                        CDispatcher_SendError2Router(p->owner,
                            "PCtrl_ModemOpen_Call(), system call <modem>_Open timeout.");
                        break;
                    default:
                        CDispatcher_SendError2Router(p->owner,
                            "PCtrl_ModemOpen_Call(), function call SysCallMgr_Send() failed.");
                    }
                }
            }
        }
    }
    return ret;
}

int sPCtrl_ModemOpen_callDataComposeFunc(void *gcf, struct ModemOpen_req *req)
{
    int busy;
    int ret = 0;

    asm ("" : "=r" (busy));
    if (req == 0 || req->owner == 0)
        ret = 2;
    else if (gcf == 0) {
        ret = 2;
        CDispatcher_SendError2Router(req->owner,
            "sPCtrl_ModemOpen_callDataComposeFunc(), invalid parameter \"pCallGCFStruct\".");
    } else if (GCFStruct_AppendIntFV(gcf, "handle", req->handle) != 0) {
        ret = 1;
        CDispatcher_SendError2Router(req->owner,
            "sPCtrl_ModemOpen_callDataComposeFunc(), function call GCFStruct_AppendIntFV(handle) failed.");
    } else if (GCFStruct_AppendIntFV(gcf, "max_read", req->maxRead) != 0) {
        ret = 1;
        CDispatcher_SendError2Router(req->owner,
            "sPCtrl_ModemOpen_callDataComposeFunc(), function call GCFStruct_AppendIntFV(max_read) failed.");
    } else if (GCFStruct_AppendIntFV(gcf, "max_write", req->maxWrite) != 0) {
        ret = 1;
        CDispatcher_SendError2Router(req->owner,
            "sPCtrl_ModemOpen_callDataComposeFunc(), function call GCFStruct_AppendIntFV(max_write) failed.");
    } else if (GCFStruct_AppendStringFV(gcf, "write_call_name", req->writeCallName) != 0) {
        ret = 1;
        CDispatcher_SendError2Router(req->owner,
            "sPCtrl_ModemOpen_callDataComposeFunc(), function call GCFStruct_AppendStringFV(write_call_name) failed.");
    } else if (GCFStruct_AppendStringFV(gcf, "read_call_name", req->readCallName) != 0) {
        ret = 1;
        CDispatcher_SendError2Router(req->owner,
            "sPCtrl_ModemOpen_callDataComposeFunc(), function call GCFStruct_AppendStringFV(read_call_name) failed.");
    }
    asm volatile ("" : : "r" (busy));
    return ret;
}

int sPCtrl_ModemOpen_respDataDecompFunc(void *gcf, struct ModemOpen_resp *resp)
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
            "sPCtrl_ModemOpen_respDataDecompFunc(), invalid parameter \"pRespGCFStruct\".");
    } else if (GCFStruct_GetIdentifier(gcf, "result", &ident) != 0) {
        ret = 1;
        CDispatcher_SendError2Router(resp->owner,
            "sPCtrl_ModemOpen_respDataDecompFunc(), function call GCFStruct_GetIdentifier(result) failed.");
    } else if (PCtrl_GetModemResultID(ident, &resp->result) != 0) {
        ret = 1;
        CDispatcher_SendError2Router(resp->owner,
            "sPCtrl_ModemOpen_respDataDecompFunc(), function call PCtrl_GetModemResultID() failed.");
    }
    asm volatile ("" : : "r" (busy));
    return ret;
}
