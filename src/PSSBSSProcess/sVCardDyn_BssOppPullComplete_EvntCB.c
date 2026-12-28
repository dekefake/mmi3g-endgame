/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct VCard {
    void *owner;
    char pad04[40 - 0x04];
    unsigned int flags;
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int GCFStruct_GetIdentifier(void *gcf, const char *ident, const char **out) __asm__("GCFStruct_GetIdentifier");
int GCFStruct_GetInteger(void *gcf, const char *key, int **value) __asm__("GCFStruct_GetInteger");
int BssOppPullcompleteStatus_fromStr(const char *s, int *out) __asm__("FUN_080a07d8");
int VCardDyn_OppPullComplete_Event(struct VCard *vc, int status) __asm__("FUN_0809f080");

int sVCardDyn_BssOppPullComplete_EvntCB(struct VCard *vc, int *ev) __asm__("FUN_080a18b0");

int sVCardDyn_BssOppPullComplete_EvntCB(struct VCard *vc, int *ev)
{
    int ret = 0;
    const char *statusStr = 0;
    int *handle = 0;
    int status = 0;

    if (vc == 0)
        ret = 1;
    else if (ev == 0) {
        ret = 1;
        CDispatcher_SendError2Router(vc->owner,
            "sVCardDyn_BssOppPullComplete_EvntCB(), invalid parameter \"pEvntGCFStruct\".");
    } else if (ev[0] != 4) {
        ret = 1;
        CDispatcher_SendError2Router(vc->owner, "sVCardDyn_BssOppPullComplete_EvntCB(), invalid message type.");
    } else if (GCFStruct_GetIdentifier(ev, "status", &statusStr) != 0)
        CDispatcher_SendError2Router(vc->owner,
            "sVCardDyn_BssOppPullComplete_EvntCB(), GCFStruct_GetString(status) failed.");
    else if (GCFStruct_GetInteger(ev, "handle", &handle) != 0)
        CDispatcher_SendError2Router(vc->owner,
            "sVCardDyn_BssOppPullComplete_EvntCB(), GCFStruct_GetInteger() failed for parameter handle.");
    else if (BssOppPullcompleteStatus_fromStr(statusStr, &status) == 1)
        CDispatcher_SendError2Router(vc->owner,
            "sVCardDyn_BssOppPullComplete_EvntCB(), function call VCard_BssOppPullCompleteStatusID() failed.");
    else {
        vc->flags |= 0x40;
        if (status == 0)
            vc->flags |= 0x10;
        VCardDyn_OppPullComplete_Event(vc, status);
    }
    return ret;
}
