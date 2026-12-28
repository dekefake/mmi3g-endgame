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

struct BssDunGWAccept_req {
    void *owner;
    void *pAddress;
};

struct BssDunGWAccept_resp {
    void *owner;
    int error;
    int handle;
};

struct SysCallResp {
    char data[0x18];
};

void *memset(void *d, int c, unsigned n) __asm__("memset");
void *StarRec_PAL_memset(void *d, int c, unsigned n) __asm__("StarRec_PAL_memset");
int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int SysCallMgr_InitSysCallRespData(struct SysCallResp *r, void *router, const char *name, void *req,
                                   void *composeFunc, void *resp, void *decompFunc) __asm__("SysCallMgr_InitSysCallRespData");
int SysCallMgr_Send(void *mgr, struct SysCallResp *r, int timeout) __asm__("SysCallMgr_Send");
int GCFStruct_AppendStringFV(void *gcf, const char *ident, const char *value) __asm__("GCFStruct_AppendStringFV");
int GCFStruct_GetIdentifier(void *gcf, const char *key, const char **ident) __asm__("GCFStruct_GetIdentifier");
int GCFStruct_GetInteger(void *gcf, const char *key, int **value) __asm__("GCFStruct_GetInteger");
int PCtrl_GetBssDunResultID(const char *s, int *out) __asm__("FUN_0814980c");
int sPCtrl_BssDunGWAccept_callDataComposeFunc(void *gcf, struct BssDunGWAccept_req *req) __asm__("FUN_08148898");
int sPCtrl_BssDunGWAccept_respDataDecompFunc(void *gcf, struct BssDunGWAccept_resp *resp) __asm__("FUN_08148900");
int PCtrl_BssDunGWAccept_Call(struct PCtrl *m, char *pAddress, int *pSvcHandle) __asm__("FUN_08148780");

int PCtrl_BssDunGWAccept_Call(struct PCtrl *m, char *pAddress, int *pSvcHandle)
{
    struct BssDunGWAccept_resp resp;
    struct SysCallResp sc;
    struct BssDunGWAccept_req req;
    int ret = 1;

    memset(&sc, 0, sizeof(sc));
    if (m != 0) {
        if (pAddress == 0)
            CDispatcher_SendError2Router(m->owner, "PCtrl_BssDunGWAccept_Call(), invalid parameter \"pAddress\".");
        else if (pSvcHandle == 0)
            CDispatcher_SendError2Router(m->owner, "PCtrl_BssDunGWAccept_Call(), invalid parameter \"pSvcHandle\".");
        else {
            StarRec_PAL_memset(&req, 0, sizeof(req));
            StarRec_PAL_memset(&resp, 0, sizeof(resp));
            req.pAddress = pAddress;
            req.owner = m->owner;
            resp.owner = m->owner;
            resp.handle = -1;
            resp.error = 2;
            if (SysCallMgr_InitSysCallRespData(&sc, m->svc->router, "BSS_DUNGW_Accept", &req,
                                               sPCtrl_BssDunGWAccept_callDataComposeFunc, &resp,
                                               sPCtrl_BssDunGWAccept_respDataDecompFunc) != 0)
                CDispatcher_SendError2Router(m->owner,
                    "PCtrl_BssDunGWAccept_Call(), function call SysCallMgr_InitSysCallRespData() failed.");
            else {
                switch (SysCallMgr_Send(m->sysCallMgr, &sc, 60)) {
                case 0:
                    if (resp.error != 0)
                        CDispatcher_SendError2Router(m->owner,
                            "PCtrl_BssDunGWAccept_Call(), system call BSS_DUNGW_Accept failed.");
                    else {
                        *pSvcHandle = resp.handle;
                        ret = 0;
                    }
                    break;
                case 4:
                    CDispatcher_SendError2Router(m->owner,
                        "PCtrl_BssDunGWAccept_Call(), system call BSS_DUNGW_Accept timeout.");
                    break;
                default:
                    CDispatcher_SendError2Router(m->owner,
                        "PCtrl_BssDunGWAccept_Call(), function call SysCallMgr_Send() failed.");
                }
            }
        }
    }
    return ret;
}

int sPCtrl_BssDunGWAccept_callDataComposeFunc(void *gcf, struct BssDunGWAccept_req *req)
{
    register int ret asm ("r8") = 0;

    if (req == 0 || req->owner == 0)
        ret = 2;
    else if (gcf == 0) {
        ret = 2;
        CDispatcher_SendError2Router(req->owner,
            "sPCtrl_BssDunGWAccept_callDataComposeFunc(), invalid parameter \"pCallGCFStruct\".");
    } else if (GCFStruct_AppendStringFV(gcf, "address", req->pAddress) != 0) {
        ret = 1;
        CDispatcher_SendError2Router(req->owner,
            "sPCtrl_BssDunGWAccept_callDataComposeFunc(), function call GCFStruct_AppendStringFV(address) failed.");
    }
    return ret;
}

int sPCtrl_BssDunGWAccept_respDataDecompFunc(void *gcf, struct BssDunGWAccept_resp *resp)
{
    int busy;
    int ret = 0;
    const char *ident;
    int *handle;

    ident = 0;
    handle = 0;
    asm ("" : "=r" (busy));
    if (resp == 0 || resp->owner == 0)
        ret = 2;
    else if (gcf == 0) {
        ret = 2;
        CDispatcher_SendError2Router(resp->owner,
            "sPCtrl_BssDunGWAccept_respDataDecompFunc(), invalid parameter \"pRespGCFStruct\".");
    } else if (GCFStruct_GetIdentifier(gcf, "error", &ident) != 0) {
        ret = 1;
        CDispatcher_SendError2Router(resp->owner,
            "sPCtrl_BssDunGWAccept_respDataDecompFunc(), function call GCFStruct_GetIdentifier(error) failed.");
    } else if (PCtrl_GetBssDunResultID(ident, &resp->error) != 0) {
        ret = 1;
        CDispatcher_SendError2Router(resp->owner,
            "sPCtrl_BssDunGWAccept_respDataDecompFunc(), function call PCtrl_GetBssDunResultID() failed.");
    } else if (resp->error == 0) {
        if (GCFStruct_GetInteger(gcf, "handle", &handle) != 0) {
            ret = 1;
            CDispatcher_SendError2Router(resp->owner,
                "sPCtrl_BssDunGWAccept_respDataDecompFunc(), function call GCFStruct_GetIdentifier(handle) failed.");
        } else {
            resp->handle = *handle;
            asm volatile ("" : : "r" (busy));
        }
    }
    return ret;
}
