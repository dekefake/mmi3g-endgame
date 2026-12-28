/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct sPhone {
    void *owner;
};

int GCFStruct_AppendStringFV(void *gcf, const char *ident, const char *value) __asm__("GCFStruct_AppendStringFV");
int GCFStruct_AppendIntFV(void *gcf, const char *ident, int value) __asm__("GCFStruct_AppendIntFV");
int GCFStruct_AppendIdentFV(void *gcf, const char *ident, const char *value) __asm__("GCFStruct_AppendIdentFV");
int CDispatcher_SendGCFStruct2Router(void *owner, void *gcf) __asm__("CDispatcher_SendGCFStruct2Router");
int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int sPhone_SendSMSPeekDetailResp(struct sPhone *p, void *gcf, const char *serviceCenter, int year, int month,
                                 int day, int hour, int minute, int second, int timezone, const char *name,
                                 const char *number, const char *status, const char *text,
                                 const char *result) __asm__("FUN_08127f40");

int sPhone_SendSMSPeekDetailResp(struct sPhone *p, void *gcf, const char *serviceCenter, int year, int month,
                                 int day, int hour, int minute, int second, int timezone, const char *name,
                                 const char *number, const char *status, const char *text, const char *result)
{
    int err = 0;

    if (p == 0)
        err = 1;
    else if (gcf == 0 || serviceCenter == 0 || name == 0 || number == 0 || status == 0 || text == 0 || result == 0) {
        CDispatcher_SendError2Router(p->owner, "sPhone_SendSMSPeekDetailResp(): invalid parameter.");
        err = 1;
    } else {
        if (GCFStruct_AppendStringFV(gcf, "service_center", serviceCenter) != 0) {
            CDispatcher_SendError2Router(p->owner,
                "sPhone_SendSMSPeekDetailResp(): GCFStruct_AppendStringFV() failed.");
            err = 1;
        } else if (GCFStruct_AppendIntFV(gcf, "year", year) != 0) {
            CDispatcher_SendError2Router(p->owner, "sPhone_SendSMSPeekDetailResp(): GCFStruct_AppendIntFV() failed.");
            err = 1;
        } else if (GCFStruct_AppendIntFV(gcf, "month", month) != 0) {
            CDispatcher_SendError2Router(p->owner, "sPhone_SendSMSPeekDetailResp(): GCFStruct_AppendIntFV() failed.");
            err = 1;
        } else if (GCFStruct_AppendIntFV(gcf, "day", day) != 0) {
            CDispatcher_SendError2Router(p->owner, "sPhone_SendSMSPeekDetailResp(): GCFStruct_AppendIntFV() failed.");
            err = 1;
        } else if (GCFStruct_AppendIntFV(gcf, "hour", hour) != 0) {
            CDispatcher_SendError2Router(p->owner, "sPhone_SendSMSPeekDetailResp(): GCFStruct_AppendIntFV() failed.");
            err = 1;
        } else if (GCFStruct_AppendIntFV(gcf, "minute", minute) != 0) {
            CDispatcher_SendError2Router(p->owner, "sPhone_SendSMSPeekDetailResp(): GCFStruct_AppendIntFV() failed.");
            err = 1;
        } else if (GCFStruct_AppendIntFV(gcf, "second", second) != 0) {
            CDispatcher_SendError2Router(p->owner, "sPhone_SendSMSPeekDetailResp(): GCFStruct_AppendIntFV() failed.");
            err = 1;
        } else if (GCFStruct_AppendIntFV(gcf, "timezone", timezone) != 0) {
            CDispatcher_SendError2Router(p->owner, "sPhone_SendSMSPeekDetailResp(): GCFStruct_AppendIntFV() failed.");
            err = 1;
        }
        if (GCFStruct_AppendStringFV(gcf, "name", name) != 0) {
            err = 1;
            CDispatcher_SendError2Router(p->owner,
                "sPhone_SendSMSPeekDetailResp(): GCFStruct_AppendStringFV() failed.");
        }
        if (GCFStruct_AppendStringFV(gcf, "number", number) != 0) {
            err = 1;
            CDispatcher_SendError2Router(p->owner,
                "sPhone_SendSMSPeekDetailResp(): GCFStruct_AppendStringFV() failed.");
        }
        if (GCFStruct_AppendIdentFV(gcf, "status", status) != 0) {
            err = 1;
            CDispatcher_SendError2Router(p->owner, "sPhone_SendSMSPeekDetailResp(): GCFStruct_AppendIdentFV() failed.");
        }
        if (GCFStruct_AppendStringFV(gcf, "text", text) != 0) {
            CDispatcher_SendError2Router(p->owner,
                "sPhone_SendSMSPeekDetailResp(): GCFStruct_AppendStringFV() failed.");
            err = 1;
        } else if (GCFStruct_AppendIdentFV(gcf, "result", result) != 0) {
            CDispatcher_SendError2Router(p->owner, "sPhone_SendSMSPeekDetailResp(): GCFStruct_AppendIdentFV() failed.");
            err = 1;
        } else if (CDispatcher_SendGCFStruct2Router(p->owner, gcf) != 0) {
            CDispatcher_SendError2Router(p->owner,
                "sPhone_SendSMSPeekDetailResp(): CDispatcher_SendGCFStruct2Router() failed.");
            err = 1;
        }
    }
    return err;
}
