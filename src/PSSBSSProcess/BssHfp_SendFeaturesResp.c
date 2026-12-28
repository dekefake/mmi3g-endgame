/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct BssHfp {
    void *owner;
};

int GCFStruct_AppendIntFV(void *gcf, const char *ident, int value) __asm__("GCFStruct_AppendIntFV");
int BssHfp_SendGCFResp(struct BssHfp *self, void *gcf, const char *ident, const char *value) __asm__("FUN_081b51b8");
int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");

int BssHfp_SendFeaturesResp(struct BssHfp *self, void *gcf, int version, int data, const char *value) __asm__("FUN_081b523c");

int BssHfp_SendFeaturesResp(struct BssHfp *self, void *gcf, int version, int data, const char *value)
{
    int ret = 0;

    if (self == 0)
        ret = 1;
    else if (gcf == 0 || value == 0) {
        CDispatcher_SendError2Router(self->owner, "BssHfp__SendFeaturesResp(): invalid parameter.");
        ret = 1;
    } else if (GCFStruct_AppendIntFV(gcf, "version", version) != 0 || GCFStruct_AppendIntFV(gcf, "data", data) != 0) {
        CDispatcher_SendError2Router(self->owner, "BssHfp__SendFeaturesResp(): GCFStruct_AppendIntFV() failed.");
        ret = 1;
    } else if (BssHfp_SendGCFResp(self, gcf, "error", value) != 0) {
        CDispatcher_SendError2Router(self->owner, "BssHfp__SendFeaturesResp(): BssHfp__SendGCFResp() failed.");
        ret = 1;
    }
    return ret;
}
