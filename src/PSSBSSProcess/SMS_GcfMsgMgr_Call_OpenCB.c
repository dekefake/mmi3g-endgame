/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct SMS {
    void *owner;
    char pad004[0x68 - 0x004];
    char address[0x80 - 0x68];
    int isNad;
    char pad084[0xc4 - 0x084];
    char assignedPhone[0x104 - 0x0c4];
    int simReady;
    int phoneAvail;
    int avail;
    int btAvail;
    char pad114[0x170 - 0x114];
    char imei[0x20];
    char simId[0x20];
    char imsi[0x20];
    int storage;
};

struct SMS_openCtx {
    struct SMS *m;
    void *req;
    char assignedPhone[64];
    char address[18];
    char service[1];
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int CDispatcher_SendInfo2Router(void *owner, const char *msg) __asm__("CDispatcher_SendInfo2Router");
int GCFStruct_FreeGCFStruct(void *gcf) __asm__("GCFStruct_FreeGCFStruct");
void StarRec_PAL_MemFree(void *p) __asm__("internStarRec_PAL_free");
void *StarRec_PAL_memset(void *d, int c, unsigned int n) __asm__("StarRec_PAL_memset");
void *StarRec_PAL_memcpy(void *d, const void *s, unsigned int n) __asm__("memcpy");
char *StarRec_PAL_strcpy(char *d, const char *s) __asm__("StarRec_PAL_strcpy");
int StarRec_PAL_strcmp(const char *a, const char *b) __asm__("StarRec_PAL_strcmp");
int SMS_GetControlMode(struct SMS *m) __asm__("FUN_080918e8");
int SMS_SetControlMode(struct SMS *m, int mode) __asm__("FUN_08091c18");
int sSMS_CheckAvailability(struct SMS *m, int btAvail, int simReady, int phoneAvail) __asm__("FUN_0809298c");
int SMS_PhoneRegisterEvents_Call(struct SMS *m, const char *device, const char **events, int count)
    __asm__("FUN_08095b08");
int SMS_PhoneGetSimState_Call(struct SMS *m, const char *device, int *pSimState) __asm__("FUN_08095d7c");
int SMS_PhoneGetLockState_Call(struct SMS *m, const char *device, int *pLockState) __asm__("FUN_08095f30");
int SmsResult_toStr(int result, const char **out) __asm__("FUN_080979d8");
int SMS_Common_SysCallResp(struct SMS *m, void *req, const char *ident, const char *value) __asm__("FUN_08097df0");

void SMS_GcfMsgMgr_Call_OpenCB(void *arg, int status) __asm__("FUN_08092c28");

const char *const open_events[6] __asm__("d_082a84ec") = {
    "PHONE_EV_SIMSTATE", "PHONE_EV_LOCKSTATE", "PHONE_EV_SMS_RECEIVED", "PHONE_EV_SMS_DELIVER",
    "PHONE_EV_CALLLIST", "PHONE_EV_SMS_MEMSTATE"
};

static int sSMS_Open(struct SMS *const m, const char *pAssignedPhone, const char *pAddress, const char *pService)
{
    int simState = 0;
    int lockState = 0;
    const char *events[6];
    int ret = 1;
    int state = 1;

    StarRec_PAL_memcpy(events, open_events, sizeof(events));
    if (m == 0)
        ret = 5;
    else if (pAssignedPhone == 0) {
        ret = 5;
        CDispatcher_SendError2Router(m->owner, "sSMS_Open(), invalid parameter \"pAssignedPhone\".");
    } else if (pAddress == 0) {
        ret = 5;
        CDispatcher_SendError2Router(m->owner, "sSMS_Open(), invalid parameter \"pAddress\".");
    } else if (pService == 0) {
        ret = 5;
        CDispatcher_SendError2Router(m->owner, "sSMS_Open(), invalid parameter \"pService\".");
    } else {
        do {
            if (SMS_GetControlMode(m) != 0) {
                state = 0;
                ret = 3;
                CDispatcher_SendError2Router(m->owner, "sSMS_Open(), SMS is not in IDLE mode, can't open SMS.");
            }
            switch (state) {
            case 1:
                StarRec_PAL_memset(m->imei, 0, sizeof(m->imei));
                StarRec_PAL_memset(m->imsi, 0, sizeof(m->imsi));
                StarRec_PAL_memset(m->simId, 0, sizeof(m->simId));
                StarRec_PAL_strcpy(m->assignedPhone, pAssignedPhone);
                StarRec_PAL_strcpy(m->address, pAddress);
                m->simReady = 0;
                m->phoneAvail = 0;
                m->avail = 3;
                m->storage = 0;
                m->isNad = StarRec_PAL_strcmp("NAD", pService) == 0;
                state = 2;
                break;
            case 2:
                state = 4;
                if (SMS_PhoneRegisterEvents_Call(m, pAssignedPhone, events, 6) != 0) {
                    ret = 5;
                    state = 0;
                }
                break;
            case 4:
                if (SMS_PhoneGetLockState_Call(m, pAssignedPhone, &lockState) != 0) {
                    ret = 5;
                    state = 0;
                } else {
                    if (sSMS_CheckAvailability(m, m->btAvail, m->simReady, lockState == 1) != 1)
                        CDispatcher_SendError2Router(m->owner,
                            "sSMS_Open(), function call sSMS_CheckAvailability() failed.");
                    state = 3;
                }
                break;
            case 3:
                if (SMS_PhoneGetSimState_Call(m, pAssignedPhone, &simState) == 0) {
                    if (simState == 3 && sSMS_CheckAvailability(m, m->btAvail, 1, m->phoneAvail) != 1)
                        CDispatcher_SendError2Router(m->owner,
                            "sSMS_Open(), function call sSMS_CheckAvailability() failed.");
                    state = 5;
                } else {
                    ret = 5;
                    state = 0;
                }
                break;
            case 5:
                if (SMS_SetControlMode(m, 2) != 1) {
                    ret = 5;
                    CDispatcher_SendError2Router(m->owner, "sSMS_Open(), can't set SMS control mode to OPEN.");
                }
                state = 0;
                break;
            default:
                state = 0;
                break;
            }
        } while (state != 0);
    }
    return ret;
}

void SMS_GcfMsgMgr_Call_OpenCB(void *arg, int status)
{
    struct SMS_openCtx *ctx = arg;
    const char *result = "SMS_RESULT_SYSTEM_ERROR";

    if (ctx == 0)
        return;
    if (ctx->m != 0) {
        if (status == 1) {
            CDispatcher_SendInfo2Router(ctx->m->owner,
                "SMS service component, //dss/Development, revision=14, date=2008-03-18");
            if (SmsResult_toStr(sSMS_Open(ctx->m, ctx->assignedPhone, ctx->address, ctx->service), &result) == 1)
                CDispatcher_SendError2Router(ctx->m->owner,
                    "SMS_GcfMsgMgr_Call_OpenCB(), function call SMS_SMSResultString() failed.");
            if (SMS_Common_SysCallResp(ctx->m, ctx->req, "result", result) != 0)
                CDispatcher_SendError2Router(ctx->m->owner,
                    "SMS_GcfMsgMgr_Call_OpenCB(), function call SMS_Common_SysCallResp() failed.");
            else
                ctx->req = 0;
        } else if (status == 2) {
            if (SMS_Common_SysCallResp(ctx->m, ctx->req, "result", "SMS_RESULT_ABORTED") != 0)
                CDispatcher_SendError2Router(ctx->m->owner,
                    "SMS_GcfMsgMgr_Call_OpenCB(), function call SMS_Common_SysCallResp() failed.");
            else
                ctx->req = 0;
            CDispatcher_SendInfo2Router(ctx->m->owner, "SMS_GcfMsgMgr_Call_OpenCB(), system call <sms>_Open aborted.");
        } else
            CDispatcher_SendInfo2Router(ctx->m->owner,
                "SMS_GcfMsgMgr_Call_OpenCB(), system call <sms>_Open discarded.");
    }
    if (ctx->req != 0)
        GCFStruct_FreeGCFStruct(ctx->req);
    StarRec_PAL_MemFree(ctx);
}
