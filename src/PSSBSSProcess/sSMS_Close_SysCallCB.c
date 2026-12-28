/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct SMS {
    void *owner;
    char pad4[8];
    struct gcfMsgMgr *gcfMsgMgr;
};

struct SMS_sysCall {
    struct SMS *m;
    void *resp;
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int GCFStruct_CreateRespHeader(void *req, void **resp) __asm__("GCFStruct_CreateRespHeader");
int GCFStruct_FreeGCFStruct(void *resp) __asm__("GCFStruct_FreeGCFStruct");
void *internStarRec_PAL_malloc(int n) __asm__("internStarRec_PAL_malloc");
void internStarRec_PAL_free(void *p) __asm__("internStarRec_PAL_free");
void *StarRec_PAL_memset(void *d, int c, unsigned n) __asm__("StarRec_PAL_memset");
int GCFMsgMgr_InsertSysCall(void *mgr, int id, void *ctx, void (*cb)(void)) __asm__("GCFMsgMgr_InsertSysCall");
int SMS_Common_SysCallResp(struct SMS *m, void *resp, const char *name, const char *value) __asm__("FUN_08097df0");
int SMS_GetControlMode(struct SMS *m) __asm__("FUN_080918e8");
int SMS_SetControlMode(struct SMS *m, int mode) __asm__("FUN_08091c18");
void SMS_GcfMsgMgr_Call_CloseCB(void) __asm__("FUN_08091c64");

int sSMS_Close_SysCallCB(struct SMS *m, int *call) __asm__("FUN_08098270");

int sSMS_Close_SysCallCB(struct SMS *m, int *call)
{
    int ret = 0;
    void *resp = 0;
    const char *result = "SMS_RESULT_SYSTEM_ERROR";
    struct SMS_sysCall *sc;

    if (m == 0)
        ret = 1;
    else if (call == 0) {
        ret = 1;
        CDispatcher_SendError2Router(m->owner, "sSMS_Close_SysCallCB(), invalid parameter \"pCallGCFStruct\".");
    } else if (call[0] != 1) {
        ret = 1;
        CDispatcher_SendError2Router(m->owner, "sSMS_Close_SysCallCB(), invalid message type.");
    } else if (GCFStruct_CreateRespHeader(call, &resp) != 0) {
        ret = 1;
        CDispatcher_SendError2Router(m->owner,
            "sSMS_Close_SysCallCB(), function call GCFStruct_CreateRespHeader() failed");
    } else {
        if (SMS_GetControlMode(m) != 2) {
            ret = 1;
            result = "SMS_RESULT_NOT_ALLOWED";
            CDispatcher_SendError2Router(m->owner, "sSMS_Close_SysCallCB(), sms not in OPEN mode.");
        } else if ((sc = internStarRec_PAL_malloc(sizeof(*sc))) == 0) {
            ret = 1;
            CDispatcher_SendError2Router(m->owner,
                "sSMS_Close_SysCallCB(), function call StarRec_PAL_malloc() failed.");
        } else {
            StarRec_PAL_memset(sc, 0, sizeof(*sc));
            sc->m = m;
            sc->resp = resp;
            if (SMS_SetControlMode(m, 1) != 1) {
                internStarRec_PAL_free(sc);
                ret = 1;
                CDispatcher_SendError2Router(m->owner,
                    "sSMS_Close_SysCallCB(), function call SMS_SetControlMode() failed.");
            } else if (GCFMsgMgr_InsertSysCall(m->gcfMsgMgr, call[2], sc, SMS_GcfMsgMgr_Call_CloseCB) != 0) {
                internStarRec_PAL_free(sc);
                ret = 1;
                CDispatcher_SendError2Router(m->owner,
                    "sSMS_Close_SysCallCB(), function call GCFMsgMgr_InsertSysCall() failed.");
            }
        }
        if (ret == 1) {
            if (SMS_Common_SysCallResp(m, resp, "result", result) != 0) {
                GCFStruct_FreeGCFStruct(resp);
                CDispatcher_SendError2Router(m->owner,
                    "sSMS_Close_SysCallCB(), function call SMS_Common_SysCallResp() failed.");
            } else
                ret = 0;
        }
    }
    return ret;
}
