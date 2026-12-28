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
    void *fields;
    int f20;
};

struct OA_call {
    int type;
    int f4;
    int id;
    char pad12[12];
    void *fields;
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int GCFStruct_CreateRespHeader(void *req, void **resp) __asm__("GCFStruct_CreateRespHeader");
int GCFStruct_GetInteger(void *gcf, const char *key, int **value) __asm__("GCFStruct_GetInteger");
int GCFStruct_FreeGCFStruct(void *resp) __asm__("GCFStruct_FreeGCFStruct");
int GCFStrArray_Init(void **a) __asm__("GCFStrArray_Init");
int GCFStrArray_DeInit(void **a) __asm__("GCFStrArray_DeInit");
void *internStarRec_PAL_malloc(int n) __asm__("internStarRec_PAL_malloc");
void StarRec_PAL_MemFree(void *p) __asm__("internStarRec_PAL_free");
void *StarRec_PAL_memset(void *d, int c, unsigned n) __asm__("StarRec_PAL_memset");
int GCFMsgMgr_InsertSysCall(void *mgr, int id, void *ctx, void (*cb)(void)) __asm__("GCFMsgMgr_InsertSysCall");
int ObjectAccess_Common_SysCallResp(struct OA *m, void *resp, const char *name, const char *value) __asm__("FUN_0806b18c");
void sOA_OICmplx_Get_GcfMsgMgrCB(void) __asm__("FUN_08072008");

int sOA_OICmplx_Get_SysCallCB(struct OA *m, struct OA_call *call) __asm__("FUN_08071cb8");

int sOA_OICmplx_Get_SysCallCB(struct OA *m, struct OA_call *call)
{
    int ret = 0;
    void *resp = 0;
    int *objectItemId = 0;
    int *cmplxTypeId = 0;
    struct OA_sysCall *sc;

    if (m == 0)
        ret = 1;
    else if (call == 0) {
        ret = 1;
        CDispatcher_SendError2Router(m->owner, "sOA_OICmplx_Get_SysCallCB(), invalid parameter \"pCallGCFStruct\".");
    } else if (call->type != 1) {
        ret = 1;
        CDispatcher_SendError2Router(m->owner, "sOA_OICmplx_Get_SysCallCB(), invalid message type.");
    } else if (GCFStruct_CreateRespHeader(call, &resp) != 0) {
        ret = 1;
        CDispatcher_SendError2Router(m->owner,
            "sOA_OICmplx_Get_SysCallCB(), function call GCFStruct_CreateRespHeader() failed.");
    } else {
        if (GCFStruct_GetInteger(call, "object_item_id", &objectItemId) != 0) {
            ret = 1;
            CDispatcher_SendError2Router(m->owner,
                "sOA_OICmplx_Get_SysCallCB(), function call GCFStruct_GetInteger(object_item_id) failed.");
        } else if (GCFStruct_GetInteger(call, "cmplx_type_id", &cmplxTypeId) != 0) {
            ret = 1;
            CDispatcher_SendError2Router(m->owner,
                "sOA_OICmplx_Get_SysCallCB(), function call GCFStruct_GetInteger(cmplx_type_id) failed.");
        } else {
            sc = internStarRec_PAL_malloc(sizeof(*sc));
            if (sc == 0) {
                ret = 1;
                CDispatcher_SendError2Router(m->owner,
                    "sOA_OICmplx_Get_SysCallCB(), function call StarRec_PAL_malloc() failed.");
            } else {
                StarRec_PAL_memset(sc, 0, sizeof(*sc));
                sc->resp = resp;
                sc->m = m;
                sc->objectItemId = *objectItemId;
                sc->cmplxTypeId = *cmplxTypeId;
                if (GCFStrArray_Init(&sc->fields) != 0) {
                    StarRec_PAL_MemFree(sc);
                    ret = 1;
                    CDispatcher_SendError2Router(m->owner,
                        "sOA_OICmplx_Get_SysCallCB(), function call GCFStrArray_Init() failed.");
                } else if (GCFMsgMgr_InsertSysCall(m->gcfMsgMgr, call->id, sc, sOA_OICmplx_Get_GcfMsgMgrCB) != 0) {
                    GCFStrArray_DeInit(&sc->fields);
                    ret = 1;
                    StarRec_PAL_MemFree(sc);
                    CDispatcher_SendError2Router(m->owner,
                        "sOA_OICmplx_Get_SysCallCB(), function call GCFMsgMgr_InsertSysCall() failed.");
                }
            }
        }
        if (ret == 1) {
            if (ObjectAccess_Common_SysCallResp(m, resp, "result", "OA_RESULT_SYSTEM_ERROR") != 0) {
                GCFStruct_FreeGCFStruct(resp);
                CDispatcher_SendError2Router(m->owner,
                    "sOA_OICmplx_Get_SysCallCB(), function call ObjectAccess_Common_SysCallResp() failed.");
            } else
                ret = 0;
        }
    }
    return ret;
}
