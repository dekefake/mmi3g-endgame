/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct BssGap {
    void *owner;
    char pad04[0x1e0 - 0x04];
    void *passkeyList;
};

struct BssGapPasskeyReq {
    void *f00;
    char address[1];
};

extern struct BssGap bssgap __asm__("d_083b7f54");

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int CDispatcher_SendGCFStruct2Router(void *owner, void *gcf) __asm__("CDispatcher_SendGCFStruct2Router");
int GCFStruct_CreateEvnt(const char *dest, const char *name, void **evt) __asm__("GCFStruct_CreateEvnt");
int GCFStruct_AppendStringFV(void *gcf, const char *ident, const char *value) __asm__("GCFStruct_AppendStringFV");
int GCFStruct_AppendIdentFV(void *gcf, const char *ident, const char *value) __asm__("GCFStruct_AppendIdentFV");
int GCFStruct_FreeGCFStruct(void *gcf) __asm__("GCFStruct_FreeGCFStruct");
const char *BssGap_NextEvntDest(void **iter, const char *name) __asm__("FUN_081b1bbc");
int StarRec_LL_remove(void *list, void *item) __asm__("StarRec_LL_remove");
void internStarRec_PAL_free(void *p) __asm__("internStarRec_PAL_free");

void BssGap_TimeoutPasskeyRequired(struct BssGapPasskeyReq *req) __asm__("FUN_081b39e4");

void BssGap_TimeoutPasskeyRequired(struct BssGapPasskeyReq *req)
{
    void *iter;
    const char *dest;
    const char *address;

    if (req == 0) {
        CDispatcher_SendError2Router(bssgap.owner, "TimeoutPasskeyRequired(): invalid userdata.");
        return;
    }
    iter = 0;
    address = req->address;
    while ((dest = BssGap_NextEvntDest(&iter, "BSS_GAP_PAIRING_ERROR")) != 0) {
        void *evnt = 0;

        if (GCFStruct_CreateEvnt(dest, "BSS_GAP_PAIRING_ERROR", &evnt) != 0)
            CDispatcher_SendError2Router(bssgap.owner, "TimeoutPasskeyRequired(): GCFStruct_CreateEvnt() failed.");
        else if (GCFStruct_AppendStringFV(evnt, "address", address) != 0)
            CDispatcher_SendError2Router(bssgap.owner,
                "TimeoutPasskeyRequired(): GCFStruct_AppendStringFV() for GCF parameter 'address' failed.");
        else if (GCFStruct_AppendIdentFV(evnt, "reason", "REASON_TIMEOUT") != 0)
            CDispatcher_SendError2Router(bssgap.owner,
                "TimeoutPasskeyRequired(): GCFStruct_AppendIdentFV() for GCF parameter 'reason' failed.");
        else if (CDispatcher_SendGCFStruct2Router(bssgap.owner, evnt) != 0) {
            GCFStruct_FreeGCFStruct(evnt);
            CDispatcher_SendError2Router(bssgap.owner,
                "TimeoutPasskeyRequired(): CDispatcher_SendGCFStruct2Router() failed.");
        }
    }
    if (StarRec_LL_remove(bssgap.passkeyList, req) == 0)
        internStarRec_PAL_free(req);
    CDispatcher_SendError2Router(bssgap.owner, "TimeoutPasskeyRequired(): timeout of passkey required request.");
}
