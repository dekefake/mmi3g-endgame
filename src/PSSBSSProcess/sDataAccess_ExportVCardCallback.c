/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct DataAccess {
    void *owner;
    char pad004[0x9c - 0x004];
    void *gcfMsgMgr;
};

struct GcfCall {
    int type;
    int f4;
    int id;
    int fc;
    int f10;
    int f14;
    void *fields;
};

struct DataAccess_sysCall {
    struct DataAccess *m;
    void *resp;
    int token;
    int property;
    int complete;
    void *paramList;
    void *valueList;
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int GCFStruct_CreateRespHeader(void *req, void **resp) __asm__("GCFStruct_CreateRespHeader");
int GCFStruct_FreeGCFStruct(void *resp) __asm__("GCFStruct_FreeGCFStruct");
int GCFStruct_GetString(void *gcf, const char *key, const char **value) __asm__("GCFStruct_GetString");
int GCFStruct_GetInteger(void *gcf, const char *key, int **value) __asm__("GCFStruct_GetInteger");
int GCFStruct_GetNextFV4Name(void *fields, const char *name, void **node) __asm__("GCFStruct_GetNextFV4Name");
int GCFStrArray_Init(void **a) __asm__("GCFStrArray_Init");
int GCFStrArray_AddGcfFvStringList(void *a, void *list) __asm__("GCFStrArray_AddGcfFvStringList");
int VCardToken_fromStr(const char *s, int *out) __asm__("FUN_08062804");
int VCardProperty_fromStr(const char *s, int *out) __asm__("FUN_080627e8");
void *internStarRec_PAL_malloc(int n) __asm__("internStarRec_PAL_malloc");
void internStarRec_PAL_free(void *p) __asm__("internStarRec_PAL_free");
void *StarRec_PAL_memset(void *d, int c, int n) __asm__("StarRec_PAL_memset");
int GCFMsgMgr_InsertSysCall(void *mgr, int id, void *ctx, void (*cb)(void)) __asm__("GCFMsgMgr_InsertSysCall");
int DataAccess_SendGCFResp(struct DataAccess *c, void *gcf, const char *ident, const char *value) __asm__("FUN_08065c18");
void DataAccess_Call_ExportVCardCB(void) __asm__("FUN_080b8900");

int sDataAccess_ExportVCardCallback(struct DataAccess *m, struct GcfCall *call) __asm__("FUN_08065e10");

int sDataAccess_ExportVCardCallback(struct DataAccess *m, struct GcfCall *call)
{
    int ret = 0;
    void *resp = 0;
    const char *result = "DA_RESULT_OK";
    const char *type = 0;
    const char *key = 0;
    int *complete = 0;
    void *param = 0;
    void *value = 0;
    struct DataAccess_sysCall *sc;

    if (m == 0)
        ret = 1;
    else if (call == 0) {
        ret = 1;
        CDispatcher_SendError2Router(m->owner, "sDataAccess_ExportVCardCallback(): invalid handle.");
    } else if (call->type != 1) {
        ret = 1;
        CDispatcher_SendError2Router(m->owner, "sDataAccess_ExportVCardCallback(): invalid message type.");
    } else if (GCFStruct_CreateRespHeader(call, &resp) != 0) {
        ret = 1;
        CDispatcher_SendError2Router(m->owner,
            "sDataAccess_ExportVCardCallback(): GCFStruct_CreateRespHeader() failed.");
    } else {
        if (GCFStruct_GetString(call, "type", &type) != 0) {
            ret = 1;
            CDispatcher_SendError2Router(m->owner,
                "sDataAccess_ExportVCardCallback(): GCFStruct_GetString(pType) failed.");
        } else if (GCFStruct_GetInteger(call, "complete", &complete) != 0) {
            ret = 1;
            CDispatcher_SendError2Router(m->owner,
                "sDataAccess_ExportVCardCallback(): GCFStruct_GetInteger(complete) failed.");
        }
        if (GCFStruct_GetString(call, "key", &key) != 0) {
            ret = 1;
            CDispatcher_SendError2Router(m->owner,
                "sDataAccess_ExportVCardCallback(): GCFStruct_GetString(pKey) failed.");
        } else if (GCFStruct_GetNextFV4Name(call->fields, "param", &param) != 0) {
            ret = 1;
            CDispatcher_SendError2Router(m->owner,
                "sDataAccess_ExportVCardCallback(): GCFStruct_GetNextFV4Name(param) failed.");
        } else if (GCFStruct_GetNextFV4Name(call->fields, "value", &value) != 0) {
            ret = 1;
            CDispatcher_SendError2Router(m->owner,
                "sDataAccess_ExportVCardCallback(): GCFStruct_GetNextFV4Name(value) failed.");
        } else if ((sc = internStarRec_PAL_malloc(sizeof(*sc))) == 0) {
            ret = 1;
            CDispatcher_SendError2Router(m->owner,
                "sDataAccess_ExportVCardCallback(): StarRec_PAL_malloc(pCallData) failed.");
        } else {
            StarRec_PAL_memset(sc, 0, sizeof(*sc));
            if (VCardToken_fromStr(type, &sc->token) != 0) {
                ret = 1;
                CDispatcher_SendError2Router(m->owner,
                    "sDataAccess_ExportVCardCallback(), function DataAccess_vcParserTypeID() failed.");
            } else if (VCardProperty_fromStr(key, &sc->property) != 0) {
                ret = 1;
                CDispatcher_SendError2Router(m->owner,
                    "sDataAccess_ExportVCardCallback(), function DataAccess_vcParserKeyID() failed.");
            } else if (GCFStrArray_Init(&sc->paramList) != 0) {
                ret = 1;
                CDispatcher_SendError2Router(m->owner,
                    "sDataAccess_ExportVCardCallback(): GCFStrArray_Init(pParamList) failed.");
            } else if (GCFStrArray_Init(&sc->valueList) != 0) {
                ret = 1;
                CDispatcher_SendError2Router(m->owner,
                    "sDataAccess_ExportVCardCallback(): GCFStrArray_Init(pValueList) failed.");
            } else if (GCFStrArray_AddGcfFvStringList(sc->paramList, param) != 0) {
                ret = 1;
                CDispatcher_SendError2Router(m->owner,
                    "sDataAccess_ExportVCardCallback(): GCFStrArray_AddGcfFvStringList(pParamList) failed.");
            } else if (GCFStrArray_AddGcfFvStringList(sc->valueList, value) != 0) {
                ret = 1;
                CDispatcher_SendError2Router(m->owner,
                    "sDataAccess_ExportVCardCallback(): GCFStrArray_AddGcfFvStringList(pValueList) failed.");
            } else {
                sc->resp = resp;
                sc->m = m;
                sc->complete = *complete;
                if (GCFMsgMgr_InsertSysCall(m->gcfMsgMgr, call->id, sc, DataAccess_Call_ExportVCardCB) != 0) {
                    internStarRec_PAL_free(sc);
                    result = "DA_RESULT_SYSTEM_ERROR";
                    ret = 1;
                    CDispatcher_SendError2Router(m->owner,
                        "sDataAccess_OpenCallback(), GCFMsgMgr_InsertSysCall() failed.");
                }
            }
        }
        if (ret == 1) {
            if (DataAccess_SendGCFResp(m, resp, "result", result) != 0) {
                GCFStruct_FreeGCFStruct(resp);
                CDispatcher_SendError2Router(m->owner,
                    "sDataAccess_ExportVCardCallback(): function call DataAccess_SendGCFResp() failed.");
            }
        }
    }
    return ret;
}
