/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct MCtrl_inst {
    char pad0[0x16c];
    int handle;
};

struct MCtrl_svc {
    int f0;
    const char *router;
};

struct MCtrl {
    void *owner;
    struct MCtrl_svc *svc;
    char pad8[0x18 - 8];
    void *sysCallMgr;
};

struct A2dpReconfigureAccept_req {
    void *owner;
    int handle;
};

struct A2dpReconfigureAccept_resp {
    void *owner;
    int result;
    int reason;
};

struct SysCallResp {
    char data[0x18];
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
void *StarRec_PAL_memset(void *d, int c, unsigned n) __asm__("StarRec_PAL_memset");
int SysCallMgr_InitSysCallRespData(struct SysCallResp *r, void *router, const char *name, void *req,
                                   void *composeFunc, void *resp, void *decompFunc) __asm__("SysCallMgr_InitSysCallRespData");
int SysCallMgr_Send(void *mgr, struct SysCallResp *r, int timeout) __asm__("SysCallMgr_Send");
int sMCtrl_BssA2dpReconfigureAccept_callDataComposeFunc(void *gcf, struct A2dpReconfigureAccept_req *req) __asm__("FUN_0822c468");
int sMCtrl_BssA2dpReconfigureAccept_respDataDecompFunc(void *gcf, struct A2dpReconfigureAccept_resp *resp) __asm__("FUN_0822c4d0");
int MCtrl_BssA2dpReconfigureAccept_Call(struct MCtrl *m, struct MCtrl_inst *inst) __asm__("FUN_0822c360");

int MCtrl_BssA2dpReconfigureAccept_Call(struct MCtrl *m, struct MCtrl_inst *inst)
{
    int ret = 1;
    struct A2dpReconfigureAccept_resp resp;
    struct SysCallResp sc = {0};
    struct A2dpReconfigureAccept_req req;

    if (m != 0) {
        if (inst == 0)
            CDispatcher_SendError2Router(m->owner,
                "MCtrl_BssA2dpReconfigureAccept_Call(), invalid parameter \"pInstData\".");
        else {
            StarRec_PAL_memset(&req, 0, sizeof(req));
            StarRec_PAL_memset(&resp, 0, sizeof(resp));
            req.owner = m->owner;
            req.handle = inst->handle;
            resp.owner = m->owner;
            resp.result = ret;
            resp.reason = 0;
            if (SysCallMgr_InitSysCallRespData(&sc, m->svc->router, "BSS_A2DP_ReconfigureAccept", &req,
                                               sMCtrl_BssA2dpReconfigureAccept_callDataComposeFunc, &resp,
                                               sMCtrl_BssA2dpReconfigureAccept_respDataDecompFunc) != 0)
                CDispatcher_SendError2Router(m->owner,
                    "MCtrl_BssA2dpReconfigureAccept_Call(), function call SysCallMgr_InitSysCallRespData() failed.");
            else {
                switch (SysCallMgr_Send(m->sysCallMgr, &sc, 60)) {
                case 0:
                    if (resp.result != 0)
                        CDispatcher_SendError2Router(m->owner,
                            "MCtrl_BssA2dpReconfigureAccept_Call(), system call BSS_A2DP_ReconfigureAccept failed.");
                    else
                        ret = 0;
                    break;
                case 4:
                    CDispatcher_SendError2Router(m->owner,
                        "MCtrl_BssA2dpReconfigureAccept_Call(), system call BSS_A2DP_ReconfigureAccept timeout.");
                    break;
                default:
                    CDispatcher_SendError2Router(m->owner,
                        "MCtrl_BssA2dpReconfigureAccept_Call(), function call SysCallMgr_Send() failed.");
                }
            }
        }
    }
    return ret;
}
