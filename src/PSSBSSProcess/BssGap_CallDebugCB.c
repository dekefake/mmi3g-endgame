/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct Gcf;

struct BssGap {
    void *owner;
};

extern struct BssGap bssgap __asm__("d_083b7f54");

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int GCFStruct_AppendIdentFV(struct Gcf *gcf, const char *ident, const char *value) __asm__("GCFStruct_AppendIdentFV");
int CDispatcher_SendGCFStruct2Router(void *owner, struct Gcf *gcf) __asm__("CDispatcher_SendGCFStruct2Router");
int GCFStruct_FreeGCFStruct(struct Gcf *gcf) __asm__("GCFStruct_FreeGCFStruct");
int GCFStruct_CreateRespHeader(void *req, struct Gcf **resp) __asm__("GCFStruct_CreateRespHeader");
int GCFStruct_GetIdentifier(void *gcf, const char *key, const char **ident) __asm__("GCFStruct_GetIdentifier");
int StarRec_PAL_strcmp(const char *a, const char *b) __asm__("StarRec_PAL_strcmp");
void hci_monitorSetMode(int mode) __asm__("FUN_081e2554");
void BSS_Lock(void) __asm__("FUN_081a8e2c");
void BSS_Unlock(void) __asm__("FUN_081a8e4c");

int BssGap_CallDebugCB(struct BssGap *g, void *req) __asm__("FUN_081aa3f0");

int BssGap_CallDebugCB(struct BssGap *g, void *req)
{
    const char *res = "BSS_OK";
    struct Gcf *resp = 0;
    const char *mode = 0;
    BSS_Lock();
    if (g != &bssgap)
        CDispatcher_SendError2Router(bssgap.owner, "CallDebugCB(): invalid component handle.");
    else if (req == 0)
        CDispatcher_SendError2Router(g->owner, "CallDebugCB(): invalid call handle.");
    else if (GCFStruct_CreateRespHeader(req, &resp) != 0)
        CDispatcher_SendError2Router(g->owner, "CallDebugCB(): GCFStruct_CreateRespHeader() failed.");
    else {
        if (GCFStruct_GetIdentifier(req, "debug_mode", &mode) != 0) {
            CDispatcher_SendError2Router(g->owner,
                "CallDebugCB(): GCFStruct_GetIdentifier() for GCF parameter 'debug_mode' failed.");
            res = "BSS_ERROR_INV_PARAM";
        } else if (StarRec_PAL_strcmp(mode, "BSS_HCI_DEBUG_ON") == 0)
            hci_monitorSetMode(1);
        else if (StarRec_PAL_strcmp(mode, "BSS_HCI_DEBUG_OFF") == 0)
            hci_monitorSetMode(0);
        else
            res = "BSS_ERROR_INV_PARAM";
        if (GCFStruct_AppendIdentFV(resp, "result", res) != 0)
            CDispatcher_SendError2Router(bssgap.owner,
                "CallDebugCB(): GCFStruct_AppendIdentFV() for GCF parameter 'result' failed.");
        if (CDispatcher_SendGCFStruct2Router(bssgap.owner, resp) != 0) {
            CDispatcher_SendError2Router(bssgap.owner, "CallDebugCB(): CDispatcher_SendGCFStruct2Router() failed.");
            GCFStruct_FreeGCFStruct(resp);
        }
    }
    BSS_Unlock();
    return 0;
}
