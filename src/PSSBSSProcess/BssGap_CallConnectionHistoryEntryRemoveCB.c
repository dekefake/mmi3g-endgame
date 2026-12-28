/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct BssGap {
    void *owner;
    char pad04[0x1c - 0x04];
    int state;
    int f20;
    char pad24[0x5e0 - 0x24];
    void *historyRemoveCall;
};

extern struct BssGap bssgap __asm__("d_083b7f54");

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int GCFStruct_CreateRespHeader(void *req, void **resp) __asm__("GCFStruct_CreateRespHeader");
int GCFStruct_GetString(void *gcf, const char *key, const char **value) __asm__("GCFStruct_GetString");
void BSS_Lock(void) __asm__("FUN_081a8e2c");
void BSS_Unlock(void) __asm__("FUN_081a8e4c");
int CH_deleteDevice(const char *address, const char *service) __asm__("FUN_081e10fc");
int BssGap_RespConnectionHistoryEntryRemove(const char *error) __asm__("FUN_081b1160");

int BssGap_CallConnectionHistoryEntryRemoveCB(struct BssGap *g, void *req) __asm__("FUN_081b11c4");

int BssGap_CallConnectionHistoryEntryRemoveCB(struct BssGap *g, void *req)
{
    const char *address = 0;
    const char *service = 0;

    BSS_Lock();
    if (g != &bssgap)
        CDispatcher_SendError2Router(bssgap.owner, "CallConnectionHistoryEntryRemoveCB(): invalid component handle.");
    else if (req == 0)
        CDispatcher_SendError2Router(g->owner, "CallConnectionHistoryEntryRemoveCB(): invalid system call handle.");
    else if (GCFStruct_CreateRespHeader(req, &bssgap.historyRemoveCall) != 0)
        CDispatcher_SendError2Router(g->owner,
            "CallConnectionHistoryEntryRemoveCB(): GCFStruct_CreateRespHeader() failed.");
    else if (g->state == 1) {
        CDispatcher_SendError2Router(g->owner,
            "CallConnectionHistoryEntryRemoveCB(): BSS openend to receive HCI commands.");
        BssGap_RespConnectionHistoryEntryRemove("BSS_GAP_ERROR_STATE");
    } else if (GCFStruct_GetString(req, "address", &address) != 0) {
        CDispatcher_SendError2Router(g->owner,
            "CallConnectionHistoryEntryRemoveCB(): GCFStruct_GetString() for GCF parameter 'address' failed.");
        BssGap_RespConnectionHistoryEntryRemove("BSS_GAP_ERROR_DEFAULT");
    } else if (GCFStruct_GetString(req, "service", &service) != 0) {
        CDispatcher_SendError2Router(g->owner,
            "CallConnectionHistoryEntryRemoveCB(): GCFStruct_GetString() for GCF parameter 'service' failed.");
        BssGap_RespConnectionHistoryEntryRemove("BSS_GAP_ERROR_DEFAULT");
    } else {
        const char *error = "BSS_GAP_ERROR_NONE";

        g->f20 = 1;
        if (CH_deleteDevice(address, service) != 0) {
            CDispatcher_SendError2Router(g->owner,
                "ExecConnectionHistoryEntryRemove(): CH_deleteDevice() for service list failed.");
            error = "BSS_GAP_ERROR_DEFAULT";
        }
        BssGap_RespConnectionHistoryEntryRemove(error);
    }
    BSS_Unlock();
    return 0;
}
