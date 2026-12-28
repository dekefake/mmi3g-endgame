/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct BssGap {
    void *owner;
};

extern struct BssGap bssgap __asm__("d_083b7f54");

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int CDispatcher_SendGCFStruct2Router(void *owner, void *gcf) __asm__("CDispatcher_SendGCFStruct2Router");
int GCFStruct_CreateEvnt(const char *dest, const char *name, void **evt) __asm__("GCFStruct_CreateEvnt");
int GCFStruct_AppendStringFV(void *gcf, const char *ident, const char *value) __asm__("GCFStruct_AppendStringFV");
int GCFStruct_FreeGCFStruct(void *gcf) __asm__("GCFStruct_FreeGCFStruct");
int BssGap_AddServiceListParameters(void *gcf, int a, int b, int c, int d) __asm__("FUN_081af60c");
const char *BssGap_NextEvntDest(void **iter, const char *name) __asm__("FUN_081b1bbc");

int BssGap_EvntServiceListChanged(const char *address, int a, int b, int c, int d) __asm__("FUN_081b2354");

int BssGap_EvntServiceListChanged(const char *address, int a, int b, int c, int d)
{
    int ret = 0;
    void *iter;
    const char *dest;

    if (address == 0)
        CDispatcher_SendError2Router(bssgap.owner,
            "EvntServiceListChanged(): invalid parameter: StarRec_NULL == pAddress.");
    else {
        iter = 0;
        ret = 1;
        while ((dest = BssGap_NextEvntDest(&iter, "BSS_GAP_SERVICE_LIST_CHANGED")) != 0) {
            void *evnt = 0;
            int ok = 0;

            if (GCFStruct_CreateEvnt(dest, "BSS_GAP_SERVICE_LIST_CHANGED", &evnt) != 0)
                CDispatcher_SendError2Router(bssgap.owner, "EvntServiceListChanged(): GCFStruct_CreateEvnt() failed.");
            else if (GCFStruct_AppendStringFV(evnt, "address", address) != 0)
                CDispatcher_SendError2Router(bssgap.owner,
                    "EvntServiceListChanged(): GCFStruct_AppendStringFV() for GCF parameter 'address' failed.");
            else if (!BssGap_AddServiceListParameters(evnt, a, b, c, d))
                CDispatcher_SendError2Router(bssgap.owner,
                    "EvntServiceListChanged(): AddServiceListParameters() failed.");
            else if (CDispatcher_SendGCFStruct2Router(bssgap.owner, evnt) != 0) {
                GCFStruct_FreeGCFStruct(evnt);
                CDispatcher_SendError2Router(bssgap.owner,
                    "EvntServiceListChanged(): CDispatcher_SendGCFStruct2Router() failed.");
            } else
                ok = 1;
            ret = ret && ok;
        }
    }
    return ret;
}
