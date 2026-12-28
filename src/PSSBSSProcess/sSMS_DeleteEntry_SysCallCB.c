/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct SMS {
    void *owner;
    char pad4[8];
    struct gcfMsgMgr *gcfMsgMgr;
};

enum SmsDelete { SMS_DELETE_NONE };

struct SMS_deleteCall {
    struct SMS *m;
    void *resp;
    int objectId;
    enum SmsDelete location;
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int GCFStruct_CreateRespHeader(void *req, void **resp) __asm__("GCFStruct_CreateRespHeader");
int GCFStruct_FreeGCFStruct(void *resp) __asm__("GCFStruct_FreeGCFStruct");
int GCFStruct_GetInteger(void *gcf, const char *key, int **value) __asm__("GCFStruct_GetInteger");
int GCFStruct_GetIdentifier(void *req, const char *key, const char **ident) __asm__("GCFStruct_GetIdentifier");
int SmsDelete_fromStr(const char *s, enum SmsDelete *out) __asm__("FUN_08097bd0");
void *internStarRec_PAL_malloc(int n) __asm__("internStarRec_PAL_malloc");
void internStarRec_PAL_free(void *p) __asm__("internStarRec_PAL_free");
void *StarRec_PAL_memset(void *d, int c, unsigned n) __asm__("StarRec_PAL_memset");
int GCFMsgMgr_InsertSysCall(void *mgr, int id, void *ctx, void (*cb)(void)) __asm__("GCFMsgMgr_InsertSysCall");
int SMS_Common_SysCallResp(struct SMS *m, void *resp, const char *name, const char *value) __asm__("FUN_08097df0");
void SMS_GcfMsgMgr_Call_DeleteEntryCB(void) __asm__("FUN_08094920");

int sSMS_DeleteEntry_SysCallCB(struct SMS *m, int *call) __asm__("FUN_0809a7bc");

int sSMS_DeleteEntry_SysCallCB(struct SMS *m, int *call)
{
    int ret = 0;
    void *resp = 0;
    const char *location = 0;
    int *objectId = 0;
    enum SmsDelete locationId = 0;
    const char *result = "SMS_RESULT_PARAMETER_ERROR";
    struct SMS_deleteCall *sc;

    if (m == 0)
        ret = 1;
    else if (call == 0) {
        ret = 1;
        CDispatcher_SendError2Router(m->owner, "sSMS_DeleteEntry_SysCallCB(), invalid parameter \"pCallGCFStruct\".");
    } else if (call[0] != 1) {
        ret = 1;
        CDispatcher_SendError2Router(m->owner, "sSMS_DeleteEntry_SysCallCB(), invalid message type.");
    } else if (GCFStruct_CreateRespHeader(call, &resp) != 0) {
        ret = 1;
        CDispatcher_SendError2Router(m->owner,
            "sSMS_DeleteEntry_SysCallCB(), function call GCFStruct_CreateRespHeader() failed");
    } else {
        if (GCFStruct_GetInteger(call, "object_id", &objectId) != 0) {
            ret = 1;
            CDispatcher_SendError2Router(m->owner,
                "sSMS_DeleteEntry_SysCallCB(), function call GCFStruct_GetInteger(object_id) failed.");
        } else if (GCFStruct_GetIdentifier(call, "location", &location) != 0) {
            ret = 1;
            CDispatcher_SendError2Router(m->owner,
                "sSMS_DeleteEntry_SysCallCB(), function call GCFStruct_GetIdentifier(location) failed.");
        } else if (SmsDelete_fromStr(location, &locationId) == 1) {
            ret = 1;
            CDispatcher_SendError2Router(m->owner,
                "sSMS_DeleteEntry_SysCallCB(), function call SMS_DeleteLocationID() failed.");
        } else if ((sc = internStarRec_PAL_malloc(sizeof(*sc))) == 0) {
            result = "SMS_RESULT_SYSTEM_ERROR";
            ret = 1;
            CDispatcher_SendError2Router(m->owner,
                "sSMS_DeleteEntry_SysCallCB(), function call StarRec_PAL_malloc() failed.");
        } else {
            StarRec_PAL_memset(sc, 0, sizeof(*sc));
            sc->resp = resp;
            sc->m = m;
            sc->objectId = *objectId;
            sc->location = locationId;
            if (GCFMsgMgr_InsertSysCall(m->gcfMsgMgr, call[2], sc, SMS_GcfMsgMgr_Call_DeleteEntryCB) != 0) {
                internStarRec_PAL_free(sc);
                result = "SMS_RESULT_SYSTEM_ERROR";
                ret = 1;
                CDispatcher_SendError2Router(m->owner,
                    "sSMS_DeleteEntry_SysCallCB(), function call GCFMsgMgr_InsertSysCall() failed.");
            }
        }
        if (ret == 1) {
            if (SMS_Common_SysCallResp(m, resp, "result", result) == 1) {
                GCFStruct_FreeGCFStruct(resp);
                CDispatcher_SendError2Router(m->owner,
                    "sSMS_DeleteEntry_SysCallCB(), function call SMS_Common_SysCallResp() failed.");
            } else
                ret = 0;
        }
    }
    return ret;
}
