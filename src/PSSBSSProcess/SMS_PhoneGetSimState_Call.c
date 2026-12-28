/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct SMS {
    void *owner;
    char pad4[4];
    void *sysCallMgr;
    char pad0c[0x1c - 0x0c];
    char router[1];
};

struct SMS_simStateResp {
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
int sSMS_PhoneGetSimState_respDataDecompFunc(void *gcf, struct SMS_simStateResp *resp) __asm__("FUN_08095ea0");

int SMS_PhoneGetSimState_Call(struct SMS *m, const char *device, int *pSimState) __asm__("FUN_08095d7c");

int SMS_PhoneGetSimState_Call(struct SMS *m, const char *device, int *pSimState)
{
    struct SysCallResp sc = {0};
    struct SMS_simStateResp resp;
    int ret = 0;

    char name[64] = "";
    if (m == 0)
        ret = 1;
    else if (device == 0) {
        ret = 1;
        CDispatcher_SendError2Router(m->owner, "SMS_PhoneGetSimState_Call(), invalid parameter \"pAssignedPhone\".");
    } else if (pSimState == 0) {
        ret = 1;
        CDispatcher_SendError2Router(m->owner, "SMS_PhoneGetSimState_Call(), invalid parameter \"pSimState\".");
    } else {
        resp.result = 0;
        resp.state = 0;
        ret = sSMS_CreateSysCallName(m, device, "_GetSIMState", name);
        if (ret == 0) {
            ret = SysCallMgr_InitSysCallRespData(&sc, m->router, name, 0, 0, &resp,
                                                 sSMS_PhoneGetSimState_respDataDecompFunc);
            if (ret != 0)
                CDispatcher_SendError2Router(m->owner,
                    "SMS_PhoneGetSimState_Call(), function call SysCallMgr_InitSysCallRespData() failed.");
            else {
                ret = SysCallMgr_Send(m->sysCallMgr, &sc, 120);
                switch (ret) {
                case 0:
                    if (resp.result == 1)
                        *pSimState = resp.state;
                    else
                        ret = 1;
                    break;
                case 4:
                    CDispatcher_SendError2Router(m->owner, "SMS_PhoneGetSimState_Call(), system call timeout.");
                    break;
                default:
                    CDispatcher_SendError2Router(m->owner,
                        "SMS_PhoneGetSimState_Call(), function call SysCallMgr_Send() failed.");
                }
            }
        }
    }
    return ret;
}
