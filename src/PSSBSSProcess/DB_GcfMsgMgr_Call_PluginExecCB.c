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
    int (*exec)(int *, int, void *, void *);
};

struct DataBase_pluginExecCall {
    struct DataBase *m;
    void *resp;
    int pluginId;
    int pluginHandle;
    int cmdId;
    void *params;
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int CDispatcher_SendInfo2Router(void *owner, const char *msg) __asm__("CDispatcher_SendInfo2Router");
int GCFStruct_FreeGCFStruct(void *resp) __asm__("GCFStruct_FreeGCFStruct");
int GCFStrArray_Init(void **a) __asm__("GCFStrArray_Init");
int GCFStrArray_DeInit(void **a) __asm__("GCFStrArray_DeInit");
void internStarRec_PAL_free(void *p) __asm__("internStarRec_PAL_free");
int *DataBase_GetDb(void) __asm__("FUN_080a63b4");
int Unidb_ErrCode(int id) __asm__("FUN_080b460c");
int sDataBase_GetPlugin(struct DataBase *db, int id, struct DataBase_Plugin **out) __asm__("FUN_080c1094");
void sDB_OutputUniDBError(struct DataBase *m, int err) __asm__("FUN_080c10cc");
int DataBase_Common_SysCallResp(struct DataBase *m, void *resp, const char *name, const char *value) __asm__("FUN_080a59bc");
int DataBase_PluginExec_SysCallResp(struct DataBase *m, void **resp, void *values, int result) __asm__("FUN_080a60b8");

void DB_GcfMsgMgr_Call_PluginExecCB(void *arg, int status) __asm__("FUN_080c1300");

void DB_GcfMsgMgr_Call_PluginExecCB(void *arg, int status)
{
    struct DataBase_pluginExecCall *ctx = arg;
    struct DataBase_Plugin *plugin = 0;
    void *values = 0;
    int result = 1;
    int *handle = 0;
    int err = 0;

    if (ctx == 0)
        return;
    if (ctx->m != 0) {
        if (status == 1) {
            if (ctx->m->opened == 0) {
                CDispatcher_SendError2Router(ctx->m->owner,
                    "DataBase_GcfMsgMgr_Call_PluginDeInitCB(), database not opened.");
            } else {
                if (sDataBase_GetPlugin(ctx->m, ctx->pluginId, &plugin) == 1) {
                    result = 4;
                    CDispatcher_SendError2Router(ctx->m->owner,
                        "DataBase_GcfMsgMgr_Call_PluginExecCB(), function call sDataBase_GetPlugin() failed.");
                } else if (GCFStrArray_Init(&values) != 0) {
                    result = 4;
                    CDispatcher_SendError2Router(ctx->m->owner,
                        "DataBase_GcfMsgMgr_Call_PluginExecCB(), function call GCFStrArray_Init() failed.");
                } else {
                    if (ctx->pluginHandle != -1)
                        handle = &ctx->pluginHandle;
                    switch (plugin->exec(handle, ctx->cmdId, ctx->params, values)) {
                    case 0:
                        break;
                    case 1:
                        result = 4;
                        CDispatcher_SendError2Router(ctx->m->owner,
                            "DataBase_GcfMsgMgr_Call_PluginExecCB(), function call fpExecFunc() failed (parameter error).");
                        break;
                    case 2:
                        result = 5;
                        CDispatcher_SendError2Router(ctx->m->owner,
                            "DataBase_GcfMsgMgr_Call_PluginExecCB(), function call fpExecFunc() failed (system error).");
                        err = Unidb_ErrCode(*DataBase_GetDb());
                        break;
                    case 3:
                        result = 5;
                        CDispatcher_SendError2Router(ctx->m->owner,
                            "DataBase_GcfMsgMgr_Call_PluginExecCB(), function call fpExecFunc() failed (database error).");
                        err = Unidb_ErrCode(*DataBase_GetDb());
                        break;
                    case 4:
                        result = 5;
                        CDispatcher_SendError2Router(ctx->m->owner,
                            "DataBase_GcfMsgMgr_Call_PluginExecCB(), function call fpExecFunc() failed (plugin error).");
                        err = Unidb_ErrCode(*DataBase_GetDb());
                        break;
                    case 5:
                        result = 6;
                        CDispatcher_SendError2Router(ctx->m->owner,
                            "DataBase_GcfMsgMgr_Call_PluginExecCB(), function call fpExecFunc() failed (plugin aborted).");
                        break;
                    default:
                        result = 5;
                        CDispatcher_SendError2Router(ctx->m->owner,
                            "DataBase_GcfMsgMgr_Call_PluginExecCB(), function call fpExecFunc() failed (unknown error result code from plugin).");
                        break;
                    }
                }
                if (err != 0)
                    sDB_OutputUniDBError(ctx->m, err);
                if (DataBase_PluginExec_SysCallResp(ctx->m, &ctx->resp, values, result) == 1)
                    CDispatcher_SendError2Router(ctx->m->owner,
                        "DataBase_GcfMsgMgr_Call_PluginExecCB(), function call DataBase_PluginExec_SysCallResp() failed.");
            }
        } else if (status == 2) {
            if (DataBase_Common_SysCallResp(ctx->m, ctx->resp, "result", (const char *)6) == 1)
                CDispatcher_SendError2Router(ctx->m->owner,
                    "DataBase_GcfMsgMgr_Call_PluginExecCB(), function call DataBase_Common_SysCallResp() failed.");
            else
                ctx->resp = 0;
            CDispatcher_SendInfo2Router(ctx->m->owner,
                "DataBase_GcfMsgMgr_Call_PluginExecCB(), system call DataBase_PluginInit aborted.");
        } else
            CDispatcher_SendInfo2Router(ctx->m->owner,
                "DataBase_GcfMsgMgr_Call_PluginExecCB(), system call DataBase_PluginInit discarded.");
    }
    if (ctx->resp != 0)
        GCFStruct_FreeGCFStruct(ctx->resp);
    if (values != 0)
        GCFStrArray_DeInit(&values);
    if (ctx->params != 0)
        GCFStrArray_DeInit(&ctx->params);
    internStarRec_PAL_free(ctx);
}
