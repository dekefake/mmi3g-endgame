/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct PbPhonebookData {
    int f[9];
};

struct PbStorageDataV2 {
    int f[2];
};

struct Phonebook {
    void *owner;
    char pad04[0xb8 - 0x04];
    char devId[0x38c - 0xb8];
    int dbHandle;
    char pad390[0x394 - 0x390];
    int mergeHandle;
    char pad398[0x3f4 - 0x398];
    struct PbPhonebookData phonebooks[13];
    struct PbPhonebookData phonebooks2[13];
    struct PbStorageDataV2 storages[7];
};

struct PB_deleteCtx {
    struct Phonebook *m;
    void *req;
    char devId[1];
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
int StarRec_PAL_strcmp(const char *a, const char *b) __asm__("StarRec_PAL_strcmp");
int Phonebook_GetControlMode(struct Phonebook *m) __asm__("FUN_08053858");
int PbResult_toStr(int result, const char **out) __asm__("FUN_0805c490");
int Phonebook_Common_SysCallResp(struct Phonebook *m, void *req, const char *ident, const char *value)
    __asm__("FUN_0805cb18");

static int sPhonebook_DeletePhone(struct Phonebook *pb, const char *devId)
{
    int ret = 1;
    void *params = 0;
    void *results = 0;
    unsigned int i;

    if (devId == 0) {
        ret = 5;
        CDispatcher_SendError2Router(pb->owner, "sPhonebook_DeletePhone(), invalid parameter \"pDevId\".");
    } else if ((unsigned int)(Phonebook_GetControlMode(pb) - 3) <= 2)
        CDispatcher_SendInfo2Router(pb->owner, "sPhonebook_DeletePhone(), system call <phonebook>_Delete not allowed.");
    else {
        if (GCFStrArray_Init(&params) != 0) {
            ret = 5;
            CDispatcher_SendError2Router(pb->owner,
                "sPhonebook_DeletePhone(), function call GCFStrArray_Init(pParamList) failed.");
        } else if (GCFStrArray_Init(&results) != 0) {
            ret = 5;
            CDispatcher_SendError2Router(pb->owner,
                "sPhonebook_DeletePhone(), function call GCFStrArray_Init(pResultList) failed.");
        } else if (GCFStrArray_Add(params, devId) != 0) {
            ret = 5;
            CDispatcher_SendError2Router(pb->owner,
                "sPhonebook_DeletePhone(), function call GCFStrArray_Add() failed.");
        } else if (GCFStrArray_Add(params, "default") != 0) {
            ret = 5;
            CDispatcher_SendError2Router(pb->owner,
                "sPhonebook_DeletePhone(), function call GCFStrArray_Add() failed.");
        } else if (PB_DataBasePluginExec_Call(pb, pb->mergeHandle, -1, 12, params, results) != 0) {
            ret = 5;
            CDispatcher_SendError2Router(pb->owner,
                "sPhonebook_DeletePhone(), function call PB_DataBasePluginExec_Call(DB_MERGE_PI_REMOVE_PB_BY_DEVICE) failed.");
        } else if (GCFStrArray_RemoveAll(results) != 0) {
            ret = 5;
            CDispatcher_SendError2Router(pb->owner,
                "sPhonebook_DeletePhone(), function call GCFStrArray_Init(pResultList) failed.");
        } else if (PB_DataBasePluginExec_Call(pb, pb->dbHandle, -1, 14, params, results) != 0) {
            ret = 5;
            CDispatcher_SendError2Router(pb->owner,
                "sPhonebook_DeletePhone(), function call PB_DataBasePluginExec_Call(DB_BASE_PLUGIN_REMOVE_PHONE) failed.");
        }
        if (params != 0)
            GCFStrArray_DeInit(&params);
        if (results != 0)
            GCFStrArray_DeInit(&results);
        if (StarRec_PAL_strcmp(devId, pb->devId) == 0) {
            for (i = 0; (i < 13) & (ret == 1); i++)
                ret = sPhonebook_PhonebookDataReset(pb, &pb->phonebooks[i]);
            for (i = 0; (i < 7) & (ret == 1); i++)
                ret = sPhonebook_StorageDataV2Reset(pb, &pb->storages[i]);
        }
    }
    return ret;
}

void PB_GcfMsgMgr_Call_DeleteCB(void *arg, int status) __asm__("FUN_08053898");

void PB_GcfMsgMgr_Call_DeleteCB(void *arg, int status)
{
    struct PB_deleteCtx *ctx = arg;
    const char *result = 0;
    struct Phonebook *m;

    if (ctx == 0)
        return;
    m = ctx->m;
    if (m != 0) {
        if (status == 1) {
            if (PbResult_toStr(sPhonebook_DeletePhone(m, ctx->devId), &result) == 1) {
                result = "PB_RESULT_SYSTEM_ERROR";
                CDispatcher_SendError2Router(ctx->m->owner,
                    "PB_GcfMsgMgr_Call_DeleteCB(), function call PB_PhonebookResultString() failed.");
            }
            if (Phonebook_Common_SysCallResp(ctx->m, ctx->req, "result", result) != 0)
                CDispatcher_SendError2Router(ctx->m->owner,
                    "PB_GcfMsgMgr_Call_DeleteCB(), function call Phonebook_Common_SysCallResp() failed.");
            else
                ctx->req = 0;
        } else if (status == 2) {
            if (Phonebook_Common_SysCallResp(ctx->m, ctx->req, "result", "PB_RESULT_ABORTED") != 0)
                CDispatcher_SendError2Router(ctx->m->owner,
                    "PB_GcfMsgMgr_Call_DeleteCB(), function call Phonebook_Common_SysCallResp() failed.");
            else
                ctx->req = 0;
            CDispatcher_SendInfo2Router(ctx->m->owner,
                "PB_GcfMsgMgr_Call_DeleteCB(), system call <phonebook>_Delete aborted.");
        } else
            CDispatcher_SendInfo2Router(ctx->m->owner,
                "PB_GcfMsgMgr_Call_DeleteCB(), system call <phonebook>_Delete discarded.");
    }
    if (ctx->req != 0)
        GCFStruct_FreeGCFStruct(ctx->req);
    StarRec_PAL_MemFree(ctx);
}
