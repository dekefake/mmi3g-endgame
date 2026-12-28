/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct NetAccess {
    void *owner;
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int CDispatcher_SendGCFStruct2Router(void *owner, void *gcf) __asm__("CDispatcher_SendGCFStruct2Router");
int GCFStruct_AppendIdentFV(void *gcf, const char *ident, const char *value) __asm__("GCFStruct_AppendIdentFV");

int sNetAccess_SendGCFResp(struct NetAccess *n, void *gcf, const char *name, const char *value) __asm__("FUN_0814bd50");

int sNetAccess_SendGCFResp(struct NetAccess *n, void *gcf, const char *name, const char *value)
{
    int ret = 0;

    if (n == 0)
        ret = 1;
    else if (gcf == 0 || name == 0 || value == 0) {
        CDispatcher_SendError2Router(n->owner, "sNetAccess_SendGCFResp(): invalid parameter.");
        ret = 1;
    } else if (GCFStruct_AppendIdentFV(gcf, name, value) != 0) {
        CDispatcher_SendError2Router(n->owner, "sNetAccess_SendGCFResp(): GCFStruct_AppendIdentFV() failed.");
        ret = 1;
    } else if (CDispatcher_SendGCFStruct2Router(n->owner, gcf) != 0) {
        CDispatcher_SendError2Router(n->owner, "sNetAccess_SendGCFResp(): CDispatcher_SendGCFStruct2Router() failed.");
        ret = 1;
    }
    return ret;
}
