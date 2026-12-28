/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct NetAccess {
    void *owner;
    char pad4[0x28 - 4];
    void *readMutex;
    char pad2c[0x90 - 0x2c];
    void *nad;
    char pad94[0x180 - 0x94];
    int status;
    char pad184[0x18c - 0x184];
    unsigned int powerState;
    int reqPowerState;
    int delay1;
    int delay2;
    int timer1;
    int timer2;
    char pad1a4[0x7fc - 0x1a4];
    void *eventMgr;
};

struct NetAccess_Call {
    int type;
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int CDispatcher_SendInfo2Router(void *owner, const char *msg) __asm__("CDispatcher_SendInfo2Router");
int GCFStruct_CreateRespHeader(void *req, void **resp) __asm__("GCFStruct_CreateRespHeader");
int GCFStruct_GetIdentifier(void *gcf, const char *key, const char **ident) __asm__("GCFStruct_GetIdentifier");
int GCFStruct_FreeGCFStruct(void *gcf) __asm__("GCFStruct_FreeGCFStruct");
int StarRec_PAL_MutexWait(void *mutex) __asm__("StarRec_PAL_MutexWait");
int StarRec_PAL_MutexSignal(void *mutex) __asm__("StarRec_PAL_MutexSignal");
int StarRec_PAL_strcmp(const char *a, const char *b) __asm__("StarRec_PAL_strcmp");
int StarRec_PAL_NADWakeup(void *nad) __asm__("StarRec_PAL_NADWakeup");
int StarRec_PAL_NADGetPowerState(void *nad) __asm__("StarRec_PAL_NADGetStatus");
int StarRec_PAL_NADEnableOutputs(void *nad, int enable) __asm__("StarRec_PAL_NADEnableOutputs");
int EventMgr_Send(void *mgr, const char *name, const void *data, void *composeFunc) __asm__("EventMgr_Send");
void sNetAccess_PhonePower_eventDataComposeFunc(void) __asm__("FUN_08151b34");
int sNetAccess_resetNAD(struct NetAccess *n, unsigned int delay) __asm__("FUN_0814bb9c");
int sNetAccess_SendGCFResp(struct NetAccess *n, void *gcf, const char *name, const char *value) __asm__("FUN_0814bd50");

int sNetAccess_SetPowerCallback(void *h, struct NetAccess_Call *call) __asm__("FUN_0814d490");

int sNetAccess_SetPowerCallback(void *h, struct NetAccess_Call *call)
{
    struct NetAccess *n;
    int err = 0;
    int state = 1;
    const char *result = "NET_ACCESS_RESULT_OK";
    void *resp;
    const char *value = 0;
    int rc;

    resp = 0;
    if (h == 0)
        err = 1;
    else {
        n = h;
        if (call == 0) {
            CDispatcher_SendError2Router(n->owner, "sNetAccess_SetPowerCallback(): invalid message.");
            err = 1;
        } else if (call->type != 1) {
            CDispatcher_SendError2Router(n->owner, "sNetAccess_SetPowerCallback(): invalid message type.");
            err = 1;
        } else {
            if (GCFStruct_CreateRespHeader(call, &resp) != 0) {
                CDispatcher_SendError2Router(n->owner,
                    "sNetAccess_SetPowerCallback(): GCFStruct_CreateRespHeader() failed.");
                err = 1;
            } else if (GCFStruct_GetIdentifier(call, "power_state", &value) != 0) {
                CDispatcher_SendError2Router(n->owner,
                    "sNetAccess_SetPowerCallback(): GCFStruct_GetIdentifier(handle) failed.");
                result = "NET_ACCESS_RESULT_PARAMETER_ERROR";
            } else if (StarRec_PAL_MutexWait(n->readMutex) != 0) {
                CDispatcher_SendError2Router(n->owner,
                    "sNetAccess_SetPowerCallback(): StarRec_PAL_MutexWait() failed.");
                err = 1;
            } else {
                if (StarRec_PAL_strcmp(value, "ON") == 0) {
                    if (n->reqPowerState != 4)
                        n->reqPowerState = 4;
                    if (n->powerState == 1 || n->powerState == 2 || (n->powerState == 0 && n->status != 1)) {
                        if (StarRec_PAL_NADWakeup(n->nad) == 0) {
                            if ((state = StarRec_PAL_NADGetPowerState(n->nad)) == 1) {
                                CDispatcher_SendInfo2Router(n->owner,
                                    "sNetAccess_SetPowerCallback(): NAD status still OFF after wakeup.");
                                if (StarRec_PAL_NADEnableOutputs(n->nad, 0) != 0)
                                    CDispatcher_SendInfo2Router(n->owner,
                                        "sNetAccess_SetPowerCallback(): StarRec_PAL_NADEnableOutputs(FALSE) returned ERROR.");
                                CDispatcher_SendInfo2Router(n->owner,
                                    "sNetAccess_SetPowerCallback(): start delay for second wakeup attempt.");
                                n->timer2 = n->delay2;
                                n->timer1 = n->delay1;
                                if (n->status != 7)
                                    n->status = 7;
                                if (n->powerState != 1) {
                                    n->powerState = state;
                                    rc = EventMgr_Send(n->eventMgr, "NET_ACCESS_EV_PHONE_POWER", "CHECK",
                                        sNetAccess_PhonePower_eventDataComposeFunc);
                                    if (rc != 0 && rc != 3) {
                                        CDispatcher_SendError2Router(n->owner,
                                            "sNetAccess_SetPowerCallback(): EventMgr_Send() failed.");
                                        err = 1;
                                    }
                                }
                                result = "NET_ACCESS_RESULT_SYSTEM_ERROR";
                            } else {
                                n->powerState = 3;
                                if (n->timer2 > 0)
                                    n->timer2 = n->delay2;
                            }
                        } else {
                            CDispatcher_SendInfo2Router(n->owner,
                                "sNetAccess_SetPowerCallback(): StarRec_PAL_NADWakeup returned ERROR.");
                            result = "NET_ACCESS_RESULT_SYSTEM_ERROR";
                        }
                    } else if (n->powerState == 3)
                        CDispatcher_SendInfo2Router(n->owner, "sNetAccess_SetPowerCallback(): allready switching ON.");
                    else if (n->powerState == 6)
                        CDispatcher_SendInfo2Router(n->owner,
                            "sNetAccess_SetPowerCallback(): will switch ON after restoring settings.");
                    else
                        result = "NET_ACCESS_RESULT_NOT_ALLOWED";
                } else if (StarRec_PAL_strcmp(value, "OFF") == 0) {
                    if (n->powerState == 4) {
                        if (sNetAccess_resetNAD(n, 10) != 0)
                            result = "NET_ACCESS_RESULT_SYSTEM_ERROR";
                    } else
                        result = "NET_ACCESS_RESULT_NOT_ALLOWED";
                } else
                    result = "NET_ACCESS_RESULT_PARAMETER_ERROR";
                if (StarRec_PAL_MutexSignal(n->readMutex) != 0) {
                    CDispatcher_SendError2Router(n->owner,
                        "sNetAccess_SetPowerCallback(): StarRec_PAL_MutexSignal() failed.");
                    err = 1;
                }
            }
            if (err == 0) {
                if (sNetAccess_SendGCFResp(n, resp, "result", result) != 0) {
                    err = 1;
                    CDispatcher_SendError2Router(n->owner,
                        "sNetAccess_SetPowerCallback(): sPhone_SendGCFResp() failed.");
                }
            }
            if (err != 0 && resp != 0)
                GCFStruct_FreeGCFStruct(resp);
        }
    }
    return err;
}
