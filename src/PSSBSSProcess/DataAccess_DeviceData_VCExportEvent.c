/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct DeviceData {
    void *owner;
    char pad04[0x38 - 0x04];
    const char *evDest;
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int CDispatcher_SendGCFStruct2Router(void *owner, void *gcf) __asm__("CDispatcher_SendGCFStruct2Router");
int GCFStruct_CreateEvnt(const char *dest, const char *name, void **evt) __asm__("GCFStruct_CreateEvnt");
int GCFStruct_AppendIdentFV(void *gcf, const char *ident, const char *value) __asm__("GCFStruct_AppendIdentFV");
int GCFStruct_FreeGCFStruct(void *gcf) __asm__("GCFStruct_FreeGCFStruct");
int BssOppclient_toStr(int v, const char **out) __asm__("FUN_0806268c");

int DataAccess_DeviceData_VCExportEvent(struct DeviceData *d, int result) __asm__("FUN_080c0874");

int DataAccess_DeviceData_VCExportEvent(struct DeviceData *d, int result)
{
    int ret = 0;
    void *ev = 0;
    const char *str = 0;

    ret = 1;
    if (d != 0 && d->owner != 0) {
        if (d->evDest == 0)
            CDispatcher_SendError2Router(d->owner, "DataAccess_DeviceData_VCExportEvent(), no valid eventDestination.");
        else if (BssOppclient_toStr(result, &str) == 1) {
            __asm__ ("" : "+r" (ret));
            ret = 1;
            CDispatcher_SendError2Router(d->owner,
                "DataAccess_DeviceData_VCExportEvent(), function call DataAccess_BssOppPushResultString() failed.");
        } else if (GCFStruct_CreateEvnt(d->evDest, "DATA_ACCESS_EV_EXPORTVCARD", &ev) != 0) {
            __asm__ ("" : "+r" (ret));
            ret = 1;
            CDispatcher_SendError2Router(d->owner,
                "DataAccess_DeviceData_VCExportEvent(), GCFStruct_CreateEvnt() failed.");
        } else {
            if (GCFStruct_AppendIdentFV(ev, "result", str) != 0)
                CDispatcher_SendError2Router(d->owner,
                    "DataAccess_DeviceData_VCExportEvent(), GCFStruct_AppendIdentFV(pPushResult) failed.");
            ret = 0;
            if (CDispatcher_SendGCFStruct2Router(d->owner, ev) != 0) {
                ret = 1;
                CDispatcher_SendError2Router(d->owner,
                    "DataAccess_DeviceData_VCEntryEvent(): function call CDispatcher_SendGCFStruct2Router() failed.");
                GCFStruct_FreeGCFStruct(ev);
            }
        }
    }
    return ret;
}
