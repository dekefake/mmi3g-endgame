/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct BssGap {
    void *owner;
    char pad04[0x1c - 0x04];
    int state;
    int f20;
    char pad24[0x5d4 - 0x24];
    void *dbStoreCall;
};

extern struct BssGap bssgap __asm__("d_083b7f54");

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int GCFStruct_CreateRespHeader(void *req, void **resp) __asm__("GCFStruct_CreateRespHeader");
void BSS_Lock(void) __asm__("FUN_081a8e2c");
void BSS_Unlock(void) __asm__("FUN_081a8e4c");
int BSS_GetState(void) __asm__("FUN_081a8e6c");
int hist_save(void) __asm__("FUN_081e1770");
int BssGap_RespDatabaseStore(const char *error) __asm__("FUN_081b0ee8");

int BssGap_CallDatabaseStoreCB(struct BssGap *g, void *req) __asm__("FUN_081b0f4c");

int BssGap_CallDatabaseStoreCB(struct BssGap *g, void *req)
{
    BSS_Lock();
    if (g != &bssgap)
        CDispatcher_SendError2Router(bssgap.owner, "CallDatabaseStoreCB(): invalid component handle.");
    else if (req == 0)
        CDispatcher_SendError2Router(g->owner, "CallDatabaseStoreCB(): invalid system call handle.");
    else if (GCFStruct_CreateRespHeader(req, &bssgap.dbStoreCall) != 0)
        CDispatcher_SendError2Router(g->owner, "CallDatabaseStoreCB(): GCFStruct_CreateRespHeader() failed.");
    else if (g->state == 1) {
        CDispatcher_SendError2Router(g->owner, "CallDatabaseStoreCB(): BSS openend to receive HCI commands.");
        BssGap_RespDatabaseStore("BSS_GAP_ERROR_STATE");
    } else if (BSS_GetState() != 2) {
        CDispatcher_SendError2Router(g->owner,
            "CallDatabaseStoreCB(): invalid BSS state: maybe BSS_GAP_Open not called.");
        BssGap_RespDatabaseStore("BSS_GAP_ERROR_STATE");
    } else {
        g->f20 = 1;
        if (hist_save() == 1)
            BssGap_RespDatabaseStore("BSS_GAP_ERROR_NONE");
        else {
            CDispatcher_SendError2Router(g->owner, "ExecDatabaseStore(): DL_store() failed.");
            BssGap_RespDatabaseStore("BSS_GAP_ERROR_DEFAULT");
        }
    }
    BSS_Unlock();
    return 0;
}
