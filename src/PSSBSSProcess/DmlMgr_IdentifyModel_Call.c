/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct DmlMgr_cfg {
    int f00;
    const char *router;
};

struct DmlMgr {
    void *owner;
    struct DmlMgr_cfg *cfg;
    char pad08[0x10 - 0x08];
    void *sysCallMgr;
};

struct DmlMgr_identifyResp {
    int result;
    void *deviceData;
};

struct SysCallResp {
    char data[0x18];
};

void *memset(void *d, int c, unsigned n) __asm__("memset");
int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int SysCallMgr_InitSysCallRespData(struct SysCallResp *r, const char *router, const char *name, void *req,
                                   void *composeFunc, void *resp, void *decompFunc) __asm__("SysCallMgr_InitSysCallRespData");
int SysCallMgr_Send(void *mgr, struct SysCallResp *r, int timeout) __asm__("SysCallMgr_Send");
int sDmlMgr_IdentifyModel_respDataDecompFunc(void *gcf, void *resp) __asm__("FUN_0804b898");

int DmlMgr_IdentifyModel_Call(struct DmlMgr *m, const char *name, void *deviceData) __asm__("FUN_0804b7c0");

int DmlMgr_IdentifyModel_Call(struct DmlMgr *m, const char *name, void *deviceData)
{
    struct SysCallResp sc = {0};
    struct DmlMgr_identifyResp resp;
    int ret = 0;

    if (m == 0)
        ret = 1;
    else if (deviceData == 0) {
        ret = 1;
        CDispatcher_SendError2Router(m->owner, "DmlMgr_IdentifyModel_Call(), invalid parameter \"pDeviceData\".");
    } else {
        resp.result = 1;
        resp.deviceData = deviceData;
        if (SysCallMgr_InitSysCallRespData(&sc, m->cfg->router, name, 0, 0, &resp,
                                           sDmlMgr_IdentifyModel_respDataDecompFunc) != 0) {
            ret = 1;
            CDispatcher_SendError2Router(m->owner,
                "DmlMgr_IdentifyModel_Call(), function call SysCallMgr_InitSysCallRespData() failed.");
        } else {
            switch (SysCallMgr_Send(m->sysCallMgr, &sc, 60)) {
            case 0:
                if (resp.result != 0) {
                    ret = 1;
                    CDispatcher_SendError2Router(m->owner, "DmlMgr_IdentifyModel_Call(), system call failed.");
                }
                break;
            case 4:
                ret = 1;
                CDispatcher_SendError2Router(m->owner, "DmlMgr_IdentifyModel_Call(), system call timeout.");
                break;
            default:
                ret = 1;
                CDispatcher_SendError2Router(m->owner,
                    "DmlMgr_IdentifyModel_Call(), function call SysCallMgr_Send() failed.");
            }
        }
    }
    return ret;
}
