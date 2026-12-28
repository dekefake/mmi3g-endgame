/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct PbStorage {
    int id;
    char pad[32];
};

struct Phonebook {
    void *owner;
    char pad004[0x0b4 - 0x004];
    int fb4;
    char pad0b8[0x38c - 0x0b8];
    int plugin;
    char pad390[0x400 - 0x390];
    struct PbStorage a[13];
    struct PbStorage b[13];
};

struct BgDownloadCtx {
    struct Phonebook *pb;
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int CDispatcher_SendInfo2Router(void *owner, const char *msg) __asm__("CDispatcher_SendInfo2Router");
int GCFStrArray_Init(void **a) __asm__("GCFStrArray_Init");
int GCFStrArray_AddByInteger(void *a, int v) __asm__("GCFStrArray_AddByInteger");
int GCFStrArray_DeInit(void **a) __asm__("GCFStrArray_DeInit");
void internStarRec_PAL_free(void *p) __asm__("internStarRec_PAL_free");
int PB_DataBasePluginExec_Call(struct Phonebook *m, int plugin, int function, int flags, void *paramList, void *resultList) __asm__("FUN_0805b2c4");
int Phonebook_GetControlMode(struct Phonebook *m) __asm__("FUN_08053858");
int PB_Availability_EventV2(struct Phonebook *m, int value) __asm__("FUN_080595a4");

static __inline__ int sPhonebook_BackgroundDownloadFinished(struct Phonebook *pb, unsigned int i)
{
    int ret = 1;
    void *paramList = 0;
    void *resultList = 0;

    if (pb == 0)
        ret = 5;
    else if (GCFStrArray_Init(&paramList) != 0) {
        ret = 5;
        CDispatcher_SendError2Router(pb->owner,
            "sPhonebook_BackgroundDownloadFinished(), function call GCFStrArray_Init(pParamList) failed.");
    } else if (GCFStrArray_Init(&resultList) != 0) {
        ret = 5;
        CDispatcher_SendError2Router(pb->owner,
            "sPhonebook_BackgroundDownloadFinished(), function call GCFStrArray_Init(pResultList) failed.");
    } else if (GCFStrArray_AddByInteger(paramList, pb->b[i].id) != 0
               || GCFStrArray_AddByInteger(paramList, pb->a[i].id) != 0) {
        ret = 5;
        CDispatcher_SendError2Router(pb->owner,
            "sPhonebook_BackgroundDownloadFinished(), function call GCFStrArray_AddByInteger() failed.");
    } else if (PB_DataBasePluginExec_Call(pb, pb->plugin, -1, 7, paramList, resultList) != 0) {
        ret = 5;
        CDispatcher_SendError2Router(pb->owner,
            "sPhonebook_BackgroundDownloadFinished(), function call PB_DataBasePluginExec_Call(DB_BASE_PLUGIN_BACK_DWNLD_FINISHED) failed.");
    }
    if (paramList != 0)
        GCFStrArray_DeInit(&paramList);
    if (resultList != 0)
        GCFStrArray_DeInit(&resultList);
    return ret;
}

void PB_GcfMsgMgr_FinishBgDlCB(struct BgDownloadCtx *ctx, int reason) __asm__("FUN_08055ab8");

void PB_GcfMsgMgr_FinishBgDlCB(struct BgDownloadCtx *ctx, int reason)
{
    unsigned int i;
    int found = 0;
    int mode;

    if (ctx == 0)
        return;
    if (ctx->pb != 0) {
        if (reason == 1) {
            for (i = 0; i < 13; i++) {
                __asm__ volatile ("");
                __asm__ volatile ("");
                __asm__ volatile ("");
                if (ctx->pb->b[i].id != -1 && ctx->pb->a[i].id != -1
                    && sPhonebook_BackgroundDownloadFinished(ctx->pb, i) == 1)
                    found = 1;
            }
            mode = Phonebook_GetControlMode(ctx->pb);
            if ((found == 1 & ctx->pb->fb4 == 1) && mode == 2) {
                __typeof__(PB_Availability_EventV2) *f = PB_Availability_EventV2;
                f(ctx->pb, 0);
                f(ctx->pb, 1);
            }
        } else if (reason == 2)
            CDispatcher_SendInfo2Router(ctx->pb->owner, "PB_GcfMsgMgr_FinishBgDlCB(), aborted.");
        else
            CDispatcher_SendInfo2Router(ctx->pb->owner, "PB_GcfMsgMgr_FinishBgDlCB(), discarded.");
    }
    internStarRec_PAL_free(ctx);
}
