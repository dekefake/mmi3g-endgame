/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct RcCtrl {
    void *owner;
    char pad4[0x1c - 4];
    void *msgMgr;
};

struct RcDiscEvnt {
    struct RcCtrl *rc;
    int handle;
    int reason;
    int which;
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int GCFStruct_GetInteger(void *req, const char *key, int **value) __asm__("GCFStruct_GetInteger");
int GCFStruct_GetIdentifier(void *gcf, const char *key, const char **ident) __asm__("GCFStruct_GetIdentifier");
int DisconnectReason_FromString(const char *s, int *value) __asm__("FUN_08102c58");
void *internStarRec_PAL_malloc(int n) __asm__("internStarRec_PAL_malloc");
void internStarRec_PAL_free(void *p) __asm__("internStarRec_PAL_free");
int GCFMsgMgr_InsertEvent(void *mgr, void *ctx, void (*cb)(void)) __asm__("GCFMsgMgr_InsertEvent");
void sRcCtrl_DisconnectedEvent(void) __asm__("FUN_0811c2a8");
int sRcCtrl_EvntDisconnected(struct RcCtrl *rc, void *gcf, int which) __asm__("FUN_081041b4");
int sRcCtrl_EvntBthsDisconnected(struct RcCtrl *rc, void *gcf) __asm__("FUN_081042b8");
int sRcCtrl_EvntSppDisconnected(struct RcCtrl *rc, void *gcf) __asm__("FUN_081042d0");
int sRcCtrl_EvntHfpDisconnected(struct RcCtrl *rc, void *gcf) __asm__("FUN_081042e8");
int sRcCtrl_EvntHspDisconnected(struct RcCtrl *rc, void *gcf) __asm__("FUN_08104300");

int sRcCtrl_EvntDisconnected(struct RcCtrl *rc, void *gcf, int which)
{
    int failed = 0;
    int *handle = 0;
    const char *reasonName = 0;
    int reason = 0;
    struct RcDiscEvnt *ev;

    if (rc == 0) {
        failed = 1;
    } else if (gcf == 0) {
        failed = 1;
        CDispatcher_SendError2Router(rc->owner, "sRcCtrl_EvntDisconnected(), invalid parameter \"pEvntGCFStruct\".");
    } else if (GCFStruct_GetInteger(gcf, "handle", &handle) != 0
               || GCFStruct_GetIdentifier(gcf, "reason", &reasonName) != 0) {
        failed = 1;
        CDispatcher_SendError2Router(rc->owner,
            "sRcCtrl_EvntDisconnected(), GCFStruct_GetInteger() failed for parameter \"handle\".");
    } else if (DisconnectReason_FromString(reasonName, &reason) != 0) {
        failed = 1;
        CDispatcher_SendError2Router(rc->owner,
            "sRcCtrl_EvntDisconnected(), RcCtrl_GetBSSDisconnectReasonID() failed.");
    } else if ((ev = internStarRec_PAL_malloc(sizeof(*ev))) == 0) {
        failed = 1;
        CDispatcher_SendError2Router(rc->owner, "sRcCtrl_EvntDisconnected(), StarRec_PAL_malloc() failed.");
    } else {
        ev->rc = rc;
        ev->handle = *handle;
        ev->which = which;
        ev->reason = reason;
        if (GCFMsgMgr_InsertEvent(rc->msgMgr, ev, sRcCtrl_DisconnectedEvent) != 0) {
            internStarRec_PAL_free(ev);
            failed = 1;
            CDispatcher_SendError2Router(rc->owner, "sRcCtrl_EvntDisconnected(), GCFMsgMgr_InsertEvent() failed.");
        }
    }
    return failed;
}

int sRcCtrl_EvntBthsDisconnected(struct RcCtrl *rc, void *gcf)
{
    return sRcCtrl_EvntDisconnected(rc, gcf, 4);
}

int sRcCtrl_EvntSppDisconnected(struct RcCtrl *rc, void *gcf)
{
    return sRcCtrl_EvntDisconnected(rc, gcf, 3);
}

int sRcCtrl_EvntHfpDisconnected(struct RcCtrl *rc, void *gcf)
{
    return sRcCtrl_EvntDisconnected(rc, gcf, 2);
}

int sRcCtrl_EvntHspDisconnected(struct RcCtrl *rc, void *gcf)
{
    return sRcCtrl_EvntDisconnected(rc, gcf, 1);
}
