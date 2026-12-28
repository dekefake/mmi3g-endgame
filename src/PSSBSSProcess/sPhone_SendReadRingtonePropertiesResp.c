/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct sPhone {
    void *owner;
};

int GCFStruct_AppendIntFV(void *gcf, const char *ident, int value) __asm__("GCFStruct_AppendIntFV");
int GCFStruct_AppendIdentFV(void *gcf, const char *ident, const char *value) __asm__("GCFStruct_AppendIdentFV");
int CDispatcher_SendGCFStruct2Router(void *owner, void *gcf) __asm__("CDispatcher_SendGCFStruct2Router");
int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int sPhone_SendReadRingtonePropertiesResp(struct sPhone *p, void *gcf, int minIndex, int maxIndex, int minVolume,
                                          int maxVolume, const char *result) __asm__("FUN_0812a388");

int sPhone_SendReadRingtonePropertiesResp(struct sPhone *p, void *gcf, int minIndex, int maxIndex, int minVolume,
                                          int maxVolume, const char *result)
{
    int err = 0;

    if (p == 0)
        err = 1;
    else if (gcf == 0 || result == 0) {
        CDispatcher_SendError2Router(p->owner, "sPhone_SendReadRingtonePropertiesResp(): invalid parameter.");
        err = 1;
    } else if (GCFStruct_AppendIntFV(gcf, "min_index", minIndex) != 0) {
        CDispatcher_SendError2Router(p->owner,
            "sPhone_SendReadRingtonePropertiesResp(): GCFStruct_AppendIntFV() failed.");
        err = 1;
    } else if (GCFStruct_AppendIntFV(gcf, "max_index", maxIndex) != 0) {
        CDispatcher_SendError2Router(p->owner,
            "sPhone_SendReadRingtonePropertiesResp(): GCFStruct_AppendIntFV() failed.");
        err = 1;
    } else if (GCFStruct_AppendIntFV(gcf, "min_volume", minVolume) != 0) {
        CDispatcher_SendError2Router(p->owner,
            "sPhone_SendReadRingtonePropertiesResp(): GCFStruct_AppendIntFV() failed.");
        err = 1;
    } else if (GCFStruct_AppendIntFV(gcf, "max_volume", maxVolume) != 0) {
        CDispatcher_SendError2Router(p->owner,
            "sPhone_SendReadRingtonePropertiesResp(): GCFStruct_AppendIntFV() failed.");
        err = 1;
    } else if (GCFStruct_AppendIdentFV(gcf, "result", result) != 0) {
        CDispatcher_SendError2Router(p->owner,
            "sPhone_SendReadRingtonePropertiesResp(): GCFStruct_AppendIdentFV() failed.");
        err = 1;
    } else if (CDispatcher_SendGCFStruct2Router(p->owner, gcf) != 0) {
        CDispatcher_SendError2Router(p->owner,
            "sPhone_SendReadRingtonePropertiesResp(): CDispatcher_SendGCFStruct2Router() failed.");
        err = 1;
    }
    return err;
}
