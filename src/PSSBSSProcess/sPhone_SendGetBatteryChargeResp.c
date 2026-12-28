/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct sPhone {
    void *owner;
};

int GCFStruct_AppendIntFV(void *gcf, const char *ident, int value) __asm__("GCFStruct_AppendIntFV");
int GCFStruct_AppendIdentFV(void *gcf, const char *ident, const char *value) __asm__("GCFStruct_AppendIdentFV");
int CDispatcher_SendGCFStruct2Router(void *owner, void *gcf) __asm__("CDispatcher_SendGCFStruct2Router");
int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int sPhone_SendGetBatteryChargeResp(struct sPhone *p, void *gcf, int level, const char *result) __asm__("FUN_08125744");

int sPhone_SendGetBatteryChargeResp(struct sPhone *p, void *gcf, int level, const char *result)
{
    int err = 0;

    if (p == 0)
        err = 1;
    else if (gcf == 0 || result == 0) {
        CDispatcher_SendError2Router(p->owner, "sPhone_SendGetBatteryChargeResp(): invalid parameter.");
        err = 1;
    } else if (GCFStruct_AppendIntFV(gcf, "level", level) != 0) {
        CDispatcher_SendError2Router(p->owner, "sPhone_SendGetBatteryChargeResp(): GCFStruct_AppendIntFV() failed.");
        err = 1;
    } else if (GCFStruct_AppendIdentFV(gcf, "result", result) != 0) {
        CDispatcher_SendError2Router(p->owner, "sPhone_SendGetBatteryChargeResp(): GCFStruct_AppendIdentFV() failed.");
        err = 1;
    } else if (CDispatcher_SendGCFStruct2Router(p->owner, gcf) != 0) {
        CDispatcher_SendError2Router(p->owner,
            "sPhone_SendGetBatteryChargeResp(): CDispatcher_SendGCFStruct2Router() failed.");
        err = 1;
    }
    return err;
}
