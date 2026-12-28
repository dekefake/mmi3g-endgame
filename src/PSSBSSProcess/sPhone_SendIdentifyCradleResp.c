/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct sPhone {
    void *owner;
};

int GCFStruct_AppendStringFV(void *gcf, const char *ident, const char *value) __asm__("GCFStruct_AppendStringFV");
int GCFStruct_AppendIntFV(void *gcf, const char *ident, int value) __asm__("GCFStruct_AppendIntFV");
int GCFStruct_AppendIdentFV(void *gcf, const char *ident, const char *value) __asm__("GCFStruct_AppendIdentFV");
int CDispatcher_SendGCFStruct2Router(void *owner, void *gcf) __asm__("CDispatcher_SendGCFStruct2Router");
int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int sPhone_SendIdentifyCradleResp(struct sPhone *p, void *gcf, int serviceId, int recordLocalId, const char *partNumber, const char *hwDate, const char *swDate, int suplierId, const char *manufacturingDate, const char *serialNumber, const char *result) __asm__("FUN_0812ab70");

int sPhone_SendIdentifyCradleResp(struct sPhone *p, void *gcf, int serviceId, int recordLocalId, const char *partNumber, const char *hwDate, const char *swDate, int suplierId, const char *manufacturingDate, const char *serialNumber, const char *result)
{
    int err = 0;

    if (p == 0)
        err = 1;
    else if (gcf == 0 || result == 0) {
        CDispatcher_SendError2Router(p->owner, "sPhone_SendIdentifyCradleResp(): invalid parameter.");
        err = 1;
    } else if (GCFStruct_AppendIntFV(gcf, "service_id", serviceId) != 0) {
        CDispatcher_SendError2Router(p->owner, "sPhone_SendIdentifyCradleResp(): GCFStruct_AppendIntFV() failed.");
        err = 1;
    } else if (GCFStruct_AppendIntFV(gcf, "record_local_id", recordLocalId) != 0) {
        CDispatcher_SendError2Router(p->owner, "sPhone_SendIdentifyCradleResp(): GCFStruct_AppendIntFV() failed.");
        err = 1;
    } else if (GCFStruct_AppendStringFV(gcf, "part_number", partNumber) != 0) {
        CDispatcher_SendError2Router(p->owner, "sPhone_SendIdentifyCradleResp(): GCFStruct_AppendIntFV() failed.");
        err = 1;
    } else if (GCFStruct_AppendStringFV(gcf, "hw_date", hwDate) != 0) {
        CDispatcher_SendError2Router(p->owner, "sPhone_SendIdentifyCradleResp(): GCFStruct_AppendStringFV() failed.");
        err = 1;
    } else if (GCFStruct_AppendStringFV(gcf, "sw_date", swDate) != 0) {
        CDispatcher_SendError2Router(p->owner, "sPhone_SendIdentifyCradleResp(): GCFStruct_AppendStringFV() failed.");
        err = 1;
    } else if (GCFStruct_AppendIntFV(gcf, "suplier_id", suplierId) != 0) {
        CDispatcher_SendError2Router(p->owner, "sPhone_SendIdentifyCradleResp(): GCFStruct_AppendIntFV() failed.");
        err = 1;
    } else if (GCFStruct_AppendStringFV(gcf, "manufacturing_date", manufacturingDate) != 0) {
        CDispatcher_SendError2Router(p->owner, "sPhone_SendIdentifyCradleResp(): GCFStruct_AppendStringFV() failed.");
        err = 1;
    } else if (GCFStruct_AppendStringFV(gcf, "serial_number", serialNumber) != 0) {
        CDispatcher_SendError2Router(p->owner, "sPhone_SendIdentifyCradleResp(): GCFStruct_AppendStringFV() failed.");
        err = 1;
    } else if (GCFStruct_AppendIdentFV(gcf, "result", result) != 0) {
        CDispatcher_SendError2Router(p->owner, "sPhone_SendIdentifyCradleResp(): GCFStruct_AppendIdentFV() failed.");
        err = 1;
    } else if (CDispatcher_SendGCFStruct2Router(p->owner, gcf) != 0) {
        CDispatcher_SendError2Router(p->owner,
            "sPhone_SendIdentifyCradleResp(): CDispatcher_SendGCFStruct2Router() failed.");
        err = 1;
    }
    return err;
}
