/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct VCard {
    void *owner;
    char pad04[0xd8 - 0x04];
    int serverPull;
    char paddc[0xf0 - 0xdc];
    unsigned int flags;
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int GCFStruct_GetString(void *gcf, const char *key, const char **value) __asm__("GCFStruct_GetString");
int GCFStruct_GetInteger(void *gcf, const char *key, int **value) __asm__("GCFStruct_GetInteger");
int VCard_OppPullstart_Event(struct VCard *vc, const char *name, int length, int handle) __asm__("FUN_0804ed8c");
int sVCard_Action_PullStart(struct VCard *vc, const char *name, int length) __asm__("FUN_0804d518");

int sVCard_BssOppPullStart_EvntCB(struct VCard *vc, int *ev) __asm__("FUN_08050658");

int sVCard_BssOppPullStart_EvntCB(struct VCard *vc, int *ev)
{
    int ret = 0;
    const char *name = 0;
    int *length = 0;
    int *handle = 0;

    if (vc == 0)
        ret = 1;
    else if (ev == 0) {
        ret = 1;
        CDispatcher_SendError2Router(vc->owner,
            "sVCard_BssOppPullStart_EvntCB(), invalid parameter \"pEvntGCFStruct\".");
    } else if (ev[0] != 4) {
        ret = 1;
        CDispatcher_SendError2Router(vc->owner, "sVCard_BssOppPullStart_EvntCB(), invalid message type.");
    } else if (GCFStruct_GetString(ev, "name", &name) != 0) {
        ret = 1;
        CDispatcher_SendError2Router(vc->owner,
            "sVCard_BssOppPullStart_EvntCB(), GCFStruct_GetString() failed for parameter name.");
    } else if (GCFStruct_GetInteger(ev, "length", &length) != 0) {
        ret = 1;
        CDispatcher_SendError2Router(vc->owner,
            "sVCard_BssOppPullStart_EvntCB(), GCFStruct_GetInteger() failed for parameter length.");
    } else if (GCFStruct_GetInteger(ev, "handle", &handle) != 0) {
        ret = 1;
        CDispatcher_SendError2Router(vc->owner,
            "sVCard_BssOppPullStart_EvntCB(), GCFStruct_GetInteger() failed for parameter handle.");
    } else {
        vc->flags |= 8;
        if (vc->serverPull != 0)
            VCard_OppPullstart_Event(vc, name, *length, *handle);
        else
            sVCard_Action_PullStart(vc, name, *length);
    }
    return ret;
}
