/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct VCardDyn {
    void *owner;
    char pad4[8];
    void *gcfMsgMgr;
};

struct VCardDyn_sendCall {
    struct VCardDyn *m;
    int *resp;
    void *objectIds;
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int GCFStruct_CreateRespHeader(void *req, void **resp) __asm__("GCFStruct_CreateRespHeader");
int GCFStruct_FreeGCFStruct(void *resp) __asm__("GCFStruct_FreeGCFStruct");
int GCFStruct_GetNextFV4Name(void *fields, const char *name, void **fv) __asm__("GCFStruct_GetNextFV4Name");
int GCFStrArray_Init(void **a) __asm__("GCFStrArray_Init");
int GCFStrArray_AddGcfFvStringListAsInteger(void *a, void *fv) __asm__("GCFStrArray_AddGcfFvStringListAsInteger");
int GCFStrArray_DeInit(void **a) __asm__("GCFStrArray_DeInit");
void *internStarRec_PAL_malloc(int n) __asm__("internStarRec_PAL_malloc");
void internStarRec_PAL_free(void *p) __asm__("internStarRec_PAL_free");
void *StarRec_PAL_memset(void *d, int c, unsigned int n) __asm__("StarRec_PAL_memset");
int GCFMsgMgr_InsertSysCall(void *mgr, int id, void *ctx, void (*cb)(void)) __asm__("GCFMsgMgr_InsertSysCall");
int VCardDyn_Common_SysCallResp(struct VCardDyn *m, void *resp, const char *name, const char *value)
    __asm__("FUN_080a0cc8");
void VCardDyn_GcfMsgMgr_Call_SendCB(void) __asm__("FUN_0809d1e4");

int sVCardDyn_Send_SysCallCB(struct VCardDyn *m, int *call) __asm__("FUN_080a1fa0");

int sVCardDyn_Send_SysCallCB(struct VCardDyn *m, int *call)
{
    int ret = 0;
    const char *result = "VCARD_RESULT_PARAMETER_ERROR";
    void *resp = 0;
    void *fv = 0;
    struct VCardDyn_sendCall *sc;

    if (m == 0)
        ret = 1;
    else if (call == 0) {
        ret = 1;
        CDispatcher_SendError2Router(m->owner, "sVCardDyn_Send_SysCallCB(), invalid parameter \"pCallGCFStruct\".");
    } else if (*call != 1) {
        ret = 1;
        CDispatcher_SendError2Router(m->owner, "sVCardDyn_Send_SysCallCB(), invalid message type.");
    } else if (GCFStruct_CreateRespHeader(call, &resp) != 0) {
        ret = 1;
        CDispatcher_SendError2Router(m->owner,
            "sVCardDyn_Send_SysCallCB(), function call GCFStruct_CreateRespHeader() failed");
    } else {
        if (GCFStruct_GetNextFV4Name((void *)call[6], "object_id", &fv) != 0) {
            ret = 1;
            CDispatcher_SendError2Router(m->owner,
                "sVCardDyn_Send_SysCallCB(), function call GCFStruct_GetNextFV4Name() failed for parameter object_id.");
        } else if ((sc = internStarRec_PAL_malloc(sizeof(*sc))) == 0) {
            result = "VCARD_RESULT_SYSTEM_ERROR";
            ret = 1;
            CDispatcher_SendError2Router(m->owner,
                "sVCardDyn_Send_SysCallCB(), function call StarRec_PAL_malloc() failed.");
        } else {
            StarRec_PAL_memset(sc, 0, sizeof(*sc));
            if (GCFStrArray_Init(&sc->objectIds) != 0) {
                ret = 1;
                result = "VCARD_RESULT_SYSTEM_ERROR";
                CDispatcher_SendError2Router(m->owner,
                    "sVCardDyn_Send_SysCallCB(), function call GCFStrArray_Init() failed.");
            } else if (GCFStrArray_AddGcfFvStringListAsInteger(sc->objectIds, fv) != 0) {
                result = "VCARD_RESULT_SYSTEM_ERROR";
                ret = 1;
                CDispatcher_SendError2Router(m->owner,
                    "sVCardDyn_Send_SysCallCB(), function call GCFStrArray_AddGcfFvStringListAsInteger() failed.");
            } else {
                sc->m = m;
                sc->resp = (int *)resp;
                if (GCFMsgMgr_InsertSysCall(m->gcfMsgMgr, call[2], sc, VCardDyn_GcfMsgMgr_Call_SendCB) != 0) {
                    ret = 1;
                    result = "VCARD_RESULT_SYSTEM_ERROR";
                    CDispatcher_SendError2Router(m->owner,
                        "sVCardDyn_Send_SysCallCB(), GCFMsgMgr_InsertSysCall() failed.");
                } else
                    sc = 0;
            }
            if (sc != 0) {
                if (sc->objectIds != 0)
                    GCFStrArray_DeInit(&sc->objectIds);
                internStarRec_PAL_free(sc);
            }
        }
        if (ret == 1) {
            if (VCardDyn_Common_SysCallResp(m, resp, "result", result) != 0) {
                GCFStruct_FreeGCFStruct(resp);
                CDispatcher_SendError2Router(m->owner,
                    "sVCardDyn_Send_SysCallCB(), function call DeviceData_Common_SysCallResp() failed.");
            }
        }
        ret = 0;
    }
    return ret;
}
