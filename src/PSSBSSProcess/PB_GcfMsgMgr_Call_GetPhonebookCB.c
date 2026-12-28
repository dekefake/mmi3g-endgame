/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct PbStorageDataV2 {
    int f00;
    int handle;
};

struct Phonebook {
    void *owner;
    char pad04[0xb4 - 0x04];
    int available;
    char pad0b8[0x278 - 0xb8];
    char profile[0x394 - 0x278];
    int mergeHandle;
    char pad398[0x79c - 0x398];
    struct PbStorageDataV2 storages[7];
};

struct PB_getPhonebookCtx {
    struct Phonebook *m;
    void *req;
    int storage;
    int start;
    int end;
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int CDispatcher_SendInfo2Router(void *owner, const char *msg) __asm__("CDispatcher_SendInfo2Router");
int GCFStruct_FreeGCFStruct(void *gcf) __asm__("GCFStruct_FreeGCFStruct");
void StarRec_PAL_MemFree(void *p) __asm__("internStarRec_PAL_free");
int StarRec_PAL_strcmp(const char *a, const char *b) __asm__("StarRec_PAL_strcmp");
int GCFStrArray_Init(void **a) __asm__("GCFStrArray_Init");
int GCFStrArray_DeInit(void **a) __asm__("GCFStrArray_DeInit");
int GCFStrArray_AddByInteger(void *a, int v) __asm__("GCFStrArray_AddByInteger");
int PB_DataBasePluginExec_Call(struct Phonebook *m, int handle, int id, int cmd, void *params, void *results)
    __asm__("FUN_0805b2c4");
int Phonebook_GetControlMode(struct Phonebook *m) __asm__("FUN_08053858");
int sPhonebook_ComposeStorage(struct Phonebook *pb, const int storage) __asm__("FUN_08054c74");
int Phonebook_GetPhonebook_SysCallResp(struct Phonebook *pb, void *req, int storage, void *values, int result)
    __asm__("FUN_0805dc14");

static int sPhonebook_GetSortId(struct Phonebook *pb, const char *profile, int *sortId)
{
    int ret = 1;

    if (profile == 0) {
        ret = 5;
        CDispatcher_SendError2Router(pb->owner, "sPhonebook_GetSortId(), invalid parameter \"pProfile\".");
    } else if (StarRec_PAL_strcmp(profile, "EUROPE") == 0)
        *sortId = 0;
    else {
        __asm__ ("" : "+r" (sortId));
        if (StarRec_PAL_strcmp(profile, "JAPAN") == 0)
            { register int one __asm__ ("r1") = 1; *sortId = one; }
        else if (StarRec_PAL_strcmp(profile, "CHINA") == 0)
            *sortId = 2;
        else if (StarRec_PAL_strcmp(profile, "KOREA") == 0)
            *sortId = 3;
        else {
            CDispatcher_SendError2Router(pb->owner, "sPhonebook_GetSortId(), profile not found.");
            ret = 5;
        }
    }
    return ret;
}

static int sPhonebook_GetPhonebook(struct Phonebook *pb, int storage, int start, int end, void *values)
{
    int ret;
    void *params = 0;
    int to = 0;
    int sortId = 0;
    int from;
    int *h;

    if (pb == 0)
        ret = 5;
    else if (values == 0) {
        ret = 5;
        CDispatcher_SendError2Router(pb->owner, "sPhonebook_GetPhonebook(), invalid parameter \"pValueList\".");
    } else if (start <= 0) {
        ret = 4;
        CDispatcher_SendError2Router(pb->owner, "sPhonebook_GetPhonebook(), invalid start index.");
    } else if (end <= 0) {
        ret = 4;
        CDispatcher_SendError2Router(pb->owner, "sPhonebook_GetPhonebook(), invalid start index.");
    } else if (pb->available == 0) {
        ret = 3;
        CDispatcher_SendInfo2Router(pb->owner, "sPhonebook_GetProperties(), Phonebook is not available.");
    } else if (GCFStrArray_Init(&params) != 0) {
        ret = 5;
        CDispatcher_SendError2Router(pb->owner,
            "sPhonebook_GetPhonebook(), function call GCFStrArray_Init(pParamList) failed.");
    } else {
        ret = sPhonebook_GetSortId(pb, pb->profile, &sortId);
        if (ret == 1) {
            if (start > end) {
                __asm__ volatile ("");
                from = end - 1;
                to = start - 1;
            } else {
                from = start - 1;
                to = end - 1;
            }
            h = &pb->storages[storage].handle;
            if (*h == -1)
                ret = sPhonebook_ComposeStorage(pb, storage);
            if (ret == 1) {
                if (GCFStrArray_AddByInteger(params, from) != 0) {
                    ret = 5;
                    CDispatcher_SendError2Router(pb->owner,
                        "sPhonebook_GetPhonebook(), function call GCFStrArray_AddRef(start index) failed.");
                } else if (GCFStrArray_AddByInteger(params, to) != 0) {
                    ret = 5;
                    CDispatcher_SendError2Router(pb->owner,
                        "sPhonebook_GetPhonebook(), function call GCFStrArray_AddRef(end Index) failed.");
                } else if (GCFStrArray_AddByInteger(params, sortId) != 0) {
                    ret = 5;
                    CDispatcher_SendError2Router(pb->owner,
                        "sPhonebook_GetPhonebook(), function call GCFStrArray_AddRef(sort id) failed.");
                } else if (PB_DataBasePluginExec_Call(pb, pb->mergeHandle, *h, 14, params, values) != 0) {
                    ret = 5;
                    CDispatcher_SendError2Router(pb->owner,
                        "sPhonebook_GetPhonebook(), function call PB_DataBasePluginExec_Call(DB_MERGE_PI_GET_RECORDSET_ORDERED_ULF2) failed.");
                }
            }
        }
        if (params != 0)
            GCFStrArray_DeInit(&params);
    }
    return ret;
}

void PB_GcfMsgMgr_Call_GetPhonebookCB(void *arg, int status) __asm__("FUN_08055794");

void PB_GcfMsgMgr_Call_GetPhonebookCB(void *arg, int status)
{
    struct PB_getPhonebookCtx *ctx = arg;
    void *values = 0;
    int ret;

    if (ctx == 0)
        return;
    if (ctx->m != 0) {
        if (status == 1) {
            if (Phonebook_GetControlMode(ctx->m) != 2) {
                ret = 3;
                CDispatcher_SendError2Router(ctx->m->owner,
                    "PB_GcfMsgMgr_Call_GetPhonebookCB(), phonebook not in OPEN mode.");
            } else if (GCFStrArray_Init(&values) != 0) {
                ret = 5;
                CDispatcher_SendError2Router(ctx->m->owner,
                    "PB_GcfMsgMgr_Call_GetPhonebookCB(), function call GCFStrArray_Init() failed.");
            } else
                ret = sPhonebook_GetPhonebook(ctx->m, ctx->storage, ctx->start, ctx->end, values);
            if (Phonebook_GetPhonebook_SysCallResp(ctx->m, ctx->req, ctx->storage, values, ret) != 0)
                CDispatcher_SendError2Router(ctx->m->owner,
                    "PB_GcfMsgMgr_Call_GetPhonebookCB(), function call Phonebook_GetPhonebook_SysCallResp() failed.");
            else
                ctx->req = 0;
        } else if (status == 2) {
            if (Phonebook_GetPhonebook_SysCallResp(ctx->m, ctx->req, ctx->storage, 0, 6) != 0)
                CDispatcher_SendError2Router(ctx->m->owner,
                    "PB_GcfMsgMgr_Call_GetPhonebookCB(), function call Phonebook_GetPhonebook_SysCallResp() failed.");
            else
                ctx->req = 0;
            CDispatcher_SendInfo2Router(ctx->m->owner,
                "PB_GcfMsgMgr_Call_GetPhonebookCB(), system call <phonebook>_GetPhonebook aborted.");
        } else
            CDispatcher_SendInfo2Router(ctx->m->owner,
                "PB_GcfMsgMgr_Call_GetPhonebookCB(), system call <phonebook>_GetPhonebook discarded.");
    }
    if (values != 0)
        GCFStrArray_DeInit(&values);
    if (ctx->req != 0)
        GCFStruct_FreeGCFStruct(ctx->req);
    StarRec_PAL_MemFree(ctx);
}
