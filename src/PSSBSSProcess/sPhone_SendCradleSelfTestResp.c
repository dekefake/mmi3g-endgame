/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct sPhone {
    void *owner;
};

int GCFStruct_AppendIdentFV(void *gcf, const char *ident, const char *value) __asm__("GCFStruct_AppendIdentFV");
int CDispatcher_SendGCFStruct2Router(void *owner, void *gcf) __asm__("CDispatcher_SendGCFStruct2Router");
int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int sPhone_SendCradleSelfTestResp(struct sPhone *p, void *gcf, const char *status, const char *audioConnection, const char *mobileConnection, const char *hwDefect, const char *result) __asm__("FUN_0812aca8");

int sPhone_SendCradleSelfTestResp(struct sPhone *p, void *gcf, const char *status, const char *audioConnection, const char *mobileConnection, const char *hwDefect, const char *result)
{
    int err = 0;

    if (p == 0)
        err = 1;
    else if (gcf == 0 || result == 0) {
        CDispatcher_SendError2Router(p->owner, "sPhone_SendCradleSelfTestResp(): invalid parameter.");
        err = 1;
    } else if (GCFStruct_AppendIdentFV(gcf, "status", status) != 0) {
        CDispatcher_SendError2Router(p->owner,
            "sPhone_SendCradleSelfTestResp(): GCFStruct_AppendIdentFV(status) failed.");
        err = 1;
    } else if (GCFStruct_AppendIdentFV(gcf, "audio_connection", audioConnection) != 0) {
        CDispatcher_SendError2Router(p->owner,
            "sPhone_SendCradleSelfTestResp(): GCFStruct_AppendIdentFV(audio_connection) failed.");
        err = 1;
    } else if (GCFStruct_AppendIdentFV(gcf, "mobile_communication", mobileConnection) != 0) {
        CDispatcher_SendError2Router(p->owner,
            "sPhone_SendCradleSelfTestResp(): GCFStruct_AppendIdentFV(pMobileConnection) failed.");
        err = 1;
    } else if (GCFStruct_AppendIdentFV(gcf, "hw_defect", hwDefect) != 0) {
        CDispatcher_SendError2Router(p->owner,
            "sPhone_SendCradleSelfTestResp(): GCFStruct_AppendIdentFV(hw_defect) failed.");
        err = 1;
    } else if (GCFStruct_AppendIdentFV(gcf, "result", result) != 0) {
        CDispatcher_SendError2Router(p->owner, "sPhone_SendCradleSelfTestResp(): GCFStruct_AppendIdentFV() failed.");
        err = 1;
    } else if (CDispatcher_SendGCFStruct2Router(p->owner, gcf) != 0) {
        CDispatcher_SendError2Router(p->owner,
            "sPhone_SendCradleSelfTestResp(): CDispatcher_SendGCFStruct2Router() failed.");
        err = 1;
    }
    return err;
}
