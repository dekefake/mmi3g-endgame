/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct SMS {
    void *owner;
    char pad4[4];
    void *sysCallMgr;
    char pad0c[0x1c - 0x0c];
    char router[1];
};

struct SMS_registerEventsReq {
    struct SMS *m;
    int events;
    int mask;
};

struct SMS_registerEventsResp {
    struct SMS *m;
    long result;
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
int sSMS_PhoneRegisterEvents_callDataComposeFunc(void *gcf, void *req) __asm__("FUN_08095c1c");
int sSMS_PhoneRegisterEvents_respDataDecompFunc(void *gcf, void *resp) __asm__("FUN_08095ce8");

int SMS_PhoneRegisterEvents_Call(struct SMS *m, const char *device, int events, int mask) __asm__("FUN_08095b08");

int SMS_PhoneRegisterEvents_Call(struct SMS *m, const char *device, int events, int mask)
{
    struct SMS_registerEventsReq req;
    struct SysCallResp sc = {0};
    struct SMS_registerEventsResp resp;
    int ret = 0;

    char name[64] = "";
    if (m == 0)
        ret = 2;
    else {
        req.m = m;
        resp.result = 0;
        req.events = events;
        req.mask = mask;
        resp.m = m;
        ret = sSMS_CreateSysCallName(m, device, "_RegisterEvents", name);
        if (ret == 0) {
            ret = SysCallMgr_InitSysCallRespData(&sc, m->router, name, &req,
                                                 sSMS_PhoneRegisterEvents_callDataComposeFunc, &resp,
                                                 sSMS_PhoneRegisterEvents_respDataDecompFunc);
            if (ret != 0)
                CDispatcher_SendError2Router(m->owner,
                    "SMS_PhoneRegisterEvents_Call(), function call SysCallMgr_InitSysCallRespData() failed.");
            else {
                ret = SysCallMgr_Send(m->sysCallMgr, &sc, 10);
                switch (ret) {
                case 0:
                    if (resp.result != 1)
                        ret = 1;
                    break;
                case 4:
                    CDispatcher_SendError2Router(m->owner, "SMS_PhoneRegisterEvents_Call(), system call timeout.");
                    break;
                default:
                    CDispatcher_SendError2Router(m->owner,
                        "SMS_PhoneRegisterEvents_Call(), function call SysCallMgr_Send() failed.");
                }
            }
        }
    }
    return ret;
}
