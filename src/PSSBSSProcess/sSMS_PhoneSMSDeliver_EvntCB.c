/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct SMS {
    void *owner;
    char pad04[0x0c - 0x04];
    void *gcfMsgMgr;
};

struct SMS_deliverEvnt {
    struct SMS *m;
    char name[64];
    int status;
    char pdu[400];
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
void *internStarRec_PAL_malloc(int n) __asm__("internStarRec_PAL_malloc");
void *StarRec_PAL_memset(void *d, int c, unsigned int n) __asm__("StarRec_PAL_memset");
void internStarRec_PAL_free(void *p) __asm__("internStarRec_PAL_free");
char *StarRec_PAL_strncpy(char *d, const char *s, int n) __asm__("StarRec_PAL_strncpy");
int GCFStruct_GetString(void *gcf, const char *key, char **value) __asm__("GCFStruct_GetString");
int GCFStruct_GetIdentifier(void *gcf, const char *key, const char **ident) __asm__("GCFStruct_GetIdentifier");
int GCFMsgMgr_InsertEvent(void *mgr, void *ctx, void (*cb)(void *, int)) __asm__("GCFMsgMgr_InsertEvent");
int PhoneSmsstatus_fromStr(const char *s, int *out) __asm__("FUN_080979f4");
void SMS_GcfMsgMgr_Event_PhoneSMSDeliverCB(void *pCtx, int cmd) __asm__("FUN_08093084");

int sSMS_PhoneSMSDeliver_EvntCB(struct SMS *m, void *ev) __asm__("FUN_0809aa68");

int sSMS_PhoneSMSDeliver_EvntCB(struct SMS *m, void *ev)
{
    int ret = 0;
    char *name = 0;
    const char *ident = 0;
    char *pdu = 0;
    int status;
    struct SMS_deliverEvnt *e;

    if (m == 0)
        ret = 1;
    else if (ev == 0) {
        ret = 1;
        CDispatcher_SendError2Router(m->owner, "sSMS_PhoneSMSDeliver_EvntCB(), invalid parameter \"pEvntGCFStruct\".");
    } else if (GCFStruct_GetString(ev, "name", &name) != 0) {
        ret = 1;
        CDispatcher_SendError2Router(m->owner,
            "sSMS_PhoneSMSDeliver_EvntCB(), function call GCFStruct_GetInteger() failed");
    } else if (GCFStruct_GetIdentifier(ev, "status", &ident) != 0) {
        ret = 1;
        CDispatcher_SendError2Router(m->owner,
            "sSMS_PhoneSMSDeliver_EvntCB(), function call GCFStruct_GetIdentifier() failed");
    } else if (GCFStruct_GetString(ev, "pdu", &pdu) != 0) {
        ret = 1;
        CDispatcher_SendError2Router(m->owner,
            "sSMS_PhoneSMSDeliver_EvntCB(), function call GCFStruct_GetString() failed");
    } else if (PhoneSmsstatus_fromStr(ident, &status) != 0) {
        ret = 1;
        CDispatcher_SendError2Router(m->owner, "sSMS_PhoneSMSDeliver_EvntCB(), function call SMS_StatusID() failed");
    } else if ((e = internStarRec_PAL_malloc(sizeof(*e))) == 0) {
        ret = 1;
        CDispatcher_SendError2Router(m->owner, "sSMS_PhoneSMSDeliver_EvntCB(), StarRec_PAL_malloc() failed.");
    } else {
        StarRec_PAL_memset(e, 0, sizeof(*e));
        e->m = m;
        StarRec_PAL_strncpy(e->name, name, sizeof(e->name));
        e->name[sizeof(e->name) - 1] = 0;
        e->status = status;
        StarRec_PAL_strncpy(e->pdu, pdu, sizeof(e->pdu));
        e->pdu[sizeof(e->pdu) - 1] = 0;
        if (GCFMsgMgr_InsertEvent(m->gcfMsgMgr, e, SMS_GcfMsgMgr_Event_PhoneSMSDeliverCB) != 0) {
            internStarRec_PAL_free(e);
            ret = 1;
            CDispatcher_SendError2Router(m->owner, "sSMS_PhoneSMSDeliver_EvntCB(), GCFMsgMgr_InsertEvent() failed.");
        }
    }
    return ret;
}
