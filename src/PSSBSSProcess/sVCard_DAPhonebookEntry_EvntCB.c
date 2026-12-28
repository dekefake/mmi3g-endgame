/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct VCard {
    void *owner;
    char pad04[0x0c - 0x04];
    void *gcfMsgMgr;
    char pad10[0xd8 - 0x10];
    int handover;
};

struct VCard_pbEntry {
    struct VCard *m;
    int index;
    char name[256];
    char number[64];
    char category[64];
    int numberType;
    char sound[256];
    char class_[64];
    int status;
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int CDispatcher_SendInfo2Router(void *owner, const char *msg) __asm__("CDispatcher_SendInfo2Router");
void *StarRec_PAL_memset(void *d, int c, unsigned n) __asm__("StarRec_PAL_memset");
void *internStarRec_PAL_malloc(int n) __asm__("internStarRec_PAL_malloc");
void internStarRec_PAL_free(void *p) __asm__("internStarRec_PAL_free");
char *StarRec_PAL_strncpy(char *d, const char *s, unsigned int n) __asm__("StarRec_PAL_strncpy");
int GCFStruct_GetInteger(void *gcf, const char *key, int **value) __asm__("GCFStruct_GetInteger");
int GCFStruct_GetIdentifier(void *gcf, const char *key, const char **ident) __asm__("GCFStruct_GetIdentifier");
int GCFStruct_GetString(void *gcf, const char *key, const char **value) __asm__("GCFStruct_GetString");
int GCFMsgMgr_InsertEvent(void *mgr, void *ctx, void (*cb)(void *, int)) __asm__("GCFMsgMgr_InsertEvent");
int EvStatus_fromStr(const char *s, int *out) __asm__("FUN_0804fed0");
void VCard_GcfMsgMgr_Event_RecvPhoneBookEntryCB(void *pCtx, int cmd) __asm__("FUN_0804d33c");

int sVCard_DAPhonebookEntry_EvntCB(struct VCard *m, void *ev) __asm__("FUN_08050da8");

int sVCard_DAPhonebookEntry_EvntCB(struct VCard *m, void *ev)
{
    int ret = 0;
    const char *statusStr;
    int status;
    const char *category;
    int *index;
    const char *name;
    const char *number;
    int *numberType;
    const char *sound;
    const char *class_;
    struct VCard_pbEntry *e;

    name = 0;
    number = 0;
    statusStr = 0;
    category = 0;
    index = 0;
    numberType = 0;
    sound = 0;
    class_ = 0;
    status = 2;

    if (m == 0)
        ret = 1;
    else if (ev == 0) {
        ret = 1;
        CDispatcher_SendError2Router(m->owner,
            "sVCard_DAPhonebookEntry_EvntCB(), invalid parameter \"pEvntGCFStruct\".");
    } else if (m->handover == 0)
        CDispatcher_SendInfo2Router(m->owner,
            "Event DATA_ACCESS_EV_PHONEBOOK_ENTRY ignored, because no hand over phone book service component is defined (see configuration file entry <vcard>.HandOverPhonebook).");
    else if (GCFStruct_GetIdentifier(ev, "status", &statusStr) != 0)
        CDispatcher_SendError2Router(m->owner,
            "sVCard_DAPhonebookEntry_EvntCB(), function GCFStruct_GetIdentifier(status) failed.");
    else if (EvStatus_fromStr(statusStr, &status) == 1)
        CDispatcher_SendError2Router(m->owner,
            "sVCard_DAPhonebookEntry_EvntCB(), function call PB_DAPbEntryStatusID() failed.");
    else if (GCFStruct_GetIdentifier(ev, "category", &category) != 0)
        CDispatcher_SendError2Router(m->owner,
            "sVCard_DAPhonebookEntry_EvntCB(), function call GCFStruct_GetIdentifier(category) failed.");
    else if (GCFStruct_GetInteger(ev, "index", &index) != 0)
        CDispatcher_SendError2Router(m->owner,
            "sVCard_DAPhonebookEntry_EvntCB(), function call GCFStruct_GetInteger(index) failed.");
    else if (GCFStruct_GetString(ev, "name", &name) != 0)
        CDispatcher_SendError2Router(m->owner,
            "sVCard_DAPhonebookEntry_EvntCB(), function call GCFStruct_GetString(name) failed.");
    else if (GCFStruct_GetString(ev, "number", &number) != 0) {
        ret = 1;
        CDispatcher_SendError2Router(m->owner,
            "sVCard_DAPhonebookEntry_EvntCB(), function GCFStruct_GetString(number) failed.");
    } else if (GCFStruct_GetInteger(ev, "number_type", &numberType) != 0) {
        ret = 1;
        CDispatcher_SendError2Router(m->owner,
            "sVCard_DAPhonebookEntry_EvntCB(), function GCFStruct_GetString(number_type) failed.");
    } else if (GCFStruct_GetString(ev, "sound", &sound) != 0)
        CDispatcher_SendError2Router(m->owner,
            "sVCard_DAPhonebookEntry_EvntCB(), function call GCFStruct_GetString(sound) failed.");
    else if (GCFStruct_GetIdentifier(ev, "class", &class_) != 0)
        CDispatcher_SendError2Router(m->owner,
            "sVCard_DAPhonebookEntry_EvntCB(), function call GCFStruct_GetString(class) failed.");
    else if ((e = internStarRec_PAL_malloc(sizeof(*e))) == 0)
        CDispatcher_SendError2Router(m->owner, "sVCard_DAPhonebookEntry_EvntCB(), StarRec_PAL_malloc() failed.");
    else {
        StarRec_PAL_memset(e, 0, sizeof(*e));
        e->m = m;
        StarRec_PAL_strncpy(e->category, category, 63);
        StarRec_PAL_strncpy(e->name, name, 255);
        StarRec_PAL_strncpy(e->number, number, 63);
        StarRec_PAL_strncpy(e->class_, class_, 63);
        StarRec_PAL_strncpy(e->sound, sound, 255);
        e->index = *index;
        e->numberType = *numberType;
        e->status = status;
        if (GCFMsgMgr_InsertEvent(m->gcfMsgMgr, e, VCard_GcfMsgMgr_Event_RecvPhoneBookEntryCB) != 0) {
            internStarRec_PAL_free(e);
            CDispatcher_SendError2Router(m->owner,
                "sVCard_DAPhonebookEntry_EvntCB(), function call GCFMsgMgr_InsertEvent() failed.");
        }
    }
    return ret;
}
