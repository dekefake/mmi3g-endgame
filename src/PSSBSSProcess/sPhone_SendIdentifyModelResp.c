/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct sPhone {
    void *owner;
};

int GCFStruct_AppendIdentFV(void *gcf, const char *ident, const char *value) __asm__("GCFStruct_AppendIdentFV");
int CDispatcher_SendGCFStruct2Router(void *owner, void *gcf) __asm__("CDispatcher_SendGCFStruct2Router");
int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int sPhone_SendIdentifyModelResp(struct sPhone *p, void *gcf, const char *vendor, const char *model,
                                 const char *version, const char *result) __asm__("FUN_08124954");

int sPhone_SendIdentifyModelResp(struct sPhone *p, void *gcf, const char *vendor, const char *model,
                                 const char *version, const char *result)
{
    int err = 0;

    if (p == 0)
        err = 1;
    else if (gcf == 0 || result == 0) {
        CDispatcher_SendError2Router(p->owner, "sPhone_SendIdentifyModelResp(): invalid parameter.");
        err = 1;
    } else if (GCFStruct_AppendIdentFV(gcf, "vendor", vendor) != 0) {
        CDispatcher_SendError2Router(p->owner, "sPhone_SendIdentifyModelResp(): GCFStruct_AppendIdentFV() failed.");
        err = 1;
    } else if (GCFStruct_AppendIdentFV(gcf, "model", model) != 0) {
        CDispatcher_SendError2Router(p->owner, "sPhone_SendIdentifyModelResp(): GCFStruct_AppendIdentFV() failed.");
        err = 1;
    } else if (GCFStruct_AppendIdentFV(gcf, "version", version) != 0) {
        CDispatcher_SendError2Router(p->owner, "sPhone_SendIdentifyModelResp(): GCFStruct_AppendIdentFV() failed.");
        err = 1;
    } else if (GCFStruct_AppendIdentFV(gcf, "result", result) != 0) {
        CDispatcher_SendError2Router(p->owner, "sPhone_SendIdentifyModelResp(): GCFStruct_AppendIdentFV() failed.");
        err = 1;
    } else if (CDispatcher_SendGCFStruct2Router(p->owner, gcf) != 0) {
        CDispatcher_SendError2Router(p->owner,
            "sPhone_SendIdentifyModelResp(): CDispatcher_SendGCFStruct2Router() failed.");
        err = 1;
    }
    return err;
}
