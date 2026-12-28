/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct VCard {
    void *owner;
    char pad04[40 - 0x04];
    unsigned int flags;
    char padf[44 - 40 - 4];
    char service[1];
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int GCFStruct_GetIdentifier(void *gcf, const char *ident, const char **out) __asm__("GCFStruct_GetIdentifier");
int GCFStruct_GetInteger(void *gcf, const char *key, int **value) __asm__("GCFStruct_GetInteger");
int VCard_ServiceDisconnect_Event(struct VCard *vc, void *service) __asm__("FUN_0809f150");

int sVCardDyn_BssOppClientDisconnected_EvntCB(struct VCard *vc, int *ev) __asm__("FUN_080a2238");

int sVCardDyn_BssOppClientDisconnected_EvntCB(struct VCard *vc, int *ev)
{
    int ret = 0;
    const char *reason = 0;
    int *handle = 0;

    if (vc == 0)
        ret = 1;
    else if (ev == 0) {
        ret = 1;
        CDispatcher_SendError2Router(vc->owner,
            "sVCardDyn_BssOppClientDisconnected_EvntCB(), invalid parameter \"pEvntGCFStruct\".");
    } else if (ev[0] != 4) {
        ret = 1;
        CDispatcher_SendError2Router(vc->owner, "sVCardDyn_BssOppClientDisconnected_EvntCB(), invalid message type.");
    } else if (GCFStruct_GetIdentifier(ev, "reason", &reason) != 0) {
        ret = 1;
        CDispatcher_SendError2Router(vc->owner,
            "sVCardDyn_BssOppClientDisconnected_EvntCB(), function call GCFStruct_GetIdentifier(reason) failed .");
    } else if (GCFStruct_GetInteger(ev, "handle", &handle) != 0) {
        ret = 1;
        CDispatcher_SendError2Router(vc->owner,
            "sVCardDyn_BssOppClientDisconnected_EvntCB(), function call GCFStruct_GetInteger(handle) failed.");
    } else {
        vc->flags &= ~0x100;
        VCard_ServiceDisconnect_Event(vc, vc->service);
    }
    return ret;
}
