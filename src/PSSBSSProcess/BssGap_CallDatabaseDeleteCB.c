/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct BssGap {
    void *owner;
    char pad04[0x5d8 - 0x04];
    void *dbDeleteCall;
};

extern struct BssGap bssgap __asm__("d_083b7f54");

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int GCFStruct_CreateRespHeader(void *req, void **resp) __asm__("GCFStruct_CreateRespHeader");
void BSS_Lock(void) __asm__("FUN_081a8e2c");
void BSS_Unlock(void) __asm__("FUN_081a8e4c");
int BSS_GetState(void) __asm__("FUN_081a8e6c");
int history_removeFiles(void) __asm__("FUN_081e1250");
int BssGap_RespDatabaseDelete(const char *error) __asm__("FUN_081b1034");

int BssGap_CallDatabaseDeleteCB(struct BssGap *g, void *req) __asm__("FUN_081b1098");

int BssGap_CallDatabaseDeleteCB(struct BssGap *g, void *req)
{
    BSS_Lock();
    if (g != &bssgap)
        CDispatcher_SendError2Router(bssgap.owner, "CallDatabaseDeleteCB(): invalid component handle.");
    else if (req == 0)
        CDispatcher_SendError2Router(g->owner, "CallDatabaseDeleteCB(): invalid system call handle.");
    else if (GCFStruct_CreateRespHeader(req, &bssgap.dbDeleteCall) != 0)
        CDispatcher_SendError2Router(g->owner, "CallDatabaseDeleteCB(): GCFStruct_CreateRespHeader() failed.");
    else if (BSS_GetState() != 1) {
        CDispatcher_SendError2Router(g->owner,
            "CallDatabaseDeleteCB(): invalid BSS state: maybe BSS_GAP_Open was called.");
        BssGap_RespDatabaseDelete("BSS_GAP_ERROR_STATE");
    } else if (history_removeFiles() != 0)
        BssGap_RespDatabaseDelete("BSS_GAP_ERROR_DEFAULT");
    else
        BssGap_RespDatabaseDelete("BSS_GAP_ERROR_NONE");
    BSS_Unlock();
    return 0;
}
