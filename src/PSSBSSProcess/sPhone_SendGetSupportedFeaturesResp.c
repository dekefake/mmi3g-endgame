/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct sPhone {
    void *owner;
};

int GCFStruct_AppendFV(void *gcf, void *fv) __asm__("GCFStruct_AppendFV");
int GCFStruct_AppendIdentFV(void *gcf, const char *ident, const char *value) __asm__("GCFStruct_AppendIdentFV");
int CDispatcher_SendGCFStruct2Router(void *owner, void *gcf) __asm__("CDispatcher_SendGCFStruct2Router");
int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int sPhone_SendGetSupportedFeaturesResp(struct sPhone *p, void *gcf, void *features, const char *result) __asm__("FUN_0812af90");

int sPhone_SendGetSupportedFeaturesResp(struct sPhone *p, void *gcf, void *features, const char *result)
{
    int err = 0;

    if (p == 0)
        err = 1;
    else if (gcf == 0 || features == 0 || result == 0) {
        CDispatcher_SendError2Router(p->owner, "sPhone_SendGetSupportedFeaturesResp(): invalid parameter.");
        err = 1;
    } else if (GCFStruct_AppendFV(gcf, features) != 0) {
        CDispatcher_SendError2Router(p->owner, "sPhone_SendGetSupportedFeaturesResp(): GCFStruct_AppendFV() failed.");
        err = 1;
    } else if (GCFStruct_AppendIdentFV(gcf, "result", result) != 0) {
        CDispatcher_SendError2Router(p->owner,
            "sPhone_SendGetSupportedFeaturesResp(): GCFStruct_AppendIdentFV() failed.");
        err = 1;
    } else if (CDispatcher_SendGCFStruct2Router(p->owner, gcf) != 0) {
        CDispatcher_SendError2Router(p->owner,
            "sPhone_SendGetSupportedFeaturesResp(): CDispatcher_SendGCFStruct2Router() failed.");
        err = 1;
    }
    return err;
}
