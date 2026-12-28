/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct sPhone {
    void *owner;
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int CDispatcher_SendGCFStruct2Router(void *owner, void *gcf) __asm__("CDispatcher_SendGCFStruct2Router");
int GCFStruct_InitListFV(void **list, const char *name) __asm__("GCFStruct_InitListFV");
int GCFStruct_AppendIdentListFV(void *list, const char *ident) __asm__("GCFStruct_AppendIdentListFV");
int GCFStruct_AppendFV(void *gcf, void *list) __asm__("GCFStruct_AppendFV");
int GCFStruct_AppendIdentFV(void *gcf, const char *ident, const char *value) __asm__("GCFStruct_AppendIdentFV");
int GCFStruct_FreeFV(void *list) __asm__("GCFStruct_FreeFV");
int sPhone_SendGetRadioBandsResp(struct sPhone *p, void *resp, unsigned int bands, const char *result) __asm__("FUN_0812a470");

int sPhone_SendGetRadioBandsResp(struct sPhone *p, void *resp, unsigned int bands, const char *result)
{
    int err = 0;
    void *list = 0;

    if (p == 0)
        err = 1;
    else {
        if (resp == 0 || result == 0) {
            CDispatcher_SendError2Router(p->owner, "sPhone_SendGetRadioBandsResp(): invalid parameter.");
            err = 1;
        } else if (GCFStruct_InitListFV(&list, "bands") != 0) {
            CDispatcher_SendError2Router(p->owner, "sPhone_SendGetRadioBandsResp(): GCFStruct_InitListFV() failed.");
            err = 1;
        } else {
            __asm__ volatile ("" : : "r" (err));
            if ((bands & 1) && GCFStruct_AppendIdentListFV(list, "PHONE_RADIO_BAND_GSM_900") != 0) {
                err = 1;
                CDispatcher_SendError2Router(p->owner,
                    "sPhone_SendGetRadioBandsResp(): GCFStruct_AppendIdentListFV() failed.");
            }
            if ((bands & 8) && GCFStruct_AppendIdentListFV(list, "PHONE_RADIO_BAND_GSM_850") != 0) {
                err = 1;
                CDispatcher_SendError2Router(p->owner,
                    "sPhone_SendGetRadioBandsResp(): GCFStruct_AppendIdentListFV() failed.");
            }
            if ((bands & 2) && GCFStruct_AppendIdentListFV(list, "PHONE_RADIO_BAND_GSM_1800") != 0) {
                err = 1;
                CDispatcher_SendError2Router(p->owner,
                    "sPhone_SendGetRadioBandsResp(): GCFStruct_AppendIdentListFV() failed.");
            }
            if ((bands & 4) && GCFStruct_AppendIdentListFV(list, "PHONE_RADIO_BAND_GSM_1900") != 0) {
                __asm__ volatile ("" : : "r" (bands));
                err = 1;
                CDispatcher_SendError2Router(p->owner,
                    "sPhone_SendGetRadioBandsResp(): GCFStruct_AppendIdentListFV() failed.");
            }
            if (err == 0) {
                if (GCFStruct_AppendFV(resp, list) != 0) {
                    CDispatcher_SendError2Router(p->owner,
                        "sPhone_SendGetRadioBandsResp(): GCFStruct_AppendFV() failed.");
                    err = 1;
                } else if (GCFStruct_AppendIdentFV(resp, "result", result) != 0) {
                    CDispatcher_SendError2Router(p->owner,
                        "sPhone_SendGetRadioBandsResp(): GCFStruct_AppendIdentFV() failed.");
                    err = 1;
                } else if (CDispatcher_SendGCFStruct2Router(p->owner, resp) != 0) {
                    CDispatcher_SendError2Router(p->owner,
                        "sPhone_SendGetRadioBandsResp(): CDispatcher_SendGCFStruct2Router() failed.");
                    err = 1;
                }
            }
            if (err != 0)
                GCFStruct_FreeFV(list);
        }
    }
    return err;
}
