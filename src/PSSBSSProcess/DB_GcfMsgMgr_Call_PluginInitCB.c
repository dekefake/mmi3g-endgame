/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct DataBase {
    int pad0;
    int pad4;
    void *owner;
    int padc;
    void *gcfMsgMgr;
    int opened;
};

struct DataBase_Plugin {
    int id;
    int (*init)(void *);
    int (*deinit)(void);
    int (*exec)(void *, int, void *, void *);
};

struct DataBase_pluginCall {
    struct DataBase *m;
    void *resp;
    int pluginId;
    void *params;
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int CDispatcher_SendInfo2Router(void *owner, const char *msg) __asm__("CDispatcher_SendInfo2Router");
int GCFStruct_FreeGCFStruct(void *resp) __asm__("GCFStruct_FreeGCFStruct");
int GCFStrArray_DeInit(void **a) __asm__("GCFStrArray_DeInit");
void internStarRec_PAL_free(void *p) __asm__("internStarRec_PAL_free");
int *DataBase_GetDb(void) __asm__("FUN_080a63b4");
int Unidb_ErrCode(int id) __asm__("FUN_080b460c");
int sDataBase_GetPlugin(struct DataBase *db, int id, struct DataBase_Plugin **out) __asm__("FUN_080c1094");
void sDB_OutputUniDBError(struct DataBase *m, int err) __asm__("FUN_080c10cc");
int DataBase_Common_SysCallResp(struct DataBase *m, void *resp, const char *name, const char *value) __asm__("FUN_080a59bc");

void DB_GcfMsgMgr_Call_PluginInitCB(void *arg, int status) __asm__("FUN_080c16b8");

void DB_GcfMsgMgr_Call_PluginInitCB(void *arg, int status)
{
    struct DataBase_pluginCall *ctx = arg;
    const char *result = "DB_RESULT_OK";
    struct DataBase_Plugin *plugin = 0;
    int err = 0;

    if (ctx == 0)
        return;
    if (ctx->m != 0) {
        if (status == 1) {
            if (ctx->m->opened == 0) {
                CDispatcher_SendError2Router(ctx->m->owner,
                    "DataBase_GcfMsgMgr_Call_PluginInitCB(), database not opened.");
            } else {
                if (sDataBase_GetPlugin(ctx->m, ctx->pluginId, &plugin) == 1) {
                    result = "DB_RESULT_PARAMETER_ERROR";
                    CDispatcher_SendError2Router(ctx->m->owner,
                        "DataBase_GcfMsgMgr_Call_PluginInitCB(), function call sDataBase_GetPlugin() failed.");
                } else {
                    switch (plugin->init(ctx->params)) {
                    case 0:
                        break;
                    case 1:
                        result = "DB_RESULT_PARAMETER_ERROR";
                        CDispatcher_SendError2Router(ctx->m->owner,
                            "DataBase_GcfMsgMgr_Call_PluginInitCB(), function call fpInitFunc() failed (parameter error).");
                        break;
                    case 2:
                        result = "DB_RESULT_SYSTEM_ERROR";
                        CDispatcher_SendError2Router(ctx->m->owner,
                            "DataBase_GcfMsgMgr_Call_PluginInitCB(), function call fpInitFunc() failed (system error).");
                        err = Unidb_ErrCode(*DataBase_GetDb());
                        break;
                    case 3:
                        result = "DB_RESULT_SYSTEM_ERROR";
                        CDispatcher_SendError2Router(ctx->m->owner,
                            "DataBase_GcfMsgMgr_Call_PluginInitCB(), function call fpInitFunc() failed (database error).");
                        err = Unidb_ErrCode(*DataBase_GetDb());
                        break;
                    case 4:
                        result = "DB_RESULT_SYSTEM_ERROR";
                        CDispatcher_SendError2Router(ctx->m->owner,
                            "DataBase_GcfMsgMgr_Call_PluginInitCB(), function call fpInitFunc() failed (plugin error).");
                        err = Unidb_ErrCode(*DataBase_GetDb());
                        break;
                    case 5:
                        result = "DB_RESULT_ABORTED";
                        CDispatcher_SendError2Router(ctx->m->owner,
                            "DataBase_GcfMsgMgr_Call_PluginInitCB(), function call fpInitFunc() failed (plugin aborted).");
                        break;
                    default:
                        result = "DB_RESULT_SYSTEM_ERROR";
                        CDispatcher_SendError2Router(ctx->m->owner,
                            "DataBase_GcfMsgMgr_Call_PluginInitCB(), function call fpInitFunc() failed (unknown error result code from plugin).");
                        break;
                    }
                }
                if (err != 0)
                    sDB_OutputUniDBError(ctx->m, err);
                if (DataBase_Common_SysCallResp(ctx->m, ctx->resp, "result", result) == 1)
                    CDispatcher_SendError2Router(ctx->m->owner,
                        "DataBase_GcfMsgMgr_Call_PluginInitCB(), function call DataBase_Common_SysCallResp() failed.");
                else
                    ctx->resp = 0;
            }
        } else if (status == 2) {
            if (DataBase_Common_SysCallResp(ctx->m, ctx->resp, "result", "DB_RESULT_ABORTED") == 1)
                CDispatcher_SendError2Router(ctx->m->owner,
                    "DataBase_GcfMsgMgr_Call_PluginInitCB(), function call DataBase_Common_SysCallResp() failed.");
            else
                ctx->resp = 0;
            CDispatcher_SendInfo2Router(ctx->m->owner,
                "DataBase_GcfMsgMgr_Call_PluginInitCB(), system call DataBase_PluginInit aborted.");
        } else
            CDispatcher_SendInfo2Router(ctx->m->owner,
                "DataBase_GcfMsgMgr_Call_PluginInitCB(), system call DataBase_PluginInit discarded.");
    }
    if (ctx->resp != 0)
        GCFStruct_FreeGCFStruct(ctx->resp);
    if (ctx->params != 0)
        GCFStrArray_DeInit(&ctx->params);
    internStarRec_PAL_free(ctx);
}
