/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct DataAccess {
    void *owner;
    char pad004[0x9c - 0x004];
    void *gcfMsgMgr;
    char pada0[0xdc - 0xa0];
    int type;
};

struct DataAccess_sysCall {
    struct DataAccess *m;
    void *resp;
    int type;
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int GCFStruct_CreateRespHeader(void *req, void **resp) __asm__("GCFStruct_CreateRespHeader");
int GCFStruct_FreeGCFStruct(void *resp) __asm__("GCFStruct_FreeGCFStruct");
void *internStarRec_PAL_malloc(int n) __asm__("internStarRec_PAL_malloc");
void internStarRec_PAL_free(void *p) __asm__("internStarRec_PAL_free");
void *StarRec_PAL_memset(void *d, int c, int n) __asm__("StarRec_PAL_memset");
int GCFMsgMgr_InsertSysCall(void *mgr, int id, void *ctx, void (*cb)(void)) __asm__("GCFMsgMgr_InsertSysCall");
int DataAccess_SendGCFResp(struct DataAccess *c, void *gcf, const char *ident, const char *value) __asm__("FUN_08065c18");
int sDataAccess_GetBtService(unsigned int type, int *service) __asm__("FUN_080646e4");
void DataAccess_Call_GetSystemStatusCB(void) __asm__("FUN_080b84cc");

int sDataAccess_GetSystemStatusCallback(struct DataAccess *m, int *call) __asm__("FUN_080664d0");

int sDataAccess_GetSystemStatusCallback(struct DataAccess *m, int *call)
{
    int ret = 0;
    void *resp = 0;
    const char *result = "DA_RESULT_PARAMETER_ERROR";
    struct DataAccess_sysCall *sc;

    if (m == 0)
        ret = 1;
    else if (call == 0) {
        ret = 1;
        CDispatcher_SendError2Router(m->owner, "sDataAccess_GetSystemStatusCallback(): invalid handle.");
    } else if (call[0] != 1) {
        ret = 1;
        CDispatcher_SendError2Router(m->owner, "sDataAccess_GetSystemStatusCallback(): invalid message type.");
    } else if (GCFStruct_CreateRespHeader(call, &resp) != 0) {
        ret = 1;
        CDispatcher_SendError2Router(m->owner,
            "sDataAccess_GetSystemStatusCallback(): GCFStruct_CreateRespHeader() failed.");
    } else {
        sc = internStarRec_PAL_malloc(sizeof(*sc));
        if (sc == 0) {
            result = "DA_RESULT_SYSTEM_ERROR";
            ret = 1;
            CDispatcher_SendError2Router(m->owner,
                "sDataAccess_GetSystemStatusCallback(): StarRec_PAL_malloc() failed.");
        } else {
            StarRec_PAL_memset(sc, 0, sizeof(*sc));
            if (sDataAccess_GetBtService(m->type, &sc->type) != 0) {
                ret = 1;
                CDispatcher_SendError2Router(m->owner,
                    "sDataAccess_CloseCallback(): sDataAccess_GetBtService() failed.");
            }
            sc->resp = resp;
            sc->m = m;
            if (GCFMsgMgr_InsertSysCall(m->gcfMsgMgr, call[2], sc, DataAccess_Call_GetSystemStatusCB) != 0) {
                internStarRec_PAL_free(sc);
                result = "DA_RESULT_SYSTEM_ERROR";
                ret = 1;
                CDispatcher_SendError2Router(m->owner,
                    "sDataAccess_GetSystemStatusCallback(), GCFMsgMgr_InsertSysCall() failed.");
            }
        }
        if (ret == 1) {
            if (DataAccess_SendGCFResp(m, resp, "status", result) != 0) {
                GCFStruct_FreeGCFStruct(resp);
                CDispatcher_SendError2Router(m->owner,
                    "sDataAccess_GetSystemStatusCallback(): function call DataAccess_SendGCFResp() failed.");
            }
        }
    }
    return ret;
}
