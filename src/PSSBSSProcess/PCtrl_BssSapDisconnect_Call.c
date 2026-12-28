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
    char pad0[0x108];
    int sapHandle;
};

struct SapDisconnect_req {
    int handle;
};

struct SapDisconnect_resp {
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
int sPCtrl_BssSapDisconnect_callDataComposeFunc(void *gcf, struct SapDisconnect_req *req) __asm__("FUN_08146264");
int sPCtrl_BssSapDisconnect_respDataDecompFunc(void *gcf, struct SapDisconnect_resp *resp) __asm__("FUN_081462a0");
int PCtrl_BssSapDisconnect_Call(struct PCtrl *p, struct PCtrl_inst *inst) __asm__("FUN_08146184");

int PCtrl_BssSapDisconnect_Call(struct PCtrl *p, struct PCtrl_inst *inst)
{
    struct SysCallResp sc = {0};
    struct SapDisconnect_resp resp;
    struct SapDisconnect_req req;
    int ret = 1;

    if (p != 0) {
        if (inst == 0)
            CDispatcher_SendError2Router(p->owner, "PCtrl_BssSapDisconnect_Call(), invalid parameter \"pInstData\".");
        else {
            req.handle = inst->sapHandle;
            resp.error = 3;
            if (SysCallMgr_InitSysCallRespData(&sc, p->svc->router, "BSS_SAP_Disconnect", &req,
                                               sPCtrl_BssSapDisconnect_callDataComposeFunc, &resp,
                                               sPCtrl_BssSapDisconnect_respDataDecompFunc) != 0)
                CDispatcher_SendError2Router(p->owner,
                    "PCtrl_BssSapDisconnect_Call(), function call SysCallMgr_InitSysCallRespData() failed.");
            else {
                switch (SysCallMgr_Send(p->sysCallMgr, &sc, 30)) {
                case 0:
                    if (resp.error != 0)
                        CDispatcher_SendError2Router(p->owner,
                            "PCtrl_BssSapDisconnect_Call(), system call BSS_SAP_Disconnect failed.");
                    else
                        ret = 0;
                    break;
                case 4:
                    CDispatcher_SendError2Router(p->owner,
                        "PCtrl_BssSapDisconnect_Call(), system call BSS_SAP_Disconnect timeout.");
                    break;
                default:
                    CDispatcher_SendError2Router(p->owner,
                        "PCtrl_BssSapDisconnect_Call(), function call SysCallMgr_Send() failed.");
                }
            }
        }
    }
    return ret;
}

int sPCtrl_BssSapDisconnect_callDataComposeFunc(void *gcf, struct SapDisconnect_req *req)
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
