/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct DataAccess {
    void *owner;
    char pad004[0x9c - 0x004];
    void *gcfMsgMgr;
};

struct DataAccess_sysCall {
    struct DataAccess *m;
    void *resp;
    int type;
    char bdAddr[32];
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int GCFStruct_CreateRespHeader(void *req, void **resp) __asm__("GCFStruct_CreateRespHeader");
int GCFStruct_FreeGCFStruct(void *resp) __asm__("GCFStruct_FreeGCFStruct");
void *internStarRec_PAL_malloc(int n) __asm__("internStarRec_PAL_malloc");
void internStarRec_PAL_free(void *p) __asm__("internStarRec_PAL_free");
void *StarRec_PAL_memset(void *d, int c, int n) __asm__("StarRec_PAL_memset");
int GCFMsgMgr_InsertSysCall(void *mgr, int id, void *ctx, void (*cb)(void)) __asm__("GCFMsgMgr_InsertSysCall");
int DataAccess_SendGCFResp(struct DataAccess *c, void *gcf, const char *ident, const char *value) __asm__("FUN_08065c18");
int GCFStruct_GetIdentifier(void *gcf, const char *key, const char **value) __asm__("GCFStruct_GetIdentifier");
int PbType_fromStr(const char *s, int *out) __asm__("FUN_08062938");
int GCFStruct_GetString(void *gcf, const char *key, const char **value) __asm__("GCFStruct_GetString");
unsigned int StarRec_PAL_strlen(const char *s) __asm__("StarRec_PAL_strlen");
char *StarRec_PAL_strncpy(char *d, const char *s, unsigned int n) __asm__("StarRec_PAL_strncpy");
void DataAccess_Call_SynchronizeCB(void) __asm__("FUN_080b874c");

int sDataAccess_SynchronizeCallback(struct DataAccess *m, int *call) __asm__("FUN_080662f0");

int sDataAccess_SynchronizeCallback(struct DataAccess *m, int *call)
{
    int ret = 0;
    void *resp = 0;
    const char *result = "DA_RESULT_PARAMETER_ERROR";
    const char *bdAddr = 0;
    const char *str = 0;
    int value = 11;
    struct DataAccess_sysCall *sc;

    if (m == 0)
        ret = 1;
    else if (call == 0) {
        ret = 1;
        CDispatcher_SendError2Router(m->owner, "sDataAccess_SynchronizeCallback(): invalid handle.");
    } else if (call[0] != 1) {
        ret = 1;
        CDispatcher_SendError2Router(m->owner, "sDataAccess_SynchronizeCallback(): invalid message type.");
    } else if (GCFStruct_CreateRespHeader(call, &resp) != 0) {
        ret = 1;
        CDispatcher_SendError2Router(m->owner,
            "sDataAccess_SynchronizeCallback(): GCFStruct_CreateRespHeader() failed.");
    } else {
        if (GCFStruct_GetIdentifier(call, "phonebook_type", &str) != 0) {
            ret = 1;
            CDispatcher_SendError2Router(m->owner,
                "sDataAccess_SynchronizeCallback(), function GCFStruct_GetIdentifier() failed.");
        } else if (PbType_fromStr(str, &value) != 0) {
            ret = 1;
            CDispatcher_SendError2Router(m->owner,
                "sDataAccess_SynchronizeCallback(), function DataAccess_PhoneModelID() failed.");
        }
        if (GCFStruct_GetString(call, "bd_addr", &bdAddr) != 0) {
            ret = 1;
            CDispatcher_SendError2Router(m->owner,
                "sDataAccess_SynchronizeCallback(): GCFStruct_GetString(pBDAddrString) failed.");
            bdAddr = "00:00:00:00:00:00";
        }
        sc = internStarRec_PAL_malloc(sizeof(*sc));
        if (sc == 0) {
            result = "DA_RESULT_SYSTEM_ERROR";
            ret = 1;
            CDispatcher_SendError2Router(m->owner, "sDataAccess_SynchronizeCallback(): StarRec_PAL_malloc() failed.");
        } else {
            StarRec_PAL_memset(sc, 0, sizeof(*sc));
            sc->resp = resp;
            sc->m = m;
            sc->type = value;
            if (StarRec_PAL_strncpy(sc->bdAddr, bdAddr, StarRec_PAL_strlen(bdAddr)) == 0) {
                ret = 1;
                CDispatcher_SendError2Router(m->owner,
                    "sDataAccess_SynchronizeCallback(), function gcf_strncpy(bdAddrString) failed.");
            }
            if (GCFMsgMgr_InsertSysCall(m->gcfMsgMgr, call[2], sc, DataAccess_Call_SynchronizeCB) != 0) {
                internStarRec_PAL_free(sc);
                result = "DA_RESULT_SYSTEM_ERROR";
                ret = 1;
                CDispatcher_SendError2Router(m->owner,
                    "sDataAccess_SynchronizeCallback(), GCFMsgMgr_InsertSysCall() failed.");
            }
        }
        if (ret == 1) {
            if (DataAccess_SendGCFResp(m, resp, "result", result) != 0) {
                GCFStruct_FreeGCFStruct(resp);
                CDispatcher_SendError2Router(m->owner,
                    "sDataAccess_SynchronizeCallback(): function call Phonebook_Common_SysCallResp() failed.");
            }
        }
    }
    return ret;
}
