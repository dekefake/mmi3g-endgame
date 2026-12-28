/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct VCard {
    void *owner;
    char pad04[0xd8 - 0x04];
    int serverPull;
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int GCFStruct_GetIdentifier(void *gcf, const char *ident, const char **out) __asm__("GCFStruct_GetIdentifier");
int GCFStruct_GetInteger(void *gcf, const char *key, int **value) __asm__("GCFStruct_GetInteger");
int BssOppPullcompleteStatus_fromStr(const char *s, int *out) __asm__("FUN_0804fe98");
int VCard_OppPullComplete_Event(struct VCard *vc, int status) __asm__("FUN_0804effc");
int sVCard_Action_PullComplete(struct VCard *vc, int handle, int status) __asm__("FUN_0804d42c");

int sVCard_BssOppPullComplete_EvntCB(struct VCard *vc, int *ev) __asm__("FUN_08050cbc");

int sVCard_BssOppPullComplete_EvntCB(struct VCard *vc, int *ev)
{
    int ret = 0;
    const char *status = 0;
    int *handle = 0;
    int statusId = 0;

    if (vc == 0)
        ret = 1;
    else if (ev == 0) {
        ret = 1;
        CDispatcher_SendError2Router(vc->owner,
            "sVCard_BssOppPullComplete_EvntCB(), invalid parameter \"pEvntGCFStruct\".");
    } else if (ev[0] != 4) {
        ret = 1;
        CDispatcher_SendError2Router(vc->owner, "sVCard_BssOppPullComplete_EvntCB(), invalid message type.");
    } else if (GCFStruct_GetIdentifier(ev, "status", &status) != 0) {
        ret = 1;
        CDispatcher_SendError2Router(vc->owner,
            "sVCard_BssOppPullComplete_EvntCB(), GCFStruct_GetString(status) failed.");
    } else if (GCFStruct_GetInteger(ev, "handle", &handle) != 0) {
        ret = 1;
        CDispatcher_SendError2Router(vc->owner,
            "sVCard_BssOppPullStart_EvntCB(), GCFStruct_GetInteger() failed for parameter handle.");
    } else if (BssOppPullcompleteStatus_fromStr(status, &statusId) == 1) {
        ret = 1;
        CDispatcher_SendError2Router(vc->owner,
            "sVCard_BssOppPullComplete_EvntCB(), VCard_BssOppPullCompleteStatusID() failed.");
    } else if (vc->serverPull != 0)
        VCard_OppPullComplete_Event(vc, statusId);
    else
        sVCard_Action_PullComplete(vc, *handle, statusId);
    return ret;
}
