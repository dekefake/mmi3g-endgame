/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct MCtrl_inst {
    char pad0[0x170];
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

struct AvrcpDisconnect_req {
    void *owner;
    int handle;
};

struct AvrcpDisconnect_resp {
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
int sMCtrl_BssAvrcpDisconnect_callDataComposeFunc(void *gcf, struct AvrcpDisconnect_req *req) __asm__("FUN_0822d504");
int sMCtrl_BssAvrcpDisconnect_respDataDecompFunc(void *gcf, struct AvrcpDisconnect_resp *resp) __asm__("FUN_0822d56c");
int MCtrl_BssAvrcpDisconnect_Call(struct MCtrl *m, struct MCtrl_inst *inst) __asm__("FUN_0822d3fc");

int MCtrl_BssAvrcpDisconnect_Call(struct MCtrl *m, struct MCtrl_inst *inst)
{
    int ret = 1;
    struct AvrcpDisconnect_resp resp;
    struct SysCallResp sc = {0};
    struct AvrcpDisconnect_req req;

    if (m != 0) {
        if (inst == 0)
            CDispatcher_SendError2Router(m->owner, "MCtrl_BssAvrcpDisconnect_Call(), invalid parameter \"pInstData\".");
        else {
            StarRec_PAL_memset(&req, 0, sizeof(req));
            StarRec_PAL_memset(&resp, 0, sizeof(resp));
            req.owner = m->owner;
            req.handle = inst->handle;
            resp.owner = m->owner;
            resp.result = ret;
            resp.reason = 0;
            if (SysCallMgr_InitSysCallRespData(&sc, m->svc->router, "BSS_AVRCP_Disconnect", &req,
                                               sMCtrl_BssAvrcpDisconnect_callDataComposeFunc, &resp,
                                               sMCtrl_BssAvrcpDisconnect_respDataDecompFunc) != 0)
                CDispatcher_SendError2Router(m->owner,
                    "MCtrl_BssAvrcpDisconnect_Call(), function call SysCallMgr_InitSysCallRespData() failed.");
            else {
                switch (SysCallMgr_Send(m->sysCallMgr, &sc, 60)) {
                case 0:
                    if (resp.result != 0)
                        CDispatcher_SendError2Router(m->owner,
                            "MCtrl_BssAvrcpDisconnect_Call(), system call BSS_AVRCP_Disconnect failed.");
                    else
                        ret = 0;
                    break;
                case 4:
                    CDispatcher_SendError2Router(m->owner,
                        "MCtrl_BssAvrcpDisconnect_Call(), system call BSS_AVRCP_Disconnect timeout.");
                    break;
                default:
                    CDispatcher_SendError2Router(m->owner,
                        "MCtrl_BssAvrcpDisconnect_Call(), function call SysCallMgr_Send() failed.");
                }
            }
        }
    }
    return ret;
}
