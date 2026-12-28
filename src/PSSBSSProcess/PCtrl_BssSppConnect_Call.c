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

struct PCtrl_inst {
    char pad0[0x138];
    char address[1];
};

struct SppConnect_req {
    char *address;
    int handle;
};

struct SppConnect_resp {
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
int GCFStruct_AppendStringFV(void *gcf, const char *ident, const char *value) __asm__("GCFStruct_AppendStringFV");
int GCFStruct_GetIdentifier(void *gcf, const char *key, const char **ident) __asm__("GCFStruct_GetIdentifier");
int PCtrl_BssError_fromStr(const char *s, void *out) __asm__("FUN_081495c0");
int sPCtrl_BssSppConnect_callDataComposeFunc(void *gcf, struct SppConnect_req *req) __asm__("FUN_08145ab4");
int sPCtrl_BssSppConnect_respDataDecompFunc(void *gcf, struct SppConnect_resp *resp) __asm__("FUN_08145b10");
int PCtrl_BssSppConnect_Call(struct PCtrl *p, struct PCtrl_inst *inst, int *handle) __asm__("FUN_081459cc");

int PCtrl_BssSppConnect_Call(struct PCtrl *p, struct PCtrl_inst *inst, int *handle)
{
    struct SysCallResp sc = {0};
    struct SppConnect_req req;
    struct SppConnect_resp resp;
    int ret = 1;

    if (p != 0) {
        if (inst == 0)
            CDispatcher_SendError2Router(p->owner, "PCtrl_BssSppConnect_Call(), invalid parameter \"pInstData\".");
        else {
            req.handle = *handle;
            req.address = inst->address;
            resp.error = 3;
            if (SysCallMgr_InitSysCallRespData(&sc, p->svc->router, "BSS_SPPCRD_Connect", &req,
                                               sPCtrl_BssSppConnect_callDataComposeFunc, &resp,
                                               sPCtrl_BssSppConnect_respDataDecompFunc) != 0)
                CDispatcher_SendError2Router(p->owner,
                    "PCtrl_BssSppConnect_Call(), function call SysCallMgr_InitSysCallRespData() failed.");
            else {
                switch (SysCallMgr_Send(p->sysCallMgr, &sc, 60)) {
                case 0:
                    if (resp.error != 0)
                        CDispatcher_SendError2Router(p->owner,
                            "PCtrl_BssSppConnect_Call(), system call BSS_SPPCRD_Connect failed.");
                    else
                        ret = 0;
                    break;
                case 4:
                    CDispatcher_SendError2Router(p->owner,
                        "PCtrl_BssSppConnect_Call(), system call BSS_SPPCRD_Connect timeout.");
                    break;
                default:
                    CDispatcher_SendError2Router(p->owner,
                        "PCtrl_BssSppConnect_Call(), function call SysCallMgr_Send() failed.");
                }
            }
        }
    }
    return ret;
}

int sPCtrl_BssSppConnect_callDataComposeFunc(void *gcf, struct SppConnect_req *arg)
{
    struct SppConnect_req *req = arg;
    int ret = 0;

    if (gcf == 0)
        ret = 2;
    else if (req == 0)
        ret = 2;
    else if (GCFStruct_AppendStringFV(gcf, "address", req->address) != 0)
        ret = 1;
    else if (GCFStruct_AppendIntFV(gcf, "handle", req->handle) != 0)
        ret = 1;
    return ret;
}

int sPCtrl_BssSppConnect_respDataDecompFunc(void *gcf, struct SppConnect_resp *resp)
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
