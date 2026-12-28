/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct DataBase {
    int pad0;
    int pad4;
    void *owner;
    int padc;
    struct gcfMsgMgr *gcfMsgMgr;
};

struct DataBase_pluginInitCall {
    struct DataBase *m;
    void *resp;
    int pluginId;
    void *params;
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int GCFStruct_CreateRespHeader(void *req, void **resp) __asm__("GCFStruct_CreateRespHeader");
int GCFStruct_FreeGCFStruct(void *resp) __asm__("GCFStruct_FreeGCFStruct");
int GCFStruct_GetInteger(void *gcf, const char *key, int **value) __asm__("GCFStruct_GetInteger");
int GCFStruct_GetNextFV4Name(void *fields, const char *name, void **fv) __asm__("GCFStruct_GetNextFV4Name");
int GCFStrArray_Init(void **a) __asm__("GCFStrArray_Init");
int GCFStrArray_AddGcfFvStringList(void *a, void *fv) __asm__("GCFStrArray_AddGcfFvStringList");
void *internStarRec_PAL_malloc(int n) __asm__("internStarRec_PAL_malloc");
void internStarRec_PAL_free(void *p) __asm__("internStarRec_PAL_free");
void *StarRec_PAL_memset(void *d, int c, unsigned n) __asm__("StarRec_PAL_memset");
int GCFMsgMgr_InsertSysCall(void *mgr, int id, void *ctx, void (*cb)(void)) __asm__("GCFMsgMgr_InsertSysCall");
int DataBase_Common_SysCallResp(struct DataBase *m, void *resp, const char *name, const char *value) __asm__("FUN_080a59bc");
void DB_GcfMsgMgr_Call_PluginInitCB(void) __asm__("FUN_080c16b8");

int sDataBase_PluginInit_SysCallCB(struct DataBase *m, int *call) __asm__("FUN_080a5b8c");

int sDataBase_PluginInit_SysCallCB(struct DataBase *m, int *call)
{
    int ret = 0;
    void *resp = 0;
    int *pluginId = 0;
    void *params = 0;
    const char *result = "DB_RESULT_PARAMETER_ERROR";
    struct DataBase_pluginInitCall *sc;

    if (m == 0)
        ret = 1;
    else if (call == 0) {
        ret = 1;
        CDispatcher_SendError2Router(m->owner,
            "sDataBase_PluginInit_SysCallCB(), invalid parameter \"pCallGCFStruct\".");
    } else if (call[0] != 1) {
        ret = 1;
        CDispatcher_SendError2Router(m->owner, "sDataBase_PluginInit_SysCallCB(), invalid message type.");
    } else if (GCFStruct_CreateRespHeader(call, &resp) != 0) {
        ret = 1;
        CDispatcher_SendError2Router(m->owner,
            "sDataBase_PluginInit_SysCallCB(), function call GCFStruct_CreateRespHeader() failed.");
    } else {
        if (GCFStruct_GetInteger(call, "plugin_id", &pluginId) != 0) {
            ret = 1;
            CDispatcher_SendError2Router(m->owner,
                "sDataBase_PluginInit_SysCallCB(), function call GCFStruct_GetInteger(plugin_id) failed.");
        } else if (GCFStruct_GetNextFV4Name((void *)call[6], "param_list", &params) != 0) {
            ret = 1;
            CDispatcher_SendError2Router(m->owner,
                "sDataBase_PluginInit_SysCallCB(), function call GCFStruct_GetNextFV4Name(param_list) failed.");
        } else if ((sc = internStarRec_PAL_malloc(sizeof(*sc))) == 0) {
            result = "DB_RESULT_SYSTEM_ERROR";
            ret = 1;
            CDispatcher_SendError2Router(m->owner,
                "sDataBase_PluginInit_SysCallCB(), function call StarRec_PAL_malloc() failed.");
        } else {
            StarRec_PAL_memset(sc, 0, sizeof(*sc));
            sc->m = m;
            sc->resp = resp;
            sc->pluginId = *pluginId;
            if (GCFStrArray_Init(&sc->params) != 0) {
                internStarRec_PAL_free(sc);
                ret = 1;
                result = "DB_RESULT_SYSTEM_ERROR";
                CDispatcher_SendError2Router(m->owner,
                    "sDataBase_PluginInit_SysCallCB(), function call GCFStrArray_Init() failed.");
            } else if (GCFStrArray_AddGcfFvStringList(sc->params, params) != 0) {
                GCFStrArray_Init(&sc->params);
                ret = 1;
                internStarRec_PAL_free(sc);
                result = "DB_RESULT_SYSTEM_ERROR";
                CDispatcher_SendError2Router(m->owner,
                    "sDataBase_PluginInit_SysCallCB(), function call GCFStrArray_AddGcfFvStringList() failed.");
            } else if (GCFMsgMgr_InsertSysCall(m->gcfMsgMgr, call[2], sc, DB_GcfMsgMgr_Call_PluginInitCB) != 0) {
                GCFStrArray_Init(&sc->params);
                ret = 1;
                internStarRec_PAL_free(sc);
                result = "DB_RESULT_SYSTEM_ERROR";
                CDispatcher_SendError2Router(m->owner,
                    "sDataBase_PluginInit_SysCallCB(), function call GCFMsgMgr_InsertSysCall() failed.");
            }
        }
        if (ret != 0) {
            if (DataBase_Common_SysCallResp(m, resp, "result", result) != 0) {
                GCFStruct_FreeGCFStruct(resp);
                CDispatcher_SendError2Router(m->owner,
                    "sDataBase_PluginInit_SysCallCB(), function call DataBase_Common_SysCallResp() failed.");
            }
        }
    }
    return ret;
}
