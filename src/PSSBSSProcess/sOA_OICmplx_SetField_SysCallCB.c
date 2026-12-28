/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct OA {
    void *owner;
    char pad4[4];
    struct gcfMsgMgr *gcfMsgMgr;
};

struct OA_sysCall {
    struct OA *m;
    void *resp;
    int objectItemId;
    int cmplxTypeId;
    char *fieldName;
    char *fieldValue;
    int f24;
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int GCFStruct_CreateRespHeader(void *req, void **resp) __asm__("GCFStruct_CreateRespHeader");
int GCFStruct_GetInteger(void *gcf, const char *key, int **value) __asm__("GCFStruct_GetInteger");
int GCFStruct_GetString(void *gcf, const char *key, char **value) __asm__("GCFStruct_GetString");
int GCFStruct_FreeGCFStruct(void *resp) __asm__("GCFStruct_FreeGCFStruct");
unsigned int StarRec_PAL_strlen(const char *s) __asm__("StarRec_PAL_strlen");
char *StarRec_PAL_strcpy(char *d, const char *s) __asm__("StarRec_PAL_strcpy");
void *internStarRec_PAL_calloc(unsigned int n, unsigned int size) __asm__("internStarRec_PAL_calloc");
void *internStarRec_PAL_malloc(int n) __asm__("internStarRec_PAL_malloc");
void StarRec_PAL_MemFree(void *p) __asm__("internStarRec_PAL_free");
void *StarRec_PAL_memset(void *d, int c, unsigned n) __asm__("StarRec_PAL_memset");
int GCFMsgMgr_InsertSysCall(void *mgr, int id, void *ctx, void (*cb)(void)) __asm__("GCFMsgMgr_InsertSysCall");
int ObjectAccess_Common_SysCallResp(struct OA *m, void *resp, const char *name, const char *value) __asm__("FUN_0806b18c");
void sOA_OICmplx_SetField_GcfMsgMgrCB(void) __asm__("FUN_08072fb0");

int sOA_OICmplx_SetField_SysCallCB(struct OA *m, void *call) __asm__("FUN_08072ca4");

int sOA_OICmplx_SetField_SysCallCB(struct OA *m, void *call)
{
    int ret = 0;
    const char *resultStr = "OA_RESULT_SYSTEM_ERROR";
    void *resp = 0;
    int *objectItemId = 0;
    int *cmplxTypeId = 0;
    char *fieldName = 0;
    char *fieldValue = 0;
    struct OA_sysCall *sc;

    if (m == 0)
        ret = 1;
    else if (call == 0) {
        ret = 1;
        CDispatcher_SendError2Router(m->owner,
            "sOA_OICmplx_SetField_SysCallCB(), invalid parameter \"pCallGCFStruct\".");
    } else if (*(int *)call != 1) {
        ret = 1;
        CDispatcher_SendError2Router(m->owner, "sOA_OICmplx_SetField_SysCallCB(), invalid message type.");
    } else if (GCFStruct_CreateRespHeader(call, &resp) != 0) {
        ret = 1;
        CDispatcher_SendError2Router(m->owner,
            "sOA_OICmplx_SetField_SysCallCB(), function call GCFStruct_CreateRespHeader() failed.");
    } else {
        if (GCFStruct_GetInteger(call, "object_item_id", &objectItemId) != 0) {
            ret = 1;
            CDispatcher_SendError2Router(m->owner,
                "sOA_OICmplx_SetField_SysCallCB(), function call GCFStruct_GetFVInteger(object_item_id) failed.");
        } else if (GCFStruct_GetInteger(call, "cmplx_type_id", &cmplxTypeId) != 0) {
            ret = 1;
            CDispatcher_SendError2Router(m->owner,
                "sOA_OICmplx_SetField_SysCallCB(), function call GCFStruct_GetFVInteger(cmplx_type_id) failed.");
        } else if (GCFStruct_GetString(call, "field_name", &fieldName) != 0) {
            ret = 1;
            CDispatcher_SendError2Router(m->owner,
                "sOA_OICmplx_SetField_SysCallCB(), function call GCFStruct_GetFVInteger(field_name) failed.");
        } else if (GCFStruct_GetString(call, "field_value", &fieldValue) != 0) {
            ret = 1;
            CDispatcher_SendError2Router(m->owner,
                "sOA_OICmplx_SetField_SysCallCB(), function call GCFStruct_GetFVInteger(field_value) failed.");
        } else {
            sc = internStarRec_PAL_malloc(sizeof(*sc));
            if (sc == 0) {
                ret = 1;
                CDispatcher_SendError2Router(m->owner,
                    "sOA_OICmplx_SetField_SysCallCB(), function call StarRec_PAL_malloc() failed.");
            } else {
                StarRec_PAL_memset(sc, 0, sizeof(*sc));
                sc->resp = resp;
                sc->m = m;
                sc->objectItemId = *objectItemId;
                sc->cmplxTypeId = *cmplxTypeId;
                sc->fieldName = internStarRec_PAL_calloc(StarRec_PAL_strlen(fieldName) + 1, 1);
                if (sc->fieldName == 0) {
                    StarRec_PAL_MemFree(sc);
                    ret = 1;
                    CDispatcher_SendError2Router(m->owner,
                        "sOA_OICmplx_SetField_SysCallCB(), function call StarRec_PAL_calloc() failed.");
                } else
                    StarRec_PAL_strcpy(sc->fieldName, fieldName);
                if (ret == 0) {
                    sc->fieldValue = internStarRec_PAL_calloc(StarRec_PAL_strlen(fieldValue) + 1, 1);
                    if (sc->fieldValue == 0) {
                        resultStr = "OA_RESULT_SYSTEM_ERROR";
                        StarRec_PAL_MemFree(sc->fieldName);
                        StarRec_PAL_MemFree(sc);
                        ret = 1;
                        CDispatcher_SendError2Router(m->owner,
                            "sOA_OICmplx_SetField_SysCallCB(), function call StarRec_PAL_calloc() failed.");
                    } else
                        StarRec_PAL_strcpy(sc->fieldValue, fieldValue);
                    if (ret == 0) {
                        if (GCFMsgMgr_InsertSysCall(m->gcfMsgMgr, ((int *)call)[2], sc, sOA_OICmplx_SetField_GcfMsgMgrCB) != 0) {
                            resultStr = "OA_RESULT_SYSTEM_ERROR";
                            StarRec_PAL_MemFree(sc->fieldName);
                            StarRec_PAL_MemFree(sc->fieldValue);
                            StarRec_PAL_MemFree(sc);
                            ret = 1;
                            CDispatcher_SendError2Router(m->owner,
                                "sOA_OICmplx_SetField_SysCallCB(), function call GCFMsgMgr_InsertSysCall() failed.");
                        }
                    }
                }
            }
        }
        if (ret == 1) {
            if (ObjectAccess_Common_SysCallResp(m, resp, "result", resultStr) != 0) {
                GCFStruct_FreeGCFStruct(resp);
                CDispatcher_SendError2Router(m->owner,
                    "sOA_OICmplx_SetField_SysCallCB(), function call ObjectAccess_Common_SysCallResp() failed.");
            } else
                ret = 0;
        }
    }
    return ret;
}
