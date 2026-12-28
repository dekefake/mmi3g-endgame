/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct SMS {
    void *owner;
    char pad4[4];
    void *sysCallMgr;
    char pad0c[0x1c - 0x0c];
    char router[1];
};

struct SMS_lockStateResp {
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
int sSMS_CreateSysCallName(struct SMS *m, const char *pPrefix, const char *pSysCall, char *completeSysCall) __asm__("FUN_08094efc");
int sSMS_PhoneGetLockState_respDataDecompFunc(void *gcf, struct SMS_lockStateResp *resp) __asm__("FUN_08096054");

int SMS_PhoneGetLockState_Call(struct SMS *m, const char *device, int *pLockState) __asm__("FUN_08095f30");

int SMS_PhoneGetLockState_Call(struct SMS *m, const char *device, int *pLockState)
{
    struct SysCallResp sc = {0};
    struct SMS_lockStateResp resp;
    int ret = 0;

    char name[64] = "";
    if (m == 0)
        ret = 1;
    else if (device == 0) {
        ret = 1;
        CDispatcher_SendError2Router(m->owner, "SMS_PhoneGetLockState_Call(), invalid parameter \"pAssignedDevice\".");
    } else if (pLockState == 0) {
        ret = 1;
        CDispatcher_SendError2Router(m->owner, "SMS_PhoneGetLockState_Call(), invalid parameter \"pLockState\".");
    } else {
        resp.result = 0;
        resp.state = 0;
        ret = sSMS_CreateSysCallName(m, device, "_GetLockState", name);
        if (ret == 0) {
            ret = SysCallMgr_InitSysCallRespData(&sc, m->router, name, 0, 0, &resp,
                                                 sSMS_PhoneGetLockState_respDataDecompFunc);
            if (ret != 0)
                CDispatcher_SendError2Router(m->owner,
                    "SMS_PhoneGetLockState_Call(), function call SysCallMgr_InitSysCallRespData() failed.");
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
                    CDispatcher_SendError2Router(m->owner, "SMS_PhoneGetLockState_Call(), system call timeout.");
                    break;
                default:
                    CDispatcher_SendError2Router(m->owner,
                        "SMS_PhoneGetLockState_Call(), function call SysCallMgr_Send() failed.");
                }
            }
        }
    }
    return ret;
}
