/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct DataAccess {
    void *owner;
    char pad004[0x9c - 0x004];
    void *gcfMsgMgr;
    char pada0[0xd8 - 0xa0];
    int handle;
    int type;
    char pade0[0x184 - 0xe0];
    int format;
};

struct DataAccess_sysCall {
    struct DataAccess *m;
    void *resp;
    char commInstName[32];
    int handle;
    int service;
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int GCFStruct_CreateRespHeader(void *req, void **resp) __asm__("GCFStruct_CreateRespHeader");
int GCFStruct_FreeGCFStruct(void *resp) __asm__("GCFStruct_FreeGCFStruct");
int GCFStruct_GetString(void *gcf, const char *key, const char **value) __asm__("GCFStruct_GetString");
int GCFStruct_GetInteger(void *gcf, const char *key, int **value) __asm__("GCFStruct_GetInteger");
int GCFStruct_GetIdentifier(void *gcf, const char *key, const char **ident) __asm__("GCFStruct_GetIdentifier");
int DaBtservice_fromStr(const char *s, int *out) __asm__("FUN_0806291c");
int PbapFormat_fromStr(const char *s, int *out) __asm__("FUN_080627b0");
unsigned int StarRec_PAL_strlen(const char *s) __asm__("StarRec_PAL_strlen");
char *StarRec_PAL_strncpy(char *d, const char *s, unsigned int n) __asm__("StarRec_PAL_strncpy");
void *internStarRec_PAL_malloc(int n) __asm__("internStarRec_PAL_malloc");
void internStarRec_PAL_free(void *p) __asm__("internStarRec_PAL_free");
void *StarRec_PAL_memset(void *d, int c, int n) __asm__("StarRec_PAL_memset");
int GCFMsgMgr_InsertSysCall(void *mgr, int id, void *ctx, void (*cb)(void)) __asm__("GCFMsgMgr_InsertSysCall");
int DataAccess_SendGCFResp(struct DataAccess *c, void *gcf, const char *ident, const char *value) __asm__("FUN_08065c18");
void DataAccess_Call_OpenCB(void) __asm__("FUN_080ba5f0");

int sDataAccess_OpenCallback(struct DataAccess *m, int *call) __asm__("FUN_08067344");

int sDataAccess_OpenCallback(struct DataAccess *m, int *call)
{
    int ret = 0;
    void *resp = 0;
    const char *commInstName = 0;
    const char *svc = 0;
    const char *fmtStr = 0;
    int service = 8;
    int *handle = 0;
    int format;
    const char *result = "DA_RESULT_PARAMETER_ERROR";
    struct DataAccess_sysCall *sc;

    if (m == 0)
        ret = 1;
    else if (call == 0) {
        ret = 1;
        CDispatcher_SendError2Router(m->owner, "sDataAccess_OpenCallback(): invalid handle.");
    } else if (call[0] != 1) {
        ret = 1;
        CDispatcher_SendError2Router(m->owner, "sDataAccess_OpenCallback(): invalid message type.");
    } else if (GCFStruct_CreateRespHeader(call, &resp) != 0) {
        ret = 1;
        CDispatcher_SendError2Router(m->owner, "sDataAccess_OpenCallback(): GCFStruct_CreateRespHeader() failed.");
    } else {
        if (GCFStruct_GetString(call, "comm_inst_name", &commInstName) != 0) {
            ret = 1;
            CDispatcher_SendError2Router(m->owner,
                "sDataAccess_OpenCallback(): GCFStruct_GetString(pCommInstName) failed.");
        } else if (GCFStruct_GetInteger(call, "handle", &handle) != 0) {
            ret = 1;
            CDispatcher_SendError2Router(m->owner, "sDataAccess_OpenCallback(): GCFStruct_GetInteger() failed.");
        } else if (GCFStruct_GetIdentifier(call, "service", &svc) != 0) {
            ret = 1;
            CDispatcher_SendError2Router(m->owner,
                "sDataAccess_OpenCallback(), function GCFStruct_GetIdentifier() failed.");
        } else if (DaBtservice_fromStr(svc, &service) != 0) {
            ret = 1;
            CDispatcher_SendError2Router(m->owner,
                "sDataAccess_OpenCallback(), function DataAccess_BTServiceID() failed.");
        }
        if (GCFStruct_GetIdentifier(call, "format", &fmtStr) != 0)
            m->format = 2;
        else if (PbapFormat_fromStr(fmtStr, &format) != 0) {
            m->format = 2;
            CDispatcher_SendError2Router(m->owner,
                "sDataAccess_OpenCallback(), function DataAccess_PbapFormatID() failed. Assuming format 3.0.");
        } else
            m->format = format;
        if (handle != 0)
            m->handle = *handle;
        switch (service) {
        case 0:
            m->type = 0;
            break;
        case 1:
            m->type = 1;
            break;
        case 2:
            m->type = 2;
            break;
        case 3:
            m->type = 3;
            break;
        case 4:
            m->type = 4;
            break;
        case 5:
            m->type = 5;
            break;
        case 6:
            m->type = 6;
            break;
        case 7:
            m->type = 7;
            break;
        default:
            m->type = -1;
            break;
        }
        sc = internStarRec_PAL_malloc(sizeof(*sc));
        if (sc == 0) {
            result = "DA_RESULT_SYSTEM_ERROR";
            ret = 1;
            CDispatcher_SendError2Router(m->owner, "sDataAccess_OpenCallback(): StarRec_PAL_malloc() failed.");
        } else {
            StarRec_PAL_memset(sc, 0, sizeof(*sc));
            sc->resp = resp;
            sc->m = m;
            sc->handle = *handle;
            sc->service = service;
            if (StarRec_PAL_strncpy(sc->commInstName, commInstName, StarRec_PAL_strlen(commInstName)) == 0) {
                ret = 1;
                CDispatcher_SendError2Router(m->owner,
                    "sDataAccess_OpenCallback(), function gcf_strncpy(pCommInstName) failed.");
            }
            if (GCFMsgMgr_InsertSysCall(m->gcfMsgMgr, call[2], sc, DataAccess_Call_OpenCB) != 0) {
                internStarRec_PAL_free(sc);
                result = "DA_RESULT_SYSTEM_ERROR";
                ret = 1;
                CDispatcher_SendError2Router(m->owner, "sDataAccess_OpenCallback(), GCFMsgMgr_InsertSysCall() failed.");
            }
        }
        if (ret == 1) {
            if (DataAccess_SendGCFResp(m, resp, "result", result) != 0) {
                GCFStruct_FreeGCFStruct(resp);
                CDispatcher_SendError2Router(m->owner,
                    "sDataAccess_OpenCallback(): function call Phonebook_Common_SysCallResp() failed.");
            }
        }
    }
    return ret;
}
