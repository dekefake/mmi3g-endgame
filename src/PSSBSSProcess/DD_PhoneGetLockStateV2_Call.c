/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct DD {
    void *owner;
    char pad4[4];
    void *sysCallMgr;
    char pad0c[0x5b0 - 0x0c];
    char router[1];
};

struct DD_lockStateResp {
    int result;
    int state;
};

struct SysCallResp {
    char data[0x18];
};

void *memset(void *d, int c, unsigned n) __asm__("memset");
int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int SysCallMgr_InitSysCallRespData(struct SysCallResp *r, const char *router, const char *name, void *req,
                                   void *composeFunc, void *resp, void *decompFunc) __asm__("SysCallMgr_InitSysCallRespData");
int SysCallMgr_Send(void *mgr, struct SysCallResp *r, int timeout) __asm__("SysCallMgr_Send");
int sDeviceData_CreateSysCallName(struct DD *m, const char *pPrefix, const char *pSysCall, char *completeSysCall) __asm__("FUN_08083cb0");
int sDD_PhoneGetLockStateV2_respDataDecompFunc(void *gcf, struct DD_lockStateResp *resp) __asm__("FUN_08084ac4");

extern const char d_08290d14[] __asm__("d_08290d14");

int DD_PhoneGetLockStateV2_Call(struct DD *m, const char *device, int *pLockState) __asm__("FUN_0808499c");

int DD_PhoneGetLockStateV2_Call(struct DD *m, const char *device, int *pLockState)
{
    struct SysCallResp sc = {0};
    struct DD_lockStateResp resp;
    int ret = 0;

    char name[64] = "";
    if (m == 0)
        ret = 1;
    else if (device == 0) {
        ret = 1;
        CDispatcher_SendError2Router(m->owner, "DD_PhoneGetLockStateV2_Call(), invalid parameter \"passignedDevice\".");
    } else if (pLockState == 0) {
        ret = 1;
        CDispatcher_SendError2Router(m->owner, "DD_PhoneGetLockStateV2_Call(), invalid parameter \"pLockState\".");
    } else {
        resp.result = 0;
        resp.state = 0;
        ret = sDeviceData_CreateSysCallName(m, device, "_GetLockState", name);
        if (ret == 0) {
            ret = SysCallMgr_InitSysCallRespData(&sc, m->router, name, 0, 0, &resp,
                                                 sDD_PhoneGetLockStateV2_respDataDecompFunc);
            if (ret != 0)
                CDispatcher_SendError2Router(m->owner,
                    "DD_PhoneGetLockStateV2_Call(), function call SysCallMgr_InitSysCallRespData() failed.");
            else {
                ret = SysCallMgr_Send(m->sysCallMgr, &sc, 120);
                switch (ret) {
                case 0:
                    if (resp.result == 1)
                        *pLockState = resp.state;
                    else
                        ret = 1;
                    break;
                case 4:
                    CDispatcher_SendError2Router(m->owner, "DD_PhoneGetLockStateV2_Call(), system call timeout.");
                    break;
                default:
                    CDispatcher_SendError2Router(m->owner,
                        "DD_PhoneGetLockStateV2_Call(), function call SysCallMgr_Send() failed.");
                }
            }
        }
    }
    return ret;
}
