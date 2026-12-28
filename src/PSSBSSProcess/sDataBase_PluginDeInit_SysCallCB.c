/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct DataBase {
    int pad0;
    int pad4;
    void *owner;
    int padc;
    struct gcfMsgMgr *gcfMsgMgr;
};

struct DataBase_pluginCall {
    struct DataBase *m;
    void *resp;
    int pluginId;
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int GCFStruct_CreateRespHeader(void *req, void **resp) __asm__("GCFStruct_CreateRespHeader");
int GCFStruct_FreeGCFStruct(void *resp) __asm__("GCFStruct_FreeGCFStruct");
int GCFStruct_GetInteger(void *gcf, const char *key, int **value) __asm__("GCFStruct_GetInteger");
void *internStarRec_PAL_malloc(int n) __asm__("internStarRec_PAL_malloc");
void internStarRec_PAL_free(void *p) __asm__("internStarRec_PAL_free");
void *StarRec_PAL_memset(void *d, int c, unsigned n) __asm__("StarRec_PAL_memset");
int GCFMsgMgr_InsertSysCall(void *mgr, int id, void *ctx, void (*cb)(void)) __asm__("GCFMsgMgr_InsertSysCall");
int DataBase_Common_SysCallResp(struct DataBase *m, void *resp, const char *name, const char *value) __asm__("FUN_080a59bc");
void DB_GcfMsgMgr_Call_PluginDeInitCB(void) __asm__("FUN_080c1500");

int sDataBase_PluginDeInit_SysCallCB(struct DataBase *m, int *call) __asm__("FUN_080a5d60");

int sDataBase_PluginDeInit_SysCallCB(struct DataBase *m, int *call)
{
    int ret = 0;
    void *resp = 0;
    int *pluginId = 0;
    const char *result = "DB_RESULT_PARAMETER_ERROR";
    struct DataBase_pluginCall *sc;

    if (m == 0)
        ret = 1;
    else if (call == 0) {
        ret = 1;
        CDispatcher_SendError2Router(m->owner,
            "sDataBase_PluginDeInit_SysCallCB(), invalid parameter \"pCallGCFStruct\".");
    } else if (call[0] != 1) {
        ret = 1;
        CDispatcher_SendError2Router(m->owner, "sDataBase_PluginDeInit_SysCallCB(), invalid message type.");
    } else if (GCFStruct_CreateRespHeader(call, &resp) != 0) {
        ret = 1;
        CDispatcher_SendError2Router(m->owner,
            "sDataBase_PluginDeInit_SysCallCB(), function call GCFStruct_CreateRespHeader() failed.");
    } else {
        if (GCFStruct_GetInteger(call, "plugin_id", &pluginId) != 0) {
            ret = 1;
            CDispatcher_SendError2Router(m->owner,
                "sDataBase_PluginDeInit_SysCallCB(), function call GCFStruct_GetInteger(plugin_id) failed.");
        } else if ((sc = internStarRec_PAL_malloc(sizeof(*sc))) == 0) {
            result = "DB_RESULT_SYSTEM_ERROR";
            ret = 1;
            CDispatcher_SendError2Router(m->owner,
                "sDataBase_PluginDeInit_SysCallCB(), function call StarRec_PAL_malloc() failed.");
        } else {
            StarRec_PAL_memset(sc, 0, sizeof(*sc));
            sc->resp = resp;
            sc->m = m;
            sc->pluginId = *pluginId;
            if (GCFMsgMgr_InsertSysCall(m->gcfMsgMgr, call[2], sc, DB_GcfMsgMgr_Call_PluginDeInitCB) != 0) {
                internStarRec_PAL_free(sc);
                result = "DB_RESULT_SYSTEM_ERROR";
                ret = 1;
                CDispatcher_SendError2Router(m->owner,
                    "sDataBase_PluginDeInit_SysCallCB(), function call GCFMsgMgr_InsertSysCall() failed.");
            }
        }
        if (ret != 0) {
            if (DataBase_Common_SysCallResp(m, resp, "result", result) != 0) {
                GCFStruct_FreeGCFStruct(resp);
                CDispatcher_SendError2Router(m->owner,
                    "sDataBase_PluginDeInit_SysCallCB(), function call DataBase_Common_SysCallResp() failed.");
            }
        }
    }
    return ret;
}
