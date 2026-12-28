/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct PbPhonebookData {
    int f[9];
};

struct PbStorageDataV2 {
    int f[2];
};

struct Phonebook {
    void *owner;
    char pad04[0x38c - 0x04];
    int dbHandle;
    char pad390[0x394 - 0x390];
    int mergeHandle;
    char pad398[0x3f4 - 0x398];
    struct PbPhonebookData phonebooks[13];
    struct PbPhonebookData phonebooks2[13];
    struct PbStorageDataV2 storages[7];
};

struct PB_deleteAllCtx {
    struct Phonebook *m;
    void *req;
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int CDispatcher_SendInfo2Router(void *owner, const char *msg) __asm__("CDispatcher_SendInfo2Router");
int GCFStruct_FreeGCFStruct(void *gcf) __asm__("GCFStruct_FreeGCFStruct");
void StarRec_PAL_MemFree(void *p) __asm__("internStarRec_PAL_free");
int GCFStrArray_Init(void **a) __asm__("GCFStrArray_Init");
int GCFStrArray_DeInit(void **a) __asm__("GCFStrArray_DeInit");
int GCFStrArray_RemoveAll(void *a) __asm__("GCFStrArray_RemoveAll");
int PB_DataBasePluginExec_Call(struct Phonebook *m, int handle, int id, int cmd, void *params, void *results)
    __asm__("FUN_0805b2c4");
int sPhonebook_PhonebookDataReset(struct Phonebook *pb, struct PbPhonebookData *d) __asm__("FUN_0805350c");
int sPhonebook_StorageDataV2Reset(struct Phonebook *pb, struct PbStorageDataV2 *sd) __asm__("FUN_080530f0");
int PbResult_toStr(int result, const char **out) __asm__("FUN_0805c490");
int Phonebook_Common_SysCallResp(struct Phonebook *m, void *req, const char *ident, const char *value)
    __asm__("FUN_0805cb18");

static int sPhonebook_DeleteAllPhones(struct Phonebook *pb)
{
    int ret;
    void *params = 0;
    void *results = 0;
    unsigned int i = 0;

    if (GCFStrArray_Init(&params) != 0) {
        ret = 5;
        CDispatcher_SendError2Router(pb->owner,
            "sPhonebook_DeleteAllPhones(), function call GCFStrArray_Init(pParamList) failed.");
    } else if (GCFStrArray_Init(&results) != 0) {
        ret = 5;
        CDispatcher_SendError2Router(pb->owner,
            "sPhonebook_DeleteAllPhones(), function call GCFStrArray_Init(pResultList) failed.");
    } else if (PB_DataBasePluginExec_Call(pb, pb->mergeHandle, -1, 13, params, results) != 0) {
        ret = 5;
        CDispatcher_SendError2Router(pb->owner,
            "sPhonebook_DeleteAllPhones(), function call PB_DataBasePluginExec_Call(DB_MERGE_PI_REMOVE_ALL) failed.");
    } else if (GCFStrArray_RemoveAll(params) != 0) {
        ret = 5;
        CDispatcher_SendError2Router(pb->owner,
            "sPhonebook_DeleteAllPhones(), function call GCFStrArray_RemoveAll(pParamList) failed.");
    } else if (GCFStrArray_RemoveAll(results) != 0) {
        ret = 5;
        CDispatcher_SendError2Router(pb->owner,
            "sPhonebook_DeleteAllPhones(), function call GCFStrArray_RemoveAll(pResultList) failed.");
    } else if (PB_DataBasePluginExec_Call(pb, pb->dbHandle, -1, 16, params, results) != 0) {
        ret = 5;
        CDispatcher_SendError2Router(pb->owner,
            "sPhonebook_DeleteAllPhones(), function call PB_DataBasePluginExec_Call(DB_BASE_PLUGIN_REMOVE_ALL) failed.");
    } else {
        ret = 1;
        for (i = 0; (i < 13) & (ret == 1); i++) {
            sPhonebook_PhonebookDataReset(pb, &pb->phonebooks[i]);
            ret = sPhonebook_PhonebookDataReset(pb, &pb->phonebooks2[i]);
        }
        for (i = 0; (i < 7) & (ret == 1); i++)
            ret = sPhonebook_StorageDataV2Reset(pb, &pb->storages[i]);
    }
    if (results != 0)
        GCFStrArray_DeInit(&results);
    if (params != 0)
        GCFStrArray_DeInit(&params);
    return ret;
}

void PB_GcfMsgMgr_Call_DeleteAllCB(void *arg, int status) __asm__("FUN_08053550");

void PB_GcfMsgMgr_Call_DeleteAllCB(void *arg, int status)
{
    struct PB_deleteAllCtx *ctx = arg;
    const char *result = "PB_RESULT_SYSTEM_ERROR";
    struct Phonebook *m;

    if (ctx == 0)
        return;
    m = ctx->m;
    if (m != 0) {
        if (status == 1) {
            if (PbResult_toStr(sPhonebook_DeleteAllPhones(m), &result) == 1) {
                result = "PB_RESULT_SYSTEM_ERROR";
                CDispatcher_SendError2Router(ctx->m->owner,
                    "PB_GcfMsgMgr_Call_DeleteAllCB(), function call PB_PhonebookResultString() failed.");
            }
            if (Phonebook_Common_SysCallResp(ctx->m, ctx->req, "result", result) != 0)
                CDispatcher_SendError2Router(ctx->m->owner,
                    "PB_GcfMsgMgr_Call_DeleteAllCB(), function call Phonebook_Common_SysCallResp() failed.");
            else
                ctx->req = 0;
        } else if (status == 2) {
            if (Phonebook_Common_SysCallResp(ctx->m, ctx->req, "result", "PB_RESULT_ABORTED") != 0)
                CDispatcher_SendError2Router(ctx->m->owner,
                    "PB_GcfMsgMgr_Call_DeleteAllCB(), function call Phonebook_Common_SysCallResp() failed.");
            else
                ctx->req = 0;
            CDispatcher_SendInfo2Router(ctx->m->owner,
                "PB_GcfMsgMgr_Call_DeleteAllCB(), system call <phonebook>_DeleteAll aborted.");
        } else
            CDispatcher_SendInfo2Router(ctx->m->owner,
                "PB_GcfMsgMgr_Call_DeleteAllCB(), system call <phonebook>_DeleteAll discarded.");
    }
    if (ctx->req != 0)
        GCFStruct_FreeGCFStruct(ctx->req);
    StarRec_PAL_MemFree(ctx);
}
