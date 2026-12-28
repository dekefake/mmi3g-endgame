/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct DeviceData {
    void *owner;
    char pad4[8];
    void *gcfMsgMgr;
};

struct DD_deleteCall {
    struct DeviceData *m;
    void *resp;
    int objectId;
    long location;
    long objectType;
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int GCFStruct_CreateRespHeader(void *req, void **resp) __asm__("GCFStruct_CreateRespHeader");
int GCFStruct_FreeGCFStruct(void *resp) __asm__("GCFStruct_FreeGCFStruct");
int GCFStruct_GetInteger(void *gcf, const char *key, int **value) __asm__("GCFStruct_GetInteger");
int GCFStruct_GetIdentifier(void *req, const char *key, const char **ident) __asm__("GCFStruct_GetIdentifier");
int DdDelete_fromStr(const char *s, int *out) __asm__("FUN_0808a140");
int DdOt_fromStr(const char *s, int *out) __asm__("FUN_0808a15c");
void *internStarRec_PAL_malloc(int n) __asm__("internStarRec_PAL_malloc");
void internStarRec_PAL_free(void *p) __asm__("internStarRec_PAL_free");
void *StarRec_PAL_memset(void *d, int c, unsigned n) __asm__("StarRec_PAL_memset");
int GCFMsgMgr_InsertSysCall(void *mgr, int id, void *ctx, void (*cb)(void)) __asm__("GCFMsgMgr_InsertSysCall");
int DeviceData_Common_SysCallResp(struct DeviceData *m, void *resp, const char *name, const char *value)
    __asm__("FUN_0808a3b8");
void DD_GcfMsgMgr_Call_DeleteEntryCB(void) __asm__("FUN_0807db80");

int sDeviceData_DeleteEntry_SysCallCB(struct DeviceData *m, int *call) __asm__("FUN_0808c230");

int sDeviceData_DeleteEntry_SysCallCB(struct DeviceData *m, int *call)
{
    int ret = 0;
    void *resp = 0;
    const char *location = 0;
    const char *objectType = 0;
    int *objectId = 0;
    int locationId = 0;
    int objectTypeId = 0;
    const char *result = "DD_RESULT_PARAMETER_ERROR";
    struct DD_deleteCall *sc;

    if (m == 0)
        ret = 1;
    else if (call == 0) {
        ret = 1;
        CDispatcher_SendError2Router(m->owner,
            "sDeviceData_DeleteEntry_SysCallCB(), invalid parameter \"pCallGCFStruct\".");
    } else if (call[0] != 1) {
        ret = 1;
        CDispatcher_SendError2Router(m->owner, "sDeviceData_DeleteEntry_SysCallCB(), invalid message type.");
    } else if (GCFStruct_CreateRespHeader(call, &resp) != 0) {
        ret = 1;
        CDispatcher_SendError2Router(m->owner,
            "sDeviceData_DeleteEntry_SysCallCB(), function call GCFStruct_CreateRespHeader() failed");
    } else {
        if (GCFStruct_GetInteger(call, "object_id", &objectId) != 0) {
            ret = 1;
            CDispatcher_SendError2Router(m->owner,
                "sDeviceData_DeleteEntry_SysCallCB(), function call GCFStruct_GetInteger(object_id) failed.");
        } else if (GCFStruct_GetIdentifier(call, "location", &location) != 0) {
            ret = 1;
            CDispatcher_SendError2Router(m->owner,
                "sDeviceData_DeleteEntry_SysCallCB(), function call GCFStruct_GetIdentifier(location) failed.");
        } else if (DdDelete_fromStr(location, &locationId) == 1) {
            ret = 1;
            CDispatcher_SendError2Router(m->owner,
                "sDeviceData_DeleteEntry_SysCallCB(), function call DD_DeleteLocationID() failed.");
        } else if (GCFStruct_GetIdentifier(call, "object_type", &objectType) != 0) {
            ret = 1;
            CDispatcher_SendError2Router(m->owner,
                "sDeviceData_DeleteEntry_SysCallCB(), function call GCFStruct_GetIdentifier(object_type) failed.");
        } else if (DdOt_fromStr(objectType, &objectTypeId) == 1) {
            ret = 1;
            CDispatcher_SendError2Router(m->owner,
                "sDeviceData_DeleteEntry_SysCallCB(), function call DD_ObjectTypeID() failed.");
        } else if ((sc = internStarRec_PAL_malloc(sizeof(*sc))) == 0) {
            result = "DD_RESULT_SYSTEM_ERROR";
            ret = 1;
            CDispatcher_SendError2Router(m->owner,
                "sDeviceData_DeleteEntry_SysCallCB(), function call StarRec_PAL_malloc() failed.");
        } else {
            StarRec_PAL_memset(sc, 0, sizeof(*sc));
            sc->resp = resp;
            sc->m = m;
            sc->objectId = *objectId;
            sc->location = locationId;
            sc->objectType = objectTypeId;
            if (GCFMsgMgr_InsertSysCall(m->gcfMsgMgr, call[2], sc, DD_GcfMsgMgr_Call_DeleteEntryCB) != 0) {
                internStarRec_PAL_free(sc);
                result = "DD_RESULT_SYSTEM_ERROR";
                ret = 1;
                CDispatcher_SendError2Router(m->owner,
                    "sDeviceData_DeleteEntry_SysCallCB(), function call GCFMsgMgr_InsertSysCall() failed.");
            }
        }
        if (ret == 1) {
            if (DeviceData_Common_SysCallResp(m, resp, "result", result) == 1) {
                GCFStruct_FreeGCFStruct(resp);
                CDispatcher_SendError2Router(m->owner,
                    "sDeviceData_DeleteEntry_SysCallCB(), function call DeviceData_Common_SysCallResp() failed.");
            } else
                ret = 0;
        }
    }
    return ret;
}
