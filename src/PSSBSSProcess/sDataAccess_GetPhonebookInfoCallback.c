/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct DataAccess {
    void *owner;
    char pad004[0x9c - 0x004];
    void *gcfMsgMgr;
};

struct DataAccess_sysCall {
    struct DataAccess *m;
    void *resp;
    int model;
    int f12;
    int f16;
    int service;
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int GCFStruct_CreateRespHeader(void *req, void **resp) __asm__("GCFStruct_CreateRespHeader");
int GCFStruct_FreeGCFStruct(void *resp) __asm__("GCFStruct_FreeGCFStruct");
void *internStarRec_PAL_malloc(int n) __asm__("internStarRec_PAL_malloc");
void internStarRec_PAL_free(void *p) __asm__("internStarRec_PAL_free");
void *StarRec_PAL_memset(void *d, int c, int n) __asm__("StarRec_PAL_memset");
int GCFMsgMgr_InsertSysCall(void *mgr, int id, void *ctx, void (*cb)(void)) __asm__("GCFMsgMgr_InsertSysCall");
int DataAccess_SendGCFResp(struct DataAccess *c, void *gcf, const char *ident, const char *value) __asm__("FUN_08065c18");
int GCFStruct_GetString(void *gcf, const char *key, const char **value) __asm__("GCFStruct_GetString");
int GCFStruct_GetInteger(void *gcf, const char *key, int **value) __asm__("GCFStruct_GetInteger");
unsigned int StarRec_PAL_strlen(const char *s) __asm__("StarRec_PAL_strlen");
int DataAccess_MapPhoneModel(struct DataAccess *m, const char *vendor, const char *model, int version, int *id)
    __asm__("FUN_0806561c");
int GCFStruct_GetIdentifier(void *gcf, const char *key, const char **ident) __asm__("GCFStruct_GetIdentifier");
int DaBtservice_fromStr(const char *s, int *out) __asm__("FUN_0806291c");
void DataAccess_Call_GetPhonebookInfoCB(void) __asm__("FUN_080b83b0");

int sDataAccess_GetPhonebookInfoCallback(struct DataAccess *m, int *call) __asm__("FUN_0806661c");

int sDataAccess_GetPhonebookInfoCallback(struct DataAccess *m, int *call)
{
    int ret = 0;
    void *resp = 0;
    const char *result = "DA_RESULT_PARAMETER_ERROR";
    const char *vendor = 0;
    const char *model = 0;
    int *version = 0;
    const char *svc = 0;
    int service = 8;
    struct DataAccess_sysCall *sc;

    if (m == 0)
        ret = 1;
    else if (call == 0) {
        ret = 1;
        CDispatcher_SendError2Router(m->owner, "sDataAccess_GetPhonebookInfoCallback(): invalid handle.");
    } else if (call[0] != 1) {
        ret = 1;
        CDispatcher_SendError2Router(m->owner, "sDataAccess_GetPhonebookInfoCallback(): invalid message type.");
    } else if (GCFStruct_CreateRespHeader(call, &resp) != 0) {
        ret = 1;
        CDispatcher_SendError2Router(m->owner,
            "sDataAccess_GetPhonebookInfoCallback(): GCFStruct_CreateRespHeader() failed.");
    } else {
        if (GCFStruct_GetString(call, "vendor", &vendor) != 0) {
            ret = 1;
            CDispatcher_SendError2Router(m->owner,
                "sDataAccess_GetPhonebookInfoCallback(), function GCFStruct_GetString(pPhoneVendor) failed.");
        } else if (StarRec_PAL_strlen(vendor) > 128) {
            ret = 1;
            CDispatcher_SendError2Router(m->owner,
                "sDataAccess_GetPhonebookInfoCallback(), pVendorName exeeds Buffer[DATA_ACCESS_MAX_GCF_NAMESIZE].");
        } else if (GCFStruct_GetString(call, "model", &model) != 0) {
            ret = 1;
            CDispatcher_SendError2Router(m->owner,
                "sDataAccess_GetPhonebookInfoCallback(), function GCFStruct_GetString(pModelName) failed.");
        } else if (StarRec_PAL_strlen(model) > 128) {
            ret = 1;
            CDispatcher_SendError2Router(m->owner,
                "sDataAccess_GetPhonebookInfoCallback(), PhoneModelString exeeds Buffer[DATA_ACCESS_MAX_GCF_NAMESIZE].");
        } else if (GCFStruct_GetInteger(call, "version", &version) != 0) {
            ret = 1;
            CDispatcher_SendError2Router(m->owner,
                "sDataAccess_GetPhonebookInfoCallback(): GCFStruct_GetInteger() failed.");
        } else if (GCFStruct_GetIdentifier(call, "service", &svc) != 0) {
            ret = 1;
            CDispatcher_SendError2Router(m->owner,
                "sDataAccess_GetPhonebookInfoCallback(), function GCFStruct_GetIdentifier() failed.");
        } else if (DaBtservice_fromStr(svc, &service) != 0) {
            ret = 1;
            CDispatcher_SendError2Router(m->owner,
                "sDataAccess_GetPhonebookInfoCallback(), function DataAccess_BTServiceID() failed.");
        } else if ((sc = internStarRec_PAL_malloc(sizeof(*sc))) == 0) {
            result = "DA_RESULT_SYSTEM_ERROR";
            ret = 1;
            CDispatcher_SendError2Router(m->owner,
                "sDataAccess_GetPhonebookInfoCallback(): StarRec_PAL_malloc() failed.");
        } else {
            StarRec_PAL_memset(sc, 0, sizeof(*sc));
            sc->m = m;
            sc->resp = resp;
            if (DataAccess_MapPhoneModel(m, vendor, model, *version, &sc->model) != 0) {
                result = "DA_RESULT_SYSTEM_ERROR";
                ret = 1;
                CDispatcher_SendError2Router(m->owner,
                    "sDataAccess_GetPhonebookInfoCallback(): function call DataAccess_MapPhoneModel() failed.");
            }
            sc->service = service;
            if (GCFMsgMgr_InsertSysCall(m->gcfMsgMgr, call[2], sc, DataAccess_Call_GetPhonebookInfoCB) != 0) {
                internStarRec_PAL_free(sc);
                result = "DA_RESULT_SYSTEM_ERROR";
                ret = 1;
                CDispatcher_SendError2Router(m->owner,
                    "sDataAccess_GetPhonebookInfoCallback(), GCFMsgMgr_InsertSysCall() failed.");
            }
        }
        if (ret == 1) {
            if (DataAccess_SendGCFResp(m, resp, "result", result) != 0) {
                GCFStruct_FreeGCFStruct(resp);
                CDispatcher_SendError2Router(m->owner,
                    "sDataAccess_GetPhonebookInfoCallback(): function call DataAccess_SendGCFResp() failed.");
            }
        }
    }
    return ret;
}
