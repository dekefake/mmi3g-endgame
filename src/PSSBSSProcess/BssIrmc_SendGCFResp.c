/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct BssIrmc {
    void *owner;
};

int GCFStruct_AppendIdentFV(void *gcf, const char *ident, const char *value) __asm__("GCFStruct_AppendIdentFV");
int CDispatcher_SendGCFStruct2Router(void *owner, void *gcf) __asm__("CDispatcher_SendGCFStruct2Router");
int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int BssIrmc_SendGCFResp(struct BssIrmc *p, void *gcf, const char *ident, const char *value) __asm__("FUN_081b97f8");

int BssIrmc_SendGCFResp(struct BssIrmc *p, void *gcf, const char *ident, const char *value)
{
    int err = 0;

    if (p == 0)
        err = 1;
    else if (gcf == 0 || ident == 0 || value == 0) {
        CDispatcher_SendError2Router(p->owner, "BssIrmc__SendGCFResp(): invalid parameter.");
        err = 1;
    } else if (GCFStruct_AppendIdentFV(gcf, ident, value) != 0) {
        CDispatcher_SendError2Router(p->owner, "BssIrmc__SendGCFResp(): GCFStruct_AppendIdentFV() failed.");
        err = 1;
    } else if (CDispatcher_SendGCFStruct2Router(p->owner, gcf) != 0) {
        CDispatcher_SendError2Router(p->owner, "BssIrmc__SendGCFResp(): CDispatcher_SendGCFStruct2Router() failed.");
        err = 1;
    }
    return err;
}
