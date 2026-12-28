/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct SMS {
    void *owner;
    char pad4[8];
    struct gcfMsgMgr *gcfMsgMgr;
};

struct SMS_switchStatusCall {
    struct SMS *m;
    void *resp;
    int storage;
    int index;
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int GCFStruct_CreateRespHeader(void *req, void **resp) __asm__("GCFStruct_CreateRespHeader");
int GCFStruct_FreeGCFStruct(void *resp) __asm__("GCFStruct_FreeGCFStruct");
int GCFStruct_GetInteger(void *req, const char *key, int **value) __asm__("GCFStruct_GetInteger");
int GCFStruct_GetIdentifier(void *req, const char *key, const char **ident) __asm__("GCFStruct_GetIdentifier");
int SmsStorage_fromStr(const char *s, int *out) __asm__("FUN_08097a64");
int SmsResult_toStr(int result, const char **out) __asm__("FUN_080979d8");
void *internStarRec_PAL_malloc(int n) __asm__("internStarRec_PAL_malloc");
void internStarRec_PAL_free(void *p) __asm__("internStarRec_PAL_free");
int GCFMsgMgr_InsertSysCall(void *mgr, int id, void *ctx, void (*cb)(void)) __asm__("GCFMsgMgr_InsertSysCall");
int SMS_Common_SysCallResp(struct SMS *m, void *resp, const char *name, const char *value) __asm__("FUN_08097df0");
void SMS_GcfMsgMgr_Call_SwitchStatusCB(void) __asm__("FUN_080945ac");

int sSMS_SwitchStatus_SysCallCB(struct SMS *m, int *call) __asm__("FUN_0809a608");

int sSMS_SwitchStatus_SysCallCB(struct SMS *m, int *call)
{
    int ret = 0;
    void *resp = 0;
    int *index = 0;
    const char *storage = 0;
    const char *resultStr = 0;
    int result = 4;
    struct SMS_switchStatusCall *sc;

    if (m == 0)
        ret = 1;
    else if (call == 0) {
        ret = 1;
        CDispatcher_SendError2Router(m->owner, "sSMS_SwitchStatus_SysCallCB(), invalid parameter \"pCallGCFStruct\".");
    } else if (call[0] != 1) {
        ret = 1;
        CDispatcher_SendError2Router(m->owner, "sSMS_SwitchStatus_SysCallCB(), invalid message type.");
    } else if (GCFStruct_CreateRespHeader(call, &resp) != 0) {
        ret = 1;
        CDispatcher_SendError2Router(m->owner,
            "sSMS_SwitchStatus_SysCallCB(), function call GCFStruct_CreateRespHeader() failed");
    } else {
        if (GCFStruct_GetInteger(call, "index", &index) != 0) {
            ret = 1;
            CDispatcher_SendError2Router(m->owner,
                "sSMS_Read_SysCallCB(), GCFStruct_GetInteger() failed for parameter index.");
        } else if (GCFStruct_GetIdentifier(call, "storage_type", &storage) != 0) {
            ret = 1;
            CDispatcher_SendError2Router(m->owner,
                "sSMS_Read_SysCallCB(), GCFStruct_GetIdentifier() failed for parameter storage_type.");
        }
        if ((sc = internStarRec_PAL_malloc(sizeof(*sc))) == 0) {
            ret = 1;
            result = 5;
            CDispatcher_SendError2Router(m->owner,
                "sSMS_SwitchStatus_SysCallCB(), function call StarRec_PAL_malloc() failed.");
        } else {
            sc->m = m;
            sc->resp = resp;
            sc->index = *index;
            if (SmsStorage_fromStr(storage, &sc->storage) != 0) {
                internStarRec_PAL_free(sc);
                result = 5;
                ret = 1;
                CDispatcher_SendError2Router(m->owner, "sSMS_Read_SysCallCB(), function call SMS_StorageID() failed.");
            } else if (GCFMsgMgr_InsertSysCall(m->gcfMsgMgr, call[2], sc, SMS_GcfMsgMgr_Call_SwitchStatusCB) != 0) {
                internStarRec_PAL_free(sc);
                ret = 1;
                result = 5;
                CDispatcher_SendError2Router(m->owner,
                    "sSMS_SwitchStatus_SysCallCB(), GCFMsgMgr_InsertSysCall() failed.");
            }
        }
        if (ret == 1) {
            if (SmsResult_toStr(result, &resultStr) != 0) {
                GCFStruct_FreeGCFStruct(resp);
                CDispatcher_SendError2Router(m->owner,
                    "sSMS_SwitchStatus_SysCallCB(), function call SMS_SMSResultString() failed.");
            } else if (SMS_Common_SysCallResp(m, resp, "result", resultStr) != 0) {
                GCFStruct_FreeGCFStruct(resp);
                CDispatcher_SendError2Router(m->owner,
                    "sSMS_SwitchStatus_SysCallCB(), function call SMS_Read_SysCallResp() failed.");
            } else
                ret = 0;
        }
    }
    return ret;
}
