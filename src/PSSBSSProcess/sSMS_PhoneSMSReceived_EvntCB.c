/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct SMS {
    void *owner;
    char pad04[0x0c - 0x04];
    void *gcfMsgMgr;
};

struct SMS_receivedEvnt {
    struct SMS *m;
    int storage;
    int index;
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
void *internStarRec_PAL_malloc(int n) __asm__("internStarRec_PAL_malloc");
void *StarRec_PAL_memset(void *d, int c, unsigned int n) __asm__("StarRec_PAL_memset");
void internStarRec_PAL_free(void *p) __asm__("internStarRec_PAL_free");
int GCFStruct_GetIdentifier(void *gcf, const char *key, const char **ident) __asm__("GCFStruct_GetIdentifier");
int GCFStruct_GetInteger(void *gcf, const char *key, int **value) __asm__("GCFStruct_GetInteger");
int GCFMsgMgr_InsertEvent(void *mgr, void *ctx, void (*cb)(void *, int)) __asm__("GCFMsgMgr_InsertEvent");
int PhoneSmsStorage_fromStr(const char *s, int *out) __asm__("FUN_08097a9c");
void SMS_GcfMsgMgr_Event_PhoneSMSReceivedCB(void *pCtx, int cmd) __asm__("FUN_08091928");

int sSMS_PhoneSMSReceived_EvntCB(struct SMS *m, void *ev) __asm__("FUN_08099d60");

int sSMS_PhoneSMSReceived_EvntCB(struct SMS *m, void *ev)
{
    int ret = 0;
    const char *ident = 0;
    int storage = 0;
    int *index = 0;
    struct SMS_receivedEvnt *e;

    if (m == 0)
        ret = 1;
    else if (ev == 0) {
        ret = 1;
        CDispatcher_SendError2Router(m->owner, "sSMS_PhoneSMSReceived_EvntCB(), invalid parameter \"pEvntGCFStruct\".");
    } else if (GCFStruct_GetInteger(ev, "index", &index) != 0) {
        ret = 1;
        CDispatcher_SendError2Router(m->owner,
            "sSMS_PhoneSMSReceived_EvntCB(), function call GCFStruct_GetInteger() failed");
    } else if (GCFStruct_GetIdentifier(ev, "storage", &ident) != 0) {
        ret = 1;
        CDispatcher_SendError2Router(m->owner,
            "sSMS_PhoneSMSReceived_EvntCB(), function call GCFStruct_GetIdentifier() failed");
    } else if (PhoneSmsStorage_fromStr(ident, &storage) != 0) {
        ret = 1;
        CDispatcher_SendError2Router(m->owner,
            "sSMS_PhoneSMSReceived_EvntCB(), function call SMS_PhoneStorageID() failed");
    } else if ((e = internStarRec_PAL_malloc(sizeof(*e))) == 0) {
        ret = 1;
        CDispatcher_SendError2Router(m->owner, "sSMS_PhoneSMSReceived_EvntCB(), StarRec_PAL_malloc() failed.");
    } else {
        StarRec_PAL_memset(e, 0, sizeof(*e));
        e->storage = storage;
        e->m = m;
        e->index = *index;
        if (GCFMsgMgr_InsertEvent(m->gcfMsgMgr, e, SMS_GcfMsgMgr_Event_PhoneSMSReceivedCB) != 0) {
            internStarRec_PAL_free(e);
            ret = 1;
            CDispatcher_SendError2Router(m->owner, "sSMS_PhoneSMSReceived_EvntCB(), GCFMsgMgr_InsertEvent() failed.");
        }
    }
    return ret;
}
