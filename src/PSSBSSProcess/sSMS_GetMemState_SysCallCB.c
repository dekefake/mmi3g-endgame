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
int GCFMsgMgr_InsertSysCall(void *mgr, int id, void *ctx, void (*cb)(void)) __asm__("GCFMsgMgr_InsertSysCall");
int SMS_Common_SysCallResp(struct SMS *m, void *resp, const char *name, const char *value) __asm__("FUN_08097df0");
void SMS_GcfMsgMgr_Call_GetMemStateCB(void) __asm__("FUN_08094774");

int sSMS_GetMemState_SysCallCB(struct SMS *m, int *call) __asm__("FUN_0809a95c");

int sSMS_GetMemState_SysCallCB(struct SMS *m, int *call)
{
    int ret = 0;
    void *resp = 0;
    struct SMS_sysCall *sc;

    if (m == 0)
        ret = 1;
    else if (call == 0) {
        ret = 1;
        CDispatcher_SendError2Router(m->owner, "sSMS_GetMemState_SysCallCB(), invalid parameter \"pCallGCFStruct\".");
    } else if (call[0] != 1) {
        ret = 1;
        CDispatcher_SendError2Router(m->owner, "sSMS_GetMemState_SysCallCB(), invalid message type.");
    } else if (GCFStruct_CreateRespHeader(call, &resp) != 0) {
        ret = 1;
        CDispatcher_SendError2Router(m->owner,
            "sSMS_GetMemState_SysCallCB(), function call GCFStruct_CreateRespHeader() failed");
    } else {
        sc = internStarRec_PAL_malloc(sizeof(*sc));
        if (sc == 0) {
            ret = 1;
            CDispatcher_SendError2Router(m->owner,
                "sSMS_GetMemState_SysCallCB(), function call StarRec_PAL_malloc() failed.");
        } else {
            sc->m = m;
            sc->resp = resp;
            if (GCFMsgMgr_InsertSysCall(m->gcfMsgMgr, call[2], sc, SMS_GcfMsgMgr_Call_GetMemStateCB) != 0) {
                internStarRec_PAL_free(sc);
                ret = 1;
                CDispatcher_SendError2Router(m->owner,
                    "sSMS_GetMemState_SysCallCB(), function call GCFMsgMgr_InsertSysCall() failed.");
            }
        }
        if (ret == 1) {
            if (SMS_Common_SysCallResp(m, resp, "result", "SMS_RESULT_SYSTEM_ERROR") == 1) {
                GCFStruct_FreeGCFStruct(resp);
                CDispatcher_SendError2Router(m->owner,
                    "sSMS_GetMemState_SysCallCB(), function call SMS_Common_SysCallResp() failed.");
            } else
                ret = 0;
        }
    }
    return ret;
}
