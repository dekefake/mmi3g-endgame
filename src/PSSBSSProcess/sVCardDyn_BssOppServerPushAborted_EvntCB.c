/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct VCard {
    void *owner;
    char pad04[0x0c - 0x04];
    void *gcfMsgMgr;
    char pad10[40 - 0x10];
    unsigned int flags;
};

struct VCard_pushEvnt {
    struct VCard *vc;
    int handle;
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int CDispatcher_SendInfo2Router(void *owner, const char *msg) __asm__("CDispatcher_SendInfo2Router");
int GCFStruct_GetInteger(void *gcf, const char *key, int **value) __asm__("GCFStruct_GetInteger");
void *internStarRec_PAL_malloc(int n) __asm__("internStarRec_PAL_malloc");
int GCFMsgMgr_InsertEvent(void *mgr, void *ctx, void (*cb)(void)) __asm__("GCFMsgMgr_InsertEvent");
void VCardDyn_GcfMsgMgr_Event_BssOppServerPushAbortedCB(void) __asm__("FUN_0809bcd0");

int sVCardDyn_BssOppServerPushAborted_EvntCB(struct VCard *vc, int *ev) __asm__("FUN_080a161c");

int sVCardDyn_BssOppServerPushAborted_EvntCB(struct VCard *vc, int *ev)
{
    int ret = 0;
    int *handle = 0;
    struct VCard_pushEvnt *d;
    unsigned int mask = 0x800;

    if (vc == 0)
        ret = 1;
    else if (ev == 0) {
        ret = 1;
        CDispatcher_SendError2Router(vc->owner,
            "sVCardDyn_BssOppServerPushAborted_EvntCB(), invalid parameter \"pEvntGCFStruct\".");
    } else if (ev[0] != 4) {
        ret = 1;
        CDispatcher_SendError2Router(vc->owner, "sVCardDyn_BssOppServerPushAborted_EvntCB(), invalid message type.");
    } else if (GCFStruct_GetInteger(ev, "handle", &handle) != 0)
        CDispatcher_SendError2Router(vc->owner,
            "sVCardDyn_BssOppServerPushAborted_EvntCB(), GCFStruct_GetInteger() failed for parameter handle.");
    else {
        vc->flags |= 0x4000;
        if (vc->flags & mask)
            CDispatcher_SendInfo2Router(vc->owner,
                "sVCardDyn_BssOppServerPushAborted_EvntCB(), the event is ignored because a disconnect due to fatal error is in progress");
        else {
            d = internStarRec_PAL_malloc(sizeof(*d));
            if (d == 0)
                CDispatcher_SendError2Router(vc->owner,
                    "sVCardDyn_BssOppServerPushAborted_EvntCB(), function call StarRec_PAL_malloc() failed for pData");
            else {
                d->vc = vc;
                d->handle = *handle;
                if (GCFMsgMgr_InsertEvent(vc->gcfMsgMgr, d, VCardDyn_GcfMsgMgr_Event_BssOppServerPushAbortedCB) != 0)
                    CDispatcher_SendError2Router(vc->owner,
                        "sVCardDyn_BssOppServerPushAborted_EvntCB(), function call GCFMsgMgr_InsertEvent() failed.");
            }
        }
    }
    return ret;
}
