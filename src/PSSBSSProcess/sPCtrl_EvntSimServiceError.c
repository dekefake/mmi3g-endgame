/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct PhoneCtrl {
    void *owner;
    char pad4[0x20 - 4];
    void *gcfMsgMgr;
};

struct PhoneCtrl_simErrEvnt {
    struct PhoneCtrl *c;
    int reason;
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int GCFStruct_GetIdentifier(void *req, const char *key, const char **value) __asm__("GCFStruct_GetIdentifier");
int SimServiceReason_FromString(const char *s, int *value) __asm__("FUN_08149860");
void *StarRec_PAL_memset(void *d, int c, unsigned n) __asm__("StarRec_PAL_memset");
void *internStarRec_PAL_malloc(int n) __asm__("internStarRec_PAL_malloc");
void internStarRec_PAL_free(void *p) __asm__("internStarRec_PAL_free");
int GCFMsgMgr_InsertEvent(void *mgr, void *ctx, void (*cb)(void)) __asm__("GCFMsgMgr_InsertEvent");
void PCtrl_GcfMsgMgr_Event_SimServiceErrorCB(void) __asm__("FUN_08143210");

int sPCtrl_EvntSimServiceError(struct PhoneCtrl *c, void *ev) __asm__("FUN_0814aadc");

int sPCtrl_EvntSimServiceError(struct PhoneCtrl *c, void *ev)
{
    const char *reasonStr = 0;
    int ret = 0;
    int reason = 0;
    struct PhoneCtrl_simErrEvnt *se;

    if (c == 0)
        ret = 1;
    else if (ev == 0) {
        ret = 1;
        CDispatcher_SendError2Router(c->owner, "sPCtrl_EvntSimServiceError(), invalid parameter \"pEvntGCFStruct\".");
    } else if (GCFStruct_GetIdentifier(ev, "reason", &reasonStr) != 0)
        CDispatcher_SendError2Router(c->owner,
            "sPCtrl_EvntDunDisconnected(), function call GCFStruct_GetInteger(reason) failed.");
    else if (SimServiceReason_FromString(reasonStr, &reason) != 0)
        CDispatcher_SendError2Router(c->owner,
            "sPCtrl_EvntDunDisconnected(), function call PCtrl_GetBSSDisconnectReasonID() failed.");
    else if ((se = internStarRec_PAL_malloc(sizeof(*se))) == 0) {
        ret = 1;
        CDispatcher_SendError2Router(c->owner, "sPCtrl_EvntSimServiceError(), StarRec_PAL_malloc() failed.");
    } else {
        StarRec_PAL_memset(se, 0, sizeof(*se));
        se->c = c;
        se->reason = reason;
        if (GCFMsgMgr_InsertEvent(c->gcfMsgMgr, se, PCtrl_GcfMsgMgr_Event_SimServiceErrorCB) != 0) {
            internStarRec_PAL_free(se);
            ret = 1;
            CDispatcher_SendError2Router(c->owner,
                "sPCtrl_EvntSimServiceError(), function call GCFMsgMgr_InsertEvent() failed.");
        }
    }
    return ret;
}
