/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct VCard {
    void *owner;
    char pad04[124 - 0x04];
    char dest[1];
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int CDispatcher_SendGCFStruct2Router(void *owner, void *gcf) __asm__("CDispatcher_SendGCFStruct2Router");
int GCFStruct_CreateEvnt(const char *dest, const char *name, void **gcf) __asm__("GCFStruct_CreateEvnt");
int GCFStruct_AppendIdentFV(void *gcf, const char *ident, const char *value) __asm__("GCFStruct_AppendIdentFV");
int GCFStruct_FreeGCFStruct(void *gcf) __asm__("GCFStruct_FreeGCFStruct");
int BssOppPullcompleteStatus_toStr(int v, const char **out) __asm__("FUN_080a07f4");

int VCardDyn_OppPullComplete_Event(struct VCard *vc, int status) __asm__("FUN_0809f080");

int VCardDyn_OppPullComplete_Event(struct VCard *vc, int status)
{
    int ret = 0;
    void *ev = 0;
    const char *str = 0;

    if (vc == 0)
        ret = 1;
    else if (GCFStruct_CreateEvnt(vc->dest, "VCARD_EV_OPP_PULLCOMPLETE", &ev) != 0) {
        ret = 1;
        CDispatcher_SendError2Router(vc->owner, "VCard_OppPullComplete_Event(), GCFStruct_CreateEvnt() failed.");
    } else if (BssOppPullcompleteStatus_toStr(status, &str) == 1) {
        ret = 1;
        GCFStruct_FreeGCFStruct(ev);
        CDispatcher_SendError2Router(vc->owner,
            "sVCardDyn_BssOppPullComplete_EvntCB(), VCard_BssOppPullCompleteStatusString() failed.");
    } else if (GCFStruct_AppendIdentFV(ev, "status", str) != 0) {
        ret = 1;
        GCFStruct_FreeGCFStruct(ev);
        CDispatcher_SendError2Router(vc->owner,
            "sVCardDyn_BssOppPullComplete_EvntCB(), function call GCFStruct_AppendIdentFV(status) failed.");
    } else if (CDispatcher_SendGCFStruct2Router(vc->owner, ev) != 0) {
        ret = 1;
        GCFStruct_FreeGCFStruct(ev);
        CDispatcher_SendError2Router(vc->owner,
            "VCard_OppPullComplete_Event(), CDispatcher_SendGCFStruct2Router() failed.");
    }
    return ret;
}
