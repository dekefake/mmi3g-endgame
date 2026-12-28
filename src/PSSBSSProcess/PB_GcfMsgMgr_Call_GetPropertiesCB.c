/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct PbStorageDataV2 {
    int f00;
    int handle;
};

struct Phonebook {
    void *owner;
    char pad04[0xb4 - 0x04];
    int available;
    char pad0b8[0x394 - 0xb8];
    int mergeHandle;
    char pad398[0x79c - 0x398];
    struct PbStorageDataV2 storages[7];
};

struct PbProperties {
    int storage;
    int used;
    int total;
    int access;
    int avail;
};

struct PB_getPropertiesCtx {
    struct Phonebook *m;
    void *req;
    int *list;
    unsigned int count;
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int CDispatcher_SendInfo2Router(void *owner, const char *msg) __asm__("CDispatcher_SendInfo2Router");
int GCFStruct_FreeGCFStruct(void *gcf) __asm__("GCFStruct_FreeGCFStruct");
void StarRec_PAL_MemFree(void *p) __asm__("internStarRec_PAL_free");
void *StarRec_PAL_calloc(unsigned int n, unsigned int size) __asm__("internStarRec_PAL_calloc");
void *StarRec_PAL_memset(void *d, int c, unsigned int n) __asm__("StarRec_PAL_memset");
int GCFStrArray_Init(void **a) __asm__("GCFStrArray_Init");
int GCFStrArray_DeInit(void **a) __asm__("GCFStrArray_DeInit");
int GCFStrArray_GetAsInteger(void *a, int idx, int *v) __asm__("GCFStrArray_GetAsInteger");
int PB_DataBasePluginExec_Call(struct Phonebook *m, int handle, int id, int cmd, void *params, void *results)
    __asm__("FUN_0805b2c4");
int Phonebook_GetControlMode(struct Phonebook *m) __asm__("FUN_08053858");
int sPhonebook_ComposeStorage(struct Phonebook *pb, int storage) __asm__("FUN_08054c74");
int Phonebook_GetProperties_SysCallResp(struct Phonebook *pb, void *req, int result, struct PbProperties *props,
                                        unsigned int count) __asm__("FUN_0805d608");

static int sPhonebook_GetStorageSize(struct Phonebook *pb, int *handle, int *size)
{
    int ret = 1;
    void *params = 0;
    void *results = 0;

    if (pb == 0)
        ret = 5;
    else if (GCFStrArray_Init(&params) != 0) {
        ret = 5;
        CDispatcher_SendError2Router(pb->owner,
            "sPhonebook_GetStorageSize(), function call GCFStrArray_Init(pParamList) failed.");
    } else if (GCFStrArray_Init(&results) != 0) {
        ret = 5;
        CDispatcher_SendError2Router(pb->owner,
            "sPhonebook_GetStorageSize(), function call GCFStrArray_Init(pResultList) failed.");
    } else if (PB_DataBasePluginExec_Call(pb, pb->mergeHandle, *handle, 7, params, results) != 0) {
        ret = 5;
        CDispatcher_SendError2Router(pb->owner,
            "sPhonebook_GetStorageSize(), function call PB_DataBasePluginExec_Call(DB_MERGE_PI_GET_RECORDSET_COUNT) failed.");
    } else if (GCFStrArray_GetAsInteger(results, 0, size) != 0) {
        ret = 5;
        CDispatcher_SendError2Router(pb->owner,
            "sPhonebook_GetStorageSize(), function call GCFStrArray_GetAsInteger(0) failed.");
    }
    if (params != 0)
        GCFStrArray_DeInit(&params);
    if (results != 0)
        GCFStrArray_DeInit(&results);
    return ret;
}

static int sPhonebook_GetProperties(struct Phonebook *pb, int *list, unsigned int count, struct PbProperties **out)
{
    int ret = 1;
    int size = 0;
    struct PbProperties *props;
    unsigned int i;
    int *h;

    if (list == 0) {
        ret = 5;
        CDispatcher_SendError2Router(pb->owner, "sPhonebook_GetProperties(), invalid parameter \"pStorageTypeList\".");
    } else if (pb->available == 0) {
        ret = 3;
        CDispatcher_SendInfo2Router(pb->owner, "sPhonebook_GetProperties(), Phonebook is not available.");
    } else if ((props = StarRec_PAL_calloc(count, sizeof(*props))) == 0) {
        ret = 5;
        CDispatcher_SendError2Router(pb->owner,
            "sPhonebook_GetProperties(), function call StarRec_PAL_calloc() failed.");
    } else {
        StarRec_PAL_memset(props, 0, count * sizeof(*props));
        for (i = 0; i < count; i++) {
            props[i].storage = list[i];
            props[i].used = -1;
            props[i].total = -1;
            props[i].access = 0;
            props[i].avail = 0;
        }
        if (Phonebook_GetControlMode(pb) != 2) {
            ret = 3;
            CDispatcher_SendError2Router(pb->owner, "sPhonebook_GetProperties(), phonebook not in OPEN mode.");
        } else {
            for (i = 0; (i < count) & (ret == 1); i++) {
                h = &pb->storages[list[i]].handle;
                if (*h == -1)
                    ret = sPhonebook_ComposeStorage(pb, list[i]);
                if (ret == 1) {
                    ret = sPhonebook_GetStorageSize(pb, h, &size);
                    if (ret == 1) {
                        props[i].avail = 1;
                        props[i].used = size;
                        props[i].total = size;
                        props[i].access = 0;
                    }
                }
            }
            *out = props;
        }
    }
    return ret;
}

void PB_GcfMsgMgr_Call_GetPropertiesCB(void *arg, int status) __asm__("FUN_08054ef0");

void PB_GcfMsgMgr_Call_GetPropertiesCB(void *arg, int status)
{
    struct PB_getPropertiesCtx *ctx = arg;
    struct PbProperties *props = 0;
    struct Phonebook *m;
    int ret;

    if (ctx == 0)
        return;
    m = ctx->m;
    if (m != 0) {
        if (status == 1) {
            ret = sPhonebook_GetProperties(m, ctx->list, ctx->count, &props);
            if (Phonebook_GetProperties_SysCallResp(ctx->m, ctx->req, ret, props, ctx->count) != 0)
                CDispatcher_SendError2Router(ctx->m->owner,
                    "PB_GcfMsgMgr_Call_GetPropertiesCB(), Phonebook_GetProperties_SysCallResp() failed.");
            else
                ctx->req = 0;
        } else if (status == 2) {
            if (Phonebook_GetProperties_SysCallResp(ctx->m, ctx->req, 6, 0, 0) != 0)
                CDispatcher_SendError2Router(ctx->m->owner,
                    "PB_GcfMsgMgr_Call_GetPropertiesCB(), function call Phonebook_GetProperties_SysCallResp() failed.");
            else
                ctx->req = 0;
            CDispatcher_SendInfo2Router(ctx->m->owner,
                "PB_GcfMsgMgr_Call_GetPropertiesCB(), system call <phonebook>_GetProperties aborted.");
        } else
            CDispatcher_SendInfo2Router(ctx->m->owner,
                "PB_GcfMsgMgr_Call_GetPropertiesCB(), system call <phonebook>_GetProperties discarded.");
    }
    if (ctx->req != 0)
        GCFStruct_FreeGCFStruct(ctx->req);
    if (props != 0)
        StarRec_PAL_MemFree(props);
    if (ctx->list != 0)
        StarRec_PAL_MemFree(ctx->list);
    StarRec_PAL_MemFree(ctx);
}
