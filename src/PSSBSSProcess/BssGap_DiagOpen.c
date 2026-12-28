/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct Gcf;

struct BssGapDiag {
    struct Gcf *resp;
    int pad;
    int mode;
};

struct BssGap {
    void *owner;
    void *cfg;
    void **dispatcher;
    char *devListFile;
    int bdmRefs;
    void *bdm;
    void *sdap;
    char pad1c[0x48 - 0x1c];
    struct BssGapDiag diag;
};

extern struct BssGap bssgap __asm__("d_083b7f54");

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int CDispatcher_SendInfo2Router(void *owner, const char *msg) __asm__("CDispatcher_SendInfo2Router");
int GCFStruct_AppendIdentFV(void *gcf, const char *ident, const char *value) __asm__("GCFStruct_AppendIdentFV");
int CDispatcher_SendGCFStruct2Router(void *owner, void *gcf) __asm__("CDispatcher_SendGCFStruct2Router");
int GCFStruct_FreeGCFStruct(void *gcf) __asm__("GCFStruct_FreeGCFStruct");
int GCFStruct_CreateRespHeader(void *req, struct Gcf **resp) __asm__("GCFStruct_CreateRespHeader");
int GCFStruct_GetIdentifier(void *gcf, const char *key, const char **ident) __asm__("GCFStruct_GetIdentifier");
int StarRec_PAL_strcmp(const char *a, const char *b) __asm__("StarRec_PAL_strcmp");
unsigned int bt_diagStart(int diag, void *cfg) __asm__("FUN_081d77b4");
int BSS_EnterDiagState(void) __asm__("FUN_081a8d70");
int BSS_LeaveDiagState(void) __asm__("FUN_081a8dc8");
int BssGap_OpenBDM(void) __asm__("FUN_081a9898");
void BSS_Lock(void) __asm__("FUN_081a8e2c");
void BSS_Unlock(void) __asm__("FUN_081a8e4c");

int BssGap_RespDiagOpen(struct Gcf **gcf, const char *result) __asm__("FUN_081a9ac4");
int BssGap_CallDiagOpenCB(struct BssGap *g, void *req) __asm__("FUN_081a9b54");

int BssGap_RespDiagOpen(struct Gcf **gcf, const char *result)
{
    int ret = 0;
    if (*gcf == 0)
        CDispatcher_SendError2Router(bssgap.owner, "RespDiagOpen(): invalid response; must not be NULL.");
    else if (GCFStruct_AppendIdentFV(*gcf, "result", result) != 0)
        CDispatcher_SendError2Router(bssgap.owner,
            "RespDiagOpen(): GCFStruct_AppendIdentFV() for GCF parameter result failed.");
    else if (CDispatcher_SendGCFStruct2Router(bssgap.owner, *gcf) != 0) {
        GCFStruct_FreeGCFStruct(*gcf);
        *gcf = 0;
        CDispatcher_SendError2Router(bssgap.owner, "RespDiagOpen(): CDispatcher_SendGCFStruct2Router() failed.");
    } else {
        *gcf = 0;
        ret = 1;
    }
    return ret;
}

static int ExecDiagOpen(struct BssGap *g, struct BssGapDiag *d)
{
    int ok = 0;
    const char *res = "BSS_DIAG_ERROR_SYSTEM";
    switch (bt_diagStart(d->mode, g->cfg)) {
    case 0:
        if (!BSS_EnterDiagState()) {
            CDispatcher_SendError2Router(g->owner, "ExecDiagOpen(): BSS_EnterDiag() failed.");
            d->mode = 0;
        } else if (!BssGap_OpenBDM()) {
            CDispatcher_SendError2Router(g->owner, "ExecDiagOpen(): OpenBDM() failed.");
            BSS_LeaveDiagState();
            d->mode = 0;
        } else {
            res = "BSS_DIAG_OK";
            ok = 1;
        }
        break;
    case 7:
        CDispatcher_SendInfo2Router(g->owner, "ExecDiagOpen(): diagnostic mode not available.");
        res = "BSS_DIAG_ERROR_NOT_SUPPORTED";
        d->mode = 0;
        ok = 1;
        break;
    case 8:
        res = "BSS_DIAG_ERROR_NOT_ALLOWED";
        CDispatcher_SendInfo2Router(g->owner, "ExecDiagOpen(): diagnostic mode not allowed.");
        d->mode = 0;
        ok = 1;
        break;
    default:
        CDispatcher_SendError2Router(bssgap.owner, "ExecDiagOpen(): BDM_enterDiag() failed.");
        d->mode = 0;
        break;
    }
    if (!BssGap_RespDiagOpen(&d->resp, res)) {
        CDispatcher_SendError2Router(bssgap.owner, "ExecDiagOpen(): RespDiagOpen() failed.");
        ok = 0;
    }
    return ok;
}

int BssGap_CallDiagOpenCB(struct BssGap *g, void *req)
{
    const char *mode = 0;
    struct Gcf *resp;
    BSS_Lock();
    if (g != &bssgap)
        CDispatcher_SendError2Router(bssgap.owner, "CallDiagOpenCB(): invalid component handle.");
    else if (req == 0)
        CDispatcher_SendError2Router(g->owner, "CallDiagOpenCB(): invalid system call handle.");
    else if (g->diag.resp != 0) {
        resp = 0;
        CDispatcher_SendInfo2Router(g->owner, "CallDiagOpenCB(): system call already busy.");
        if (GCFStruct_CreateRespHeader(req, &resp) != 0)
            CDispatcher_SendError2Router(g->owner, "CallDiagOpenCB(): GCFStruct_CreateRespHeader() failed.");
        else if (!BssGap_RespDiagOpen(&resp, "BSS_DIAG_ERROR_BUSY"))
            CDispatcher_SendError2Router(g->owner, "CallDiagOpenCB(): RespDiagOpen() failed.");
    } else if (GCFStruct_CreateRespHeader(req, &g->diag.resp) != 0)
        CDispatcher_SendError2Router(g->owner, "CallDiagOpenCB(): GCFStruct_CreateRespHeader() failed.");
    else if (g->diag.mode != 0) {
        CDispatcher_SendError2Router(g->owner, "CallDiagOpenCB(): invalid diagnostic mode.");
        BssGap_RespDiagOpen(&g->diag.resp, "BSS_DIAG_ERROR_SYSTEM");
    } else if (GCFStruct_GetIdentifier(req, "mode", &mode) != 0) {
        CDispatcher_SendError2Router(g->owner,
            "CallDiagOpenCB(): GCFStruct_GetIdentifier() for GCF parameter 'mode' failed.");
        BssGap_RespDiagOpen(&g->diag.resp, "BSS_DIAG_ERROR_PARAM");
    } else if (StarRec_PAL_strcmp(mode, "BSS_DIAG_MODE_ANTENNA_STATUS") != 0) {
        CDispatcher_SendError2Router(g->owner, "CallDiagOpenCB(): invalid value of GCF parameter 'mode'.");
        BssGap_RespDiagOpen(&g->diag.resp, "BSS_DIAG_ERROR_PARAM");
    } else {
        if (StarRec_PAL_strcmp(mode, "BSS_DIAG_MODE_ANTENNA_STATUS") == 0)
            g->diag.mode = 1;
        if (!ExecDiagOpen(g, &g->diag))
            CDispatcher_SendError2Router(bssgap.owner, "CallDiagOpenCB(): ExecDiagOpen() failed.");
    }
    BSS_Unlock();
    return 0;
}
