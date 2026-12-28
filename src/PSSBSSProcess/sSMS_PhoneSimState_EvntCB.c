/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct SMS {
    void *owner;
    char pad4[8];
    void *gcfMsgMgr;
};

struct SMS_stateEvnt {
    struct SMS *c;
    int state;
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
void *StarRec_PAL_memset(void *d, int c, unsigned n) __asm__("StarRec_PAL_memset");
void *internStarRec_PAL_malloc(int n) __asm__("internStarRec_PAL_malloc");
void internStarRec_PAL_free(void *p) __asm__("internStarRec_PAL_free");
int GCFStruct_GetIdentifier(void *gcf, const char *key, const char **ident) __asm__("GCFStruct_GetIdentifier");
int GCFMsgMgr_InsertEvent(void *mgr, void *ctx, void (*cb)(void)) __asm__("GCFMsgMgr_InsertEvent");
int SMS_PhoneSimStateID(const char *ident, int *state) __asm__("FUN_08097b28");
void SMS_GcfMsgMgr_Event_PhoneSimStateCB(void) __asm__("FUN_08092b94");

int sSMS_PhoneSimState_EvntCB(struct SMS *c, void *ev) __asm__("FUN_08099b98");

int sSMS_PhoneSimState_EvntCB(struct SMS *c, void *ev)
{
    int ret = 0;
    const char *ident = 0;
    int state = 0;
    struct SMS_stateEvnt *e;

    if (c == 0)
        ret = 1;
    else if (ev == 0) {
        ret = 1;
        CDispatcher_SendError2Router(c->owner, "sSMS_PhoneSimState_EvntCB(), invalid parameter \"pEvntGCFStruct\".");
    } else if (GCFStruct_GetIdentifier(ev, "sim_state", &ident) != 0) {
        ret = 1;
        CDispatcher_SendError2Router(c->owner,
            "sSMS_PhoneSimState_EvntCB(), function call GCFStruct_GetIdentifier() failed");
    } else if (SMS_PhoneSimStateID(ident, &state) != 0) {
        ret = 1;
        CDispatcher_SendError2Router(c->owner,
            "sSMS_PhoneSimState_EvntCB(), function call SMS_PhoneSimStateID() failed");
    } else if ((e = internStarRec_PAL_malloc(sizeof(*e))) == 0) {
        ret = 1;
        CDispatcher_SendError2Router(c->owner, "sSMS_PhoneSimState_EvntCB(), StarRec_PAL_malloc() failed.");
    } else {
        StarRec_PAL_memset(e, 0, sizeof(*e));
        e->c = c;
        e->state = state;
        if (GCFMsgMgr_InsertEvent(c->gcfMsgMgr, e, SMS_GcfMsgMgr_Event_PhoneSimStateCB) != 0) {
            internStarRec_PAL_free(e);
            ret = 1;
            CDispatcher_SendError2Router(c->owner, "sSMS_PhoneSimState_EvntCB(), GCFMsgMgr_InsertEvent() failed.");
        }
    }
    return ret;
}
