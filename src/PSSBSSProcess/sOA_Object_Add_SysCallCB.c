/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct OA {
    void *owner;
    char pad4[4];
    struct gcfMsgMgr *gcfMsgMgr;
};

struct OA_sysCall {
    struct OA *m;
    void *resp;
    int result;
    int deviceId;
    int objectTypeId;
    int hashcode;
    char timestamp[20];
    int f44;
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int GCFStruct_CreateRespHeader(void *req, void **resp) __asm__("GCFStruct_CreateRespHeader");
int GCFStruct_GetInteger(void *gcf, const char *key, int **value) __asm__("GCFStruct_GetInteger");
int GCFStruct_GetString(void *gcf, const char *key, char **value) __asm__("GCFStruct_GetString");
int GCFStruct_FreeGCFStruct(void *resp) __asm__("GCFStruct_FreeGCFStruct");
char *StarRec_PAL_strncpy(char *d, const char *s, unsigned int n) __asm__("StarRec_PAL_strncpy");
void *internStarRec_PAL_malloc(int n) __asm__("internStarRec_PAL_malloc");
void StarRec_PAL_MemFree(void *p) __asm__("internStarRec_PAL_free");
void *StarRec_PAL_memset(void *d, int c, unsigned n) __asm__("StarRec_PAL_memset");
int GCFMsgMgr_InsertSysCall(void *mgr, int id, void *ctx, void (*cb)(void)) __asm__("GCFMsgMgr_InsertSysCall");
int ObjectAccess_Common_SysCallResp(struct OA *m, void *resp, const char *name, const char *value) __asm__("FUN_0806b18c");
void sOA_Object_Add_GcfMsgMgrCB(void) __asm__("FUN_08070ef8");

int sOA_Object_Add_SysCallCB(struct OA *m, void *call) __asm__("FUN_08070c40");

int sOA_Object_Add_SysCallCB(struct OA *m, void *call)
{
    int ret = 0;
    void *resp = 0;
    int *deviceId = 0;
    int *objectTypeId = 0;
    int *hashcode = 0;
    char *timestamp = 0;
    struct OA_sysCall *sc;

    if (m == 0)
        ret = 1;
    else if (call == 0) {
        ret = 1;
        CDispatcher_SendError2Router(m->owner, "sOA_Object_Add_SysCallCB(), invalid parameter \"pCallGCFStruct\".");
    } else if (*(int *)call != 1) {
        ret = 1;
        CDispatcher_SendError2Router(m->owner, "sOA_Object_Add_SysCallCB(), invalid message type.");
    } else if (GCFStruct_CreateRespHeader(call, &resp) != 0) {
        ret = 1;
        CDispatcher_SendError2Router(m->owner,
            "sOA_Object_Add_SysCallCB(), function call GCFStruct_CreateRespHeader() failed.");
    } else {
        if (GCFStruct_GetInteger(call, "device_id", &deviceId) != 0) {
            ret = 1;
            CDispatcher_SendError2Router(m->owner,
                "sOA_OICmplx_Add_SysCallCB(), function call GCFStruct_GetInteger(device_id) failed.");
        } else if (GCFStruct_GetInteger(call, "object_type_id", &objectTypeId) != 0) {
            ret = 1;
            CDispatcher_SendError2Router(m->owner,
                "sOA_OICmplx_Add_SysCallCB(), function call GCFStruct_GetInteger(object_type_id) failed.");
        } else if (GCFStruct_GetInteger(call, "hashcode", &hashcode) != 0) {
            ret = 1;
            CDispatcher_SendError2Router(m->owner,
                "sOA_OICmplx_Add_SysCallCB(), function call GCFStruct_GetInteger(hashcode) failed.");
        } else if (GCFStruct_GetString(call, "timestamp", &timestamp) != 0) {
            ret = 1;
            CDispatcher_SendError2Router(m->owner,
                "sOA_OICmplx_Add_SysCallCB(), function call GCFStruct_GetString(timestamp) failed.");
        } else {
            sc = internStarRec_PAL_malloc(sizeof(*sc));
            if (sc == 0) {
                ret = 1;
                CDispatcher_SendError2Router(m->owner,
                    "sOA_Object_Add_SysCallCB(), function call StarRec_PAL_malloc() failed.");
            } else {
                StarRec_PAL_memset(sc, 0, sizeof(*sc));
                sc->resp = resp;
                sc->m = m;
                sc->deviceId = *deviceId;
                sc->objectTypeId = *objectTypeId;
                sc->hashcode = *hashcode;
                StarRec_PAL_strncpy(sc->timestamp, timestamp, 19);
                if (GCFMsgMgr_InsertSysCall(m->gcfMsgMgr, ((int *)call)[2], sc, sOA_Object_Add_GcfMsgMgrCB) != 0) {
                    StarRec_PAL_MemFree(sc);
                    ret = 1;
                    CDispatcher_SendError2Router(m->owner,
                        "sOA_Object_Add_SysCallCB(), function call GCFMsgMgr_InsertSysCall() failed.");
                }
            }
        }
        if (ret == 1) {
            if (ObjectAccess_Common_SysCallResp(m, resp, "result", "OA_RESULT_SYSTEM_ERROR") != 0) {
                GCFStruct_FreeGCFStruct(resp);
                CDispatcher_SendError2Router(m->owner,
                    "sOA_Object_Add_SysCallCB(), function call ObjectAccess_Common_SysCallResp() failed.");
            } else
                ret = 0;
        }
    }
    return ret;
}
