/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct SMS {
    void *owner;
    char pad04[0x0c - 0x04];
    void *gcfMsgMgr;
};

struct SMS_memStateEvnt {
    struct SMS *m;
    int state;
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
void *internStarRec_PAL_malloc(int n) __asm__("internStarRec_PAL_malloc");
void internStarRec_PAL_free(void *p) __asm__("internStarRec_PAL_free");
int GCFStruct_GetIdentifier(void *gcf, const char *key, const char **ident) __asm__("GCFStruct_GetIdentifier");
int GCFMsgMgr_InsertEvent(void *mgr, void *ctx, void (*cb)(void *, int)) __asm__("GCFMsgMgr_InsertEvent");
int PhoneSmsMemstate_fromStr(const char *s, int *out) __asm__("FUN_08097bec");
void SMS_GcfMsgMgr_Event_PhoneSMSMemStateCB(void *pEvent, int type) __asm__("FUN_08094e8c");

int sSMS_PhoneSMSMemState_EvntCB(struct SMS *m, void *ev) __asm__("FUN_0809acf4");

int sSMS_PhoneSMSMemState_EvntCB(struct SMS *m, void *ev)
{
    int ret = 0;
    const char *ident;
    struct SMS_memStateEvnt *e;

    if (m == 0)
        ret = 1;
    else if (ev == 0) {
        ret = 1;
        CDispatcher_SendError2Router(m->owner, "sSMS_PhoneSMSMemState_EvntCB(), invalid parameter \"pEvntGCFStruct\".");
    } else if (ident = 0, GCFStruct_GetIdentifier(ev, "state", &ident) != 0) {
        ret = 1;
        CDispatcher_SendError2Router(m->owner,
            "sSMS_PhoneSMSMemState_EvntCB(), function call GCFStruct_GetIdentifier(state) failed.");
    } else if ((e = internStarRec_PAL_malloc(sizeof(*e))) == 0) {
        ret = 1;
        CDispatcher_SendError2Router(m->owner, "sSMS_PhoneSMSMemState_EvntCB(), StarRec_PAL_malloc() failed.");
    } else if (PhoneSmsMemstate_fromStr(ident, &e->state) != 0) {
        ret = 1;
        CDispatcher_SendError2Router(m->owner, "sSMS_PhoneSMSMemState_EvntCB(), SMS_PhoneMemStateID() failed.");
    } else {
        e->m = m;
        if (GCFMsgMgr_InsertEvent(m->gcfMsgMgr, e, SMS_GcfMsgMgr_Event_PhoneSMSMemStateCB) != 0) {
            internStarRec_PAL_free(e);
            ret = 1;
            CDispatcher_SendError2Router(m->owner, "sSMS_PhoneSMSMemState_EvntCB(), GCFMsgMgr_InsertEvent() failed.");
        }
    }
    return ret;
}
