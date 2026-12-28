/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct VCard {
    void *owner;
    char pad04[40 - 0x04];
    unsigned int flags;
    char padf[44 - 40 - 4];
    char service[1];
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int CDispatcher_SendInfo2Router(void *owner, const char *msg) __asm__("CDispatcher_SendInfo2Router");
int GCFStruct_GetInteger(void *gcf, const char *key, int **value) __asm__("GCFStruct_GetInteger");
int VCard_ServiceDisconnect_Event(struct VCard *vc, void *service) __asm__("FUN_0809f150");

int sVCardDyn_BssOppServerDisconnected_EvntCB(struct VCard *vc, int *ev) __asm__("FUN_080a1ef8");

int sVCardDyn_BssOppServerDisconnected_EvntCB(struct VCard *vc, int *ev)
{
    int ret = 0;
    int *handle = 0;

    if (vc == 0)
        ret = 1;
    else if (ev == 0) {
        ret = 1;
        CDispatcher_SendError2Router(vc->owner,
            "sVCardDyn_BssOppServerDisconnected_EvntCB(), invalid parameter \"pEvntGCFStruct\".");
    } else if (ev[0] != 4) {
        ret = 1;
        CDispatcher_SendError2Router(vc->owner, "sVCardDyn_BssOppServerDisconnected_EvntCB(), invalid message type.");
    } else if (GCFStruct_GetInteger(ev, "handle", &handle) != 0) {
        ret = 1;
        CDispatcher_SendError2Router(vc->owner,
            "sVCardDyn_BssOppServerDisconnected_EvntCB(), GCFStruct_GetInteger(handle) failed.");
    } else {
        vc->flags |= 0x1000;
        if ((vc->flags & 0x2800) == 0)
            VCard_ServiceDisconnect_Event(vc, vc->service);
        else
            CDispatcher_SendInfo2Router(vc->owner,
                "sVCardDyn_BssOppServerDisconnected_EvntCB(),  event SERVICE_DISCONNECT not sent to DataCtrl because not needed.");
    }
    return ret;
}
