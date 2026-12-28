/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct VCard {
    void *owner;
    char pad04[0x0c - 0x04];
    void *gcfMsgMgr;
    char pad10[40 - 0x10];
    unsigned int flags;
};

struct VCard_pushStart {
    struct VCard *vc;
    int handle;
    char name[64];
    char type[32];
    int length;
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int CDispatcher_SendInfo2Router(void *owner, const char *msg) __asm__("CDispatcher_SendInfo2Router");
int GCFStruct_GetInteger(void *gcf, const char *key, int **value) __asm__("GCFStruct_GetInteger");
int GCFStruct_GetString(void *req, const char *key, const char **value) __asm__("GCFStruct_GetString");
void *internStarRec_PAL_malloc(int n) __asm__("internStarRec_PAL_malloc");
void internStarRec_PAL_free(void *p) __asm__("internStarRec_PAL_free");
void *StarRec_PAL_memset(void *d, int c, unsigned n) __asm__("StarRec_PAL_memset");
char *StarRec_PAL_strncpy(char *d, const char *s, int n) __asm__("StarRec_PAL_strncpy");
int GCFMsgMgr_InsertEvent(void *mgr, void *ctx, void (*cb)(void)) __asm__("GCFMsgMgr_InsertEvent");
void VCardDyn_GcfMsgMgr_Event_BssOppServerPushStartCB(void) __asm__("FUN_0809d588");

int sVCardDyn_BssOppServerPushStart_EvntCB(struct VCard *vc, int *ev) __asm__("FUN_080a126c");

int sVCardDyn_BssOppServerPushStart_EvntCB(struct VCard *vc, int *ev)
{
    int ret = 0;
    const char *name = 0;
    const char *type = 0;
    int *length = 0;
    int *handle = 0;
    unsigned int mask = 0x800;
    struct VCard_pushStart *d;

    if (vc == 0)
        ret = 1;
    else if (ev == 0) {
        ret = 1;
        CDispatcher_SendError2Router(vc->owner,
            "sVCardDyn_BssOppServerPushStart_EvntCB(), invalid parameter \"pEvntGCFStruct\".");
    } else if (ev[0] != 4) {
        ret = 1;
        CDispatcher_SendError2Router(vc->owner, "sVCardDyn_BssOppServerPushStart_EvntCB(), invalid message type.");
    } else if (GCFStruct_GetString(ev, "name", &name) != 0)
        CDispatcher_SendError2Router(vc->owner,
            "sVCardDyn_BssOppServerPushStart_EvntCB(), GCFStruct_GetString() failed for parameter name.");
    else if (GCFStruct_GetString(ev, "type", &type) != 0)
        CDispatcher_SendError2Router(vc->owner,
            "sVCardDyn_BssOppServerPushStart_EvntCB(), GCFStruct_GetString() failed for parameter type.");
    else if (GCFStruct_GetInteger(ev, "length", &length) != 0)
        CDispatcher_SendError2Router(vc->owner,
            "sVCardDyn_BssOppServerPushStart_EvntCB(), GCFStruct_GetInteger() failed for parameter length.");
    else if (GCFStruct_GetInteger(ev, "handle", &handle) != 0)
        CDispatcher_SendError2Router(vc->owner,
            "sVCardDyn_BssOppServerPushStart_EvntCB(), GCFStruct_GetInteger() failed for parameter handle.");
    else if (vc->flags & mask)
        CDispatcher_SendInfo2Router(vc->owner,
            "sVCardDyn_BssOppServerPushStart_EvntCB(), the event is ignored because a disconnect due to fatal error is in progress");
    else {
        d = internStarRec_PAL_malloc(sizeof(*d));
        if (d == 0)
            CDispatcher_SendError2Router(vc->owner,
                "sVCardDyn_BssOppServerPushStart_EvntCB(), function call StarRec_PAL_malloc() failed.");
        else {
            StarRec_PAL_memset(d, 0, sizeof(*d));
            d->vc = vc;
            d->handle = *handle;
            d->length = *length;
            StarRec_PAL_strncpy(d->name, name, sizeof(d->name) - 1);
            StarRec_PAL_strncpy(d->type, type, sizeof(d->type) - 1);
            if (GCFMsgMgr_InsertEvent(vc->gcfMsgMgr, d, VCardDyn_GcfMsgMgr_Event_BssOppServerPushStartCB) != 0) {
                internStarRec_PAL_free(d);
                CDispatcher_SendError2Router(vc->owner,
                    "sVCardDyn_BssOppServerPushStart_EvntCB(), function call GCFMsgMgr_InsertEvent() failed.");
            } else
                vc->flags |= 8;
        }
    }
    return ret;
}
