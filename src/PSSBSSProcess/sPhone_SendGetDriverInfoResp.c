/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct sPhone {
    void *owner;
};

int GCFStruct_AppendStringFV(void *gcf, const char *ident, const char *value) __asm__("GCFStruct_AppendStringFV");
int GCFStruct_AppendIdentFV(void *gcf, const char *ident, const char *value) __asm__("GCFStruct_AppendIdentFV");
int CDispatcher_SendGCFStruct2Router(void *owner, void *gcf) __asm__("CDispatcher_SendGCFStruct2Router");
int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int sPhone_SendGetDriverInfoResp(struct sPhone *p, void *gcf, const char *name, const char *version,
                                 const char *result) __asm__("FUN_0812a2cc");

int sPhone_SendGetDriverInfoResp(struct sPhone *p, void *gcf, const char *name, const char *version,
                                 const char *result)
{
    int err = 0;

    if (p == 0)
        err = 1;
    else if (gcf == 0 || result == 0) {
        CDispatcher_SendError2Router(p->owner, "sPhone_SendGetDriverInfoResp(): invalid parameter.");
        err = 1;
    } else if (GCFStruct_AppendStringFV(gcf, "name", name) != 0) {
        CDispatcher_SendError2Router(p->owner, "sPhone_SendGetDriverInfoResp(): GCFStruct_AppendIdentFV() failed.");
        err = 1;
    } else if (GCFStruct_AppendStringFV(gcf, "version", version) != 0) {
        CDispatcher_SendError2Router(p->owner, "sPhone_SendGetDriverInfoResp(): GCFStruct_AppendIdentFV() failed.");
        err = 1;
    } else if (GCFStruct_AppendIdentFV(gcf, "result", result) != 0) {
        CDispatcher_SendError2Router(p->owner, "sPhone_SendGetDriverInfoResp(): GCFStruct_AppendIdentFV() failed.");
        err = 1;
    } else if (CDispatcher_SendGCFStruct2Router(p->owner, gcf) != 0) {
        CDispatcher_SendError2Router(p->owner,
            "sPhone_SendGetDriverInfoResp(): CDispatcher_SendGCFStruct2Router() failed.");
        err = 1;
    }
    return err;
}
