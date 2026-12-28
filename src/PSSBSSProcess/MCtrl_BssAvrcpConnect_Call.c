/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct MCtrl_inst {
    char pad0[0x170];
    int avrcpHandle;
    char pad174[0x184 - 0x174];
    int f184;
    char pad188[4];
    char addr[0x14];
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

struct AvrcpConnect_req {
    void *owner;
    char *addr;
    int localChannelRole;
};

struct AvrcpConnect_resp {
    void *owner;
    int handle;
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
int sMCtrl_BssAvrcpConnect_callDataComposeFunc(void *gcf, struct AvrcpConnect_req *req) __asm__("FUN_0822d23c");
int sMCtrl_BssAvrcpConnect_respDataDecompFunc(void *gcf, struct AvrcpConnect_resp *resp) __asm__("FUN_0822d2f0");
int MCtrl_BssAvrcpConnect_Call(struct MCtrl *m, struct MCtrl_inst *inst) __asm__("FUN_0822d128");

int MCtrl_BssAvrcpConnect_Call(struct MCtrl *m, struct MCtrl_inst *inst)
{
    int ret = 1;
    struct AvrcpConnect_req req;
    struct AvrcpConnect_resp resp;
    struct SysCallResp sc = {0};

    if (m != 0) {
        if (inst == 0)
            CDispatcher_SendError2Router(m->owner, "MCtrl_BssAvrcpConnect_Call(), invalid parameter \"pInstData\".");
        else {
            StarRec_PAL_memset(&req, 0, sizeof(req));
            StarRec_PAL_memset(&resp, 0, sizeof(resp));
            req.owner = m->owner;
            req.addr = inst->addr;
            req.localChannelRole = inst->f184;
            resp.owner = m->owner;
            resp.result = ret;
            if (SysCallMgr_InitSysCallRespData(&sc, m->svc->router, "BSS_AVRCP_Connect", &req,
                                               sMCtrl_BssAvrcpConnect_callDataComposeFunc, &resp,
                                               sMCtrl_BssAvrcpConnect_respDataDecompFunc) != 0)
                CDispatcher_SendError2Router(m->owner,
                    "MCtrl_BssAvrcpConnect_Call(), function call SysCallMgr_InitSysCallRespData() failed.");
            else {
                switch (SysCallMgr_Send(m->sysCallMgr, &sc, 60)) {
                case 0:
                    if (resp.result != 0)
                        CDispatcher_SendError2Router(m->owner,
                            "MCtrl_BssAvrcpConnect_Call(), system call BSS_AVRCP_Connect failed.");
                    else {
                        inst->avrcpHandle = resp.handle;
                        ret = 0;
                    }
                    break;
                case 4:
                    CDispatcher_SendError2Router(m->owner,
                        "MCtrl_BssAvrcpConnect_Call(), system call BSS_AVRCP_Connect timeout.");
                    break;
                default:
                    CDispatcher_SendError2Router(m->owner,
                        "MCtrl_BssAvrcpConnect_Call(), function call SysCallMgr_Send() failed.");
                }
            }
        }
    }
    return ret;
}
