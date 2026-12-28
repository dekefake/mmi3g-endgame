/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct OA {
    void *owner;
    char pad4[4];
    void *gcfMsgMgr;
};

struct OA_sqlCall {
    struct OA *pOA;
    void *pRespGCFStruct;
    char *sql;
    void *rows;
    int rowCount;
    int colCount;
    int result;
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int GCFStruct_CreateRespHeader(void *req, void **resp) __asm__("GCFStruct_CreateRespHeader");
int GCFStruct_FreeGCFStruct(void *resp) __asm__("GCFStruct_FreeGCFStruct");
int GCFStruct_GetString(void *req, const char *key, const char **value) __asm__("GCFStruct_GetString");
void *internStarRec_PAL_calloc(unsigned int n, unsigned int size) __asm__("internStarRec_PAL_calloc");
void StarRec_PAL_MemFree(void *p) __asm__("internStarRec_PAL_free");
unsigned int StarRec_PAL_strlen(const char *s) __asm__("StarRec_PAL_strlen");
char *StarRec_PAL_strcpy(char *dst, const char *src) __asm__("StarRec_PAL_strcpy");
int GCFMsgMgr_InsertSysCall(void *mgr, int id, void *ctx, void (*cb)(void)) __asm__("GCFMsgMgr_InsertSysCall");
int ObjectAccess_Common_SysCallResp(struct OA *m, void *resp, const char *name, const char *value) __asm__("FUN_0806b18c");
void sOA_SQLExecute_GcfMsgMgrCB(void) __asm__("FUN_0806cd04");

int sOA_SQLExecute_SysCallCB(struct OA *m, int *call) __asm__("FUN_0806c8b0");

int sOA_SQLExecute_SysCallCB(struct OA *m, int *call)
{
    int ret = 0;
    void *resp = 0;
    const char *sql = 0;
    struct OA_sqlCall *sc;

    if (m == 0)
        ret = 1;
    else if (call == 0) {
        ret = 1;
        CDispatcher_SendError2Router(m->owner, "sOA_SQLExecute_SysCallCB(), invalid parameter \"pCallGCFStruct\".");
    } else if (call[0] != 1) {
        ret = 1;
        CDispatcher_SendError2Router(m->owner, "sOA_SQLExecute_SysCallCB(), invalid message type.");
    } else if (GCFStruct_CreateRespHeader(call, &resp) != 0) {
        ret = 1;
        CDispatcher_SendError2Router(m->owner,
            "sOA_SQLExecute_SysCallCB(), function call GCFStruct_CreateRespHeader() failed.");
    } else {
        if (GCFStruct_GetString(call, "sql", &sql) != 0) {
            ret = 1;
            CDispatcher_SendError2Router(m->owner,
                "sOA_SQLExecute_SysCallCB(), function call GCFStruct_GetString(sql) failed.");
        }
        sc = internStarRec_PAL_calloc(1, sizeof(*sc));
        if (sc == 0) {
            ret = 1;
            CDispatcher_SendError2Router(m->owner,
                "sOA_SQLExecute_SysCallCB(), function call StarRec_PAL_calloc(1) failed.");
        } else {
            sc->pOA = m;
            sc->pRespGCFStruct = resp;
            if (StarRec_PAL_strlen(sql) != 0) {
                sc->sql = internStarRec_PAL_calloc(1, StarRec_PAL_strlen(sql) + 1);
                if (sc->sql == 0) {
                    StarRec_PAL_MemFree(sc);
                    ret = 1;
                    CDispatcher_SendError2Router(m->owner,
                        "sOA_SQLExecute_SysCallCB(), function call StarRec_PAL_calloc(2) failed.");
                } else
                    StarRec_PAL_strcpy(sc->sql, sql);
            }
            if (ret == 0 && GCFMsgMgr_InsertSysCall(m->gcfMsgMgr, call[2], sc, sOA_SQLExecute_GcfMsgMgrCB) != 0) {
                StarRec_PAL_MemFree(sc->sql);
                StarRec_PAL_MemFree(sc);
                ret = 1;
                CDispatcher_SendError2Router(m->owner,
                    "sOA_SQLExecute_SysCallCB(), function call GCFMsgMgr_InsertSysCall() failed.");
            }
        }
        if (ret == 1) {
            if (ObjectAccess_Common_SysCallResp(m, resp, "result", "OA_RESULT_SYSTEM_ERROR") != 0) {
                GCFStruct_FreeGCFStruct(resp);
                CDispatcher_SendError2Router(m->owner,
                    "sOA_SQLExecute_SysCallCB(), function call ObjectAccess_Common_SysCallResp() failed.");
            } else
                ret = 0;
        }
    }
    return ret;
}
