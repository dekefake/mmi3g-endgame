/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct Gcf;

struct BssGapCall {
    struct Gcf *resp;
    void *timer;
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
    struct BssGapCall diag;
};

extern struct BssGap bssgap __asm__("d_083b7f54");

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int CDispatcher_SendInfo2Router(void *owner, const char *msg) __asm__("CDispatcher_SendInfo2Router");
int GCFStruct_AppendIdentFV(struct Gcf *gcf, const char *ident, const char *value) __asm__("GCFStruct_AppendIdentFV");
int CDispatcher_SendGCFStruct2Router(void *owner, struct Gcf *gcf) __asm__("CDispatcher_SendGCFStruct2Router");
int GCFStruct_FreeGCFStruct(struct Gcf *gcf) __asm__("GCFStruct_FreeGCFStruct");
int GCFStruct_CreateRespHeader(void *req, struct Gcf **resp) __asm__("GCFStruct_CreateRespHeader");
int bt_diagStop(void) __asm__("FUN_081d78ac");
int BssGap_CloseBDM(void) __asm__("FUN_081a9828");
int BSS_LeaveDiagState(void) __asm__("FUN_081a8dc8");
void BSS_Lock(void) __asm__("FUN_081a8e2c");
void BSS_Unlock(void) __asm__("FUN_081a8e4c");

int BssGap_RespDiagClose(struct Gcf **gcf, const char *result) __asm__("FUN_081aa120");
int BssGap_CallDiagCloseCB(struct BssGap *g, void *req) __asm__("FUN_081aa1b0");

int BssGap_RespDiagClose(struct Gcf **gcf, const char *result)
{
    int ret = 0;
    if (*gcf == 0)
        CDispatcher_SendError2Router(bssgap.owner, "RespDiagClose(): invalid response; must not be NULL.");
    else if (GCFStruct_AppendIdentFV(*gcf, "result", result) != 0)
        CDispatcher_SendError2Router(bssgap.owner,
            "RespDiagClose(): GCFStruct_AppendIdentFV() for GCF parameter result failed.");
    else if (CDispatcher_SendGCFStruct2Router(bssgap.owner, *gcf) != 0) {
        GCFStruct_FreeGCFStruct(*gcf);
        *gcf = 0;
        CDispatcher_SendError2Router(bssgap.owner, "RespDiagClose(): CDispatcher_SendGCFStruct2Router() failed.");
    } else {
        *gcf = 0;
        ret = 1;
    }
    return ret;
}

int BssGap_CallDiagCloseCB(struct BssGap *g, void *req)
{
    struct Gcf *resp;
    BSS_Lock();
    if (g != &bssgap)
        CDispatcher_SendError2Router(bssgap.owner, "CallDiagCloseCB(): invalid component handle.");
    else if (req == 0)
        CDispatcher_SendError2Router(g->owner, "CallDiagCloseCB(): invalid system call handle.");
    else if (g->diag.resp != 0) {
        resp = 0;
        CDispatcher_SendInfo2Router(g->owner, "CallDiagCloseCB(): system call already busy.");
        if (GCFStruct_CreateRespHeader(req, &resp) != 0)
            CDispatcher_SendError2Router(g->owner, "CallDiagCloseCB(): GCFStruct_CreateRespHeader() failed.");
        else if (!BssGap_RespDiagClose(&resp, "BSS_DIAG_ERROR_BUSY"))
            CDispatcher_SendError2Router(g->owner, "CallDiagCloseCB(): RespDiagClose() failed.");
    } else if (GCFStruct_CreateRespHeader(req, &g->diag.resp) != 0)
        CDispatcher_SendError2Router(g->owner, "CallDiagCloseCB(): GCFStruct_CreateRespHeader() failed.");
    else if (g->diag.mode == 0) {
        CDispatcher_SendError2Router(g->owner, "CallDiagCloseCB(): invalid diagnostic mode; must not be 0.");
        BssGap_RespDiagClose(&g->diag.resp, "BSS_DIAG_ERROR_SYSTEM");
    } else {
        g->diag.mode = 0;
        if (bt_diagStop() != 0) {
            CDispatcher_SendError2Router(g->owner, "CallDiagCloseCB(): BDM_leaveDiag() failed.");
            BssGap_RespDiagClose(&g->diag.resp, "BSS_DIAG_ERROR_SYSTEM");
        } else if (!BssGap_CloseBDM()) {
            CDispatcher_SendError2Router(g->owner, "CallDiagCloseCB(): CloseBDM() failed.");
            BssGap_RespDiagClose(&g->diag.resp, "BSS_DIAG_ERROR_SYSTEM");
        } else if (!BSS_LeaveDiagState()) {
            CDispatcher_SendError2Router(g->owner, "CallDiagCloseCB(): BSS_LeaveDiag() failed.");
            BssGap_RespDiagClose(&g->diag.resp, "BSS_DIAG_ERROR_SYSTEM");
        } else if (!BssGap_RespDiagClose(&g->diag.resp, "BSS_DIAG_OK"))
            CDispatcher_SendError2Router(g->owner, "CallDiagCloseCB(): CDispatcher_SendGCFStruct2Router() failed.");
    }
    BSS_Unlock();
    return 0;
}
