/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct BssGap {
    void *owner;
};

extern struct BssGap bssgap __asm__("d_083b7f54");

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int CDispatcher_SendGCFStruct2Router(void *owner, void *gcf) __asm__("CDispatcher_SendGCFStruct2Router");
int GCFStruct_CreateEvnt(const char *dest, const char *name, void **evt) __asm__("GCFStruct_CreateEvnt");
int GCFStruct_FreeGCFStruct(void *gcf) __asm__("GCFStruct_FreeGCFStruct");
const char *BssGap_NextEvntDest(void **iter, const char *name) __asm__("FUN_081b1bbc");

int BssGap_EvntHciFatalError(void) __asm__("FUN_081b391c");

int BssGap_EvntHciFatalError(void)
{
    int ret = 1;
    void *iter = 0;
    const char *dest;

    while ((dest = BssGap_NextEvntDest(&iter, "BSS_GAP_HCI_FATAL_ERROR")) != 0) {
        void *evnt = 0;
        int ok = 0;

        if (GCFStruct_CreateEvnt(dest, "BSS_GAP_HCI_FATAL_ERROR", &evnt) != 0)
            CDispatcher_SendError2Router(bssgap.owner, "EvntHciFatalError(): GCFStruct_CreateEvnt() failed.");
        else if (CDispatcher_SendGCFStruct2Router(bssgap.owner, evnt) != 0) {
            GCFStruct_FreeGCFStruct(evnt);
            CDispatcher_SendError2Router(bssgap.owner,
                "EvntHciFatalError(): CDispatcher_SendGCFStruct2Router() failed.");
        } else
            ok = 1;
        ret = ret && ok;
    }
    return ret;
}
