/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct BssGap {
    void *owner;
    char pad04[0x550 - 0x04];
    char reqAddr[18];
    char reqService[18];
};

extern struct BssGap bssgap __asm__("d_083b7f54");

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int CDispatcher_SendInfo2Router(void *owner, const char *msg) __asm__("CDispatcher_SendInfo2Router");
int CDispatcher_SendGCFStruct2Router(void *owner, void *gcf) __asm__("CDispatcher_SendGCFStruct2Router");
int GCFStruct_CreateEvnt(const char *dest, const char *name, void **evt) __asm__("GCFStruct_CreateEvnt");
int GCFStruct_AppendStringFV(void *gcf, const char *ident, const char *value) __asm__("GCFStruct_AppendStringFV");
int GCFStruct_FreeGCFStruct(void *gcf) __asm__("GCFStruct_FreeGCFStruct");
int StarRec_PAL_strcmp(const char *a, const char *b) __asm__("StarRec_PAL_strcmp");
const char *BssGap_NextEvntDest(void **iter, const char *name) __asm__("FUN_081b1bbc");

int BssGap_EvntServiceRequestError(const char *addr, const char *service) __asm__("FUN_081b3b04");

int BssGap_EvntServiceRequestError(const char *addr, const char *service)
{
    int ok = 0;
    int sent;
    void *iter;
    void *evnt;
    const char *dest;

    if (addr == 0)
        CDispatcher_SendError2Router(bssgap.owner,
            "EvntServiceRequestError(): invalid parameter: StarRec_NULL == pAddress.");
    else if (service == 0)
        CDispatcher_SendError2Router(bssgap.owner,
            "EvntServiceRequestError(): invalid parameter: StarRec_NULL == pService.");
    else if (StarRec_PAL_strcmp(bssgap.reqAddr, addr) != 0 || StarRec_PAL_strcmp(bssgap.reqService, service) != 0)
        CDispatcher_SendInfo2Router(bssgap.owner,
            "EvntServiceRequestError(): bluetooth device address or service does not match with service request.");
    else {
        iter = 0;
        ok = 1;
        while ((dest = BssGap_NextEvntDest(&iter, "BSS_GAP_SERVICE_REQUEST_ERROR")) != 0) {
            evnt = 0;
            sent = 0;
            if (GCFStruct_CreateEvnt(dest, "BSS_GAP_SERVICE_REQUEST_ERROR", &evnt) != 0)
                CDispatcher_SendError2Router(bssgap.owner, "EvntServiceRequestError(): GCFStruct_CreateEvnt() failed.");
            else if (GCFStruct_AppendStringFV(evnt, "address", addr) != 0)
                CDispatcher_SendError2Router(bssgap.owner,
                    "EvntServiceRequestError(): GCFStruct_AppendStringFV() for GCF parameter 'address' failed.");
            else if (GCFStruct_AppendStringFV(evnt, "service", service) != 0)
                CDispatcher_SendError2Router(bssgap.owner,
                    "EvntServiceRequestError(): GCFStruct_AppendStringFV() for GCF parameter 'service' failed.");
            else if (CDispatcher_SendGCFStruct2Router(bssgap.owner, evnt) != 0) {
                GCFStruct_FreeGCFStruct(evnt);
                CDispatcher_SendError2Router(bssgap.owner,
                    "EvntServiceRequestError(): CDispatcher_SendGCFStruct2Router() failed.");
            } else
                sent = 1;
            ok = ok && sent;
        }
        bssgap.reqAddr[0] = 0;
        bssgap.reqService[0] = 0;
    }
    return ok;
}
