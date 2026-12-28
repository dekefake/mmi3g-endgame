/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct PbData {
    char pad00[0x0c];
    long cacheHandle;
    char pad10[0x24 - 0x10];
};

struct PbStorageDataV2 {
    int f[2];
};

struct PB {
    void *owner;
    char pad004[0x398 - 0x004];
    char storagePbs[7][13];
    char pad3f3[0x3f4 - 0x3f3];
    struct PbData simPbData[13];
    struct PbData phonePbData[13];
    struct PbStorageDataV2 storages[7];
    char pad7d4[0x7d8 - 0x7d4];
    void *bgDlQueue;
    void *mutex;
};

struct PB_downloadCtx {
    struct PB *pb;
    void *req;
    unsigned int *storageTypes;
    unsigned int numStorageTypes;
};

struct PbBgDl {
    int requested;
    unsigned int result;
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int CDispatcher_SendInfo2Router(void *owner, const char *msg) __asm__("CDispatcher_SendInfo2Router");
int GCFStruct_FreeGCFStruct(void *gcf) __asm__("GCFStruct_FreeGCFStruct");
void StarRec_PAL_MemFree(void *p) __asm__("internStarRec_PAL_free");
void *StarRec_PAL_memset(void *d, int c, unsigned int n) __asm__("StarRec_PAL_memset");
void *StarRec_PAL_memcpy(void *d, const void *s, unsigned int n) __asm__("memcpy");
int StarRec_PAL_MutexWait(void *mutex) __asm__("StarRec_PAL_MutexWait");
int StarRec_PAL_MutexSignal(void *mutex) __asm__("StarRec_PAL_MutexSignal");
int GCFStrArray_Init(void **a) __asm__("GCFStrArray_Init");
int GCFStrArray_DeInit(void **a) __asm__("GCFStrArray_DeInit");
int GCFStrArray_AddByInteger(void *a, int v) __asm__("GCFStrArray_AddByInteger");
int MsgQueue_SendMsg(void *queue, void *msg, int flags) __asm__("MsgQueue_SendMsg");
int Phonebook_GetControlMode(struct PB *m) __asm__("FUN_08053858");
int sPhonebook_StorageDataV2Reset(struct PB *pb, struct PbStorageDataV2 *sd) __asm__("FUN_080530f0");
int sPhonebook_PhonebookDataReset(struct PB *pb, struct PbData *d) __asm__("FUN_0805350c");
unsigned int sPhonebook_BckGrndDwnldStorage(struct PB *pb, unsigned int storage, int flag) __asm__("FUN_08056cb4");
int PbResult_toStr(int result, const char **out) __asm__("FUN_0805c490");
int Phonebook_Common_SysCallResp(struct PB *m, void *req, const char *ident, const char *value)
    __asm__("FUN_0805cb18");

static unsigned int sPhonebook_GetCachedStorages(struct PB *pb, unsigned int *pStorageTypeList, unsigned int count)
{
    struct PbBgDl bgDl[13];
    unsigned int ret = 5;
    int stop = 0;
    void *pPhonebooksForBgDl = 0;
    unsigned int i, k, s;
    unsigned char cached;
    long h;
    int other;

    if (pb == 0)
        ;
    else if (pStorageTypeList == 0)
        CDispatcher_SendError2Router(pb->owner,
            "sPhonebook_GetCachedStorages(), invalid parameter \"pStorageTypeList\".");
    else {
        StarRec_PAL_memset(bgDl, 0, sizeof bgDl);
        for (i = 0; i < count; i++) {
            struct PbBgDl *b;
            s = pStorageTypeList[i];
            for (k = 0, b = bgDl; k < 13; k++, b++)
                if (pb->storagePbs[s][k] == 1)
                    b->requested = 1;
        }
        for (k = 0; k < 13; k++)
            if (bgDl[k].requested == 1)
                for (s = 0; s < 7; s++)
                    if (pb->storagePbs[s][k] == 1)
                        sPhonebook_StorageDataV2Reset(pb, &pb->storages[s]);
        for (k = 0; stop == 0 && k < 13; k++) {
            if (bgDl[k].requested != 1)
                continue;
            h = pb->simPbData[k].cacheHandle;

            if (pb->phonePbData[k].cacheHandle == -1) {
                switch (k) {
                case 0 ... 5:
                    bgDl[k].result = sPhonebook_BckGrndDwnldStorage(pb, k, 0);
                    break;
                case 6:
                    bgDl[k].result = 1;
                    break;
                }
                switch (bgDl[k].result) {
                case 0:
                case 4:
                case 5:
                case 6:
                    ret = bgDl[k].result;
                    stop = 1;
                    break;
                case 1:
                case 2:
                case 3:
                    if (ret > bgDl[k].result)
                        ret = bgDl[k].result;
                    stop = 0;
                    break;
                default:
                    ret = 5;
                    stop = 1;
                    break;
                }
            } else {
                cached = h == -1;
                other = cached - 1;
                if (cached & 1) {
                    StarRec_PAL_memcpy(&pb->simPbData[k], &pb->phonePbData[k], sizeof(struct PbData));
                    ret = sPhonebook_PhonebookDataReset(pb, &pb->phonePbData[k]);
                    if (pPhonebooksForBgDl == 0 && GCFStrArray_Init(&pPhonebooksForBgDl) != 0) {
                        ret = 5;
                        stop = 1;
                        CDispatcher_SendError2Router(pb->owner,
                            "sPhonebook_GetCachedStorages(), function call GCFStrArray_Init(pPhonebooksForBgDl) failed.");
                    }
                    if (pPhonebooksForBgDl != 0 && GCFStrArray_AddByInteger(pPhonebooksForBgDl, k) != 0) {
                        ret = 5;
                        stop = 1;
                        CDispatcher_SendError2Router(pb->owner,
                            "sPhonebook_GetCachedStorages(), function call GCFStrArray_AddByInteger() failed.");
                    }
                } else if (other & 1) {
                    StarRec_PAL_memcpy(&pb->simPbData[k], &pb->phonePbData[k], sizeof(struct PbData));
                    ret = sPhonebook_PhonebookDataReset(pb, &pb->phonePbData[k]);
                }
            }
        }

        if (stop == 0) {
            if (pPhonebooksForBgDl != 0 && MsgQueue_SendMsg(pb->bgDlQueue, pPhonebooksForBgDl, 0) != 0) {
                ret = 5;
                GCFStrArray_DeInit(&pPhonebooksForBgDl);
                CDispatcher_SendError2Router(pb->owner,
                    "sPhonebook_GetCachedStorages(), function call MsgQueue_SendMsg() failed.");
            }
        } else if (pPhonebooksForBgDl != 0)
            GCFStrArray_DeInit(&pPhonebooksForBgDl);
    }
    return ret;
}

void PB_GcfMsgMgr_Call_DownloadCB(void *arg, int status) __asm__("FUN_0805823c");

void PB_GcfMsgMgr_Call_DownloadCB(void *arg, int status)
{
    struct PB_downloadCtx *ctx = arg;
    const char *result = "PB_RESULT_SYSTEM_ERROR";
    unsigned int ret;

    if (ctx == 0)
        return;
    if (ctx->pb != 0) {
        if (status == 1) {
            if (Phonebook_GetControlMode(ctx->pb) != 2) {
                ret = 3;
                CDispatcher_SendError2Router(ctx->pb->owner,
                    "PB_GcfMsgMgr_Call_DownloadCB(), phonebook not in OPEN mode.");
            } else if (StarRec_PAL_MutexWait(ctx->pb->mutex) != 0) {
                ret = 5;
                CDispatcher_SendError2Router(ctx->pb->owner,
                    "PB_GcfMsgMgr_Call_DownloadCB(), function call StarRec_PAL_MutexWait() failed.");
            } else {
                ret = sPhonebook_GetCachedStorages(ctx->pb, ctx->storageTypes, ctx->numStorageTypes);
                if (StarRec_PAL_MutexSignal(ctx->pb->mutex) != 0) {
                    ret = 5;
                    CDispatcher_SendError2Router(ctx->pb->owner,
                        "PB_GcfMsgMgr_Call_DownloadCB(), StarRec_PAL_MutexSignal() failed.");
                }
            }
            if (PbResult_toStr(ret, &result) != 0)
                CDispatcher_SendError2Router(ctx->pb->owner,
                    "PB_GcfMsgMgr_Call_DownloadCB(), function call PB_PhonebookResultString() failed.");
            if (Phonebook_Common_SysCallResp(ctx->pb, ctx->req, "result", result) != 0)
                CDispatcher_SendError2Router(ctx->pb->owner,
                    "PB_GcfMsgMgr_Call_DownloadCB(), function call Phonebook_Common_SysCallResp() failed.");
            else
                ctx->req = 0;
        } else if (status == 2) {
            if (Phonebook_Common_SysCallResp(ctx->pb, ctx->req, "result", "PB_RESULT_ABORTED") != 0)
                CDispatcher_SendError2Router(ctx->pb->owner,
                    "PB_GcfMsgMgr_Call_DownloadCB(), function call Phonebook_Common_SysCallResp() failed.");
            else
                ctx->req = 0;
            CDispatcher_SendInfo2Router(ctx->pb->owner,
                "PB_GcfMsgMgr_Call_DownloadCB(), system call <phonebook>_Download aborted.");
        } else
            CDispatcher_SendInfo2Router(ctx->pb->owner,
                "PB_GcfMsgMgr_Call_DownloadCB(), system call <phonebook>_Download discarded.");
    }
    if (ctx->req != 0)
        GCFStruct_FreeGCFStruct(ctx->req);
    if (ctx->storageTypes != 0)
        StarRec_PAL_MemFree(ctx->storageTypes);
    StarRec_PAL_MemFree(ctx);
}
