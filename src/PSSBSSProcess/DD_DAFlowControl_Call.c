/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct DD {
    void *owner;
    char pad4[4];
    void *sysCallMgr;
    char pad0c[0x5b0 - 0x0c];
    char router[0x5f0 - 0x5b0];
    char prefix[1];
};

struct DDReq {
    void *owner;
    int on;
};

struct DDResp {
    void *owner;
    int result;
};

struct SysCallResp {
    char data[0x18];
};

void *memset(void *d, int c, unsigned n) __asm__("memset");
void *StarRec_PAL_memset(void *d, int c, unsigned n) __asm__("StarRec_PAL_memset");
int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int SysCallMgr_InitSysCallRespData(struct SysCallResp *r, const char *router, const char *name, void *req,
                                   void *composeFunc, void *resp, void *decompFunc) __asm__("SysCallMgr_InitSysCallRespData");
int SysCallMgr_Send(void *mgr, struct SysCallResp *r, int timeout) __asm__("SysCallMgr_Send");
int sDeviceData_CreateSysCallName(struct DD *m, const char *pPrefix, const char *pSysCall, char *completeSysCall) __asm__("FUN_08083cb0");
int sDD_DAFlowControl_callDataComposeFunc(void *gcf, void *req) __asm__("FUN_08089388");
int sDD_DAFlowControl_respDataDecompFunc(void *gcf, struct DDResp *resp) __asm__("FUN_08089414");

int DD_DAFlowControl_Call(struct DD *m, int on) __asm__("FUN_08089258");

int DD_DAFlowControl_Call(struct DD *m, int on)
{
    struct SysCallResp sc = {0};
    char name[64] = "";
    struct DDReq req;
    struct DDResp resp;
    int ret = 1;

    if (m != 0) {
        StarRec_PAL_memset(&req, 0, sizeof(req));
        StarRec_PAL_memset(&resp, 0, sizeof(resp));
        req.owner = m->owner;
        req.on = on;
        resp.owner = m->owner;
        resp.result = 0;
        if (sDeviceData_CreateSysCallName(m, m->prefix, "_FlowControl", name) != 0)
            CDispatcher_SendError2Router(m->owner,
                "DD_DAFlowControl_Call(), function call sDeviceData_CreateSysCallName() failed.");
        else if (SysCallMgr_InitSysCallRespData(&sc, m->router, name, &req, sDD_DAFlowControl_callDataComposeFunc,
                                                &resp, sDD_DAFlowControl_respDataDecompFunc) != 0)
            CDispatcher_SendError2Router(m->owner,
                "DD_DAFlowControl_Call(), function call SysCallMgr_InitSysCallRespData() failed.");
        else {
            switch (SysCallMgr_Send(m->sysCallMgr, &sc, 10)) {
            case 0:
                switch (resp.result) {
                case 1:
                case 3:
                    ret = 0;
                }
                break;
            case 4:
                CDispatcher_SendError2Router(m->owner, "DD_DAFlowControl_Call(), system call timeout.");
                break;
            default:
                CDispatcher_SendError2Router(m->owner,
                    "DD_DAFlowControl_Call(), function call SysCallMgr_Send() failed.");
            }
        }
    }
    return ret;
}
