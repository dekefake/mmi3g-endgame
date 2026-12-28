/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct PCtrl {
    void *owner;
    char pad4[0x20 - 4];
    void *gcfMsgMgr;
};

struct PCtrl_dunDisconnected {
    struct PCtrl *p;
    int handle;
    int reason;
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int GCFStruct_GetInteger(void *req, const char *key, int **value) __asm__("GCFStruct_GetInteger");
int GCFStruct_GetIdentifier(void *req, const char *key, const char **ident) __asm__("GCFStruct_GetIdentifier");
int BssDisconnectReason_FromString(const char *s, int *value) __asm__("FUN_0814972c");
void *internStarRec_PAL_malloc(int n) __asm__("internStarRec_PAL_malloc");
void internStarRec_PAL_free(void *p) __asm__("internStarRec_PAL_free");
int GCFMsgMgr_InsertEvent(void *mgr, void *ctx, void (*cb)(void *, int)) __asm__("GCFMsgMgr_InsertEvent");
void PCtrl_GcfMsgMgr_Event_DunDisconnectedCB(void *pEvt, int type) __asm__("FUN_081416a0");

int sPCtrl_EvntDunDisconnected(struct PCtrl *p, void *ev) __asm__("FUN_0814b848");

int sPCtrl_EvntDunDisconnected(struct PCtrl *p, void *ev)
{
    int ret = 0;
    int *handle = 0;
    const char *reasonStr = 0;
    int reason = 0;
    struct PCtrl_dunDisconnected *d;

    if (p == 0)
        ret = 1;
    else if (ev == 0) {
        ret = 1;
        CDispatcher_SendError2Router(p->owner, "sPCtrl_EvntDunDisconnected(), invalid parameter \"pEvntGCFStruct\".");
    } else if (GCFStruct_GetInteger(ev, "handle", &handle) != 0)
        CDispatcher_SendError2Router(p->owner,
            "sPCtrl_EvntDunDisconnected(), function call GCFStruct_GetInteger(handle) failed.");
    else if (GCFStruct_GetIdentifier(ev, "reason", &reasonStr) != 0)
        CDispatcher_SendError2Router(p->owner,
            "sPCtrl_EvntDunDisconnected(), function call GCFStruct_GetInteger(reason) failed.");
    else if (BssDisconnectReason_FromString(reasonStr, &reason) != 0)
        CDispatcher_SendError2Router(p->owner,
            "sPCtrl_EvntDunDisconnected(), function call PCtrl_GetBSSDisconnectReasonID() failed.");
    else {
        d = internStarRec_PAL_malloc(sizeof(*d));
        if (d == 0)
            CDispatcher_SendError2Router(p->owner,
                "sPCtrl_EvntDunDisconnected(), function call StarRec_PAL_malloc() failed.");
        else {
            d->p = p;
            d->handle = *handle;
            d->reason = reason;
            if (GCFMsgMgr_InsertEvent(p->gcfMsgMgr, d, PCtrl_GcfMsgMgr_Event_DunDisconnectedCB) != 0) {
                internStarRec_PAL_free(d);
                CDispatcher_SendError2Router(p->owner, "sPCtrl_EvntDunDisconnected(), GCFMsgMgr_InsertEvent() failed.");
            }
        }
    }
    return ret;
}
