/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct Phonebook {
    void *owner;
    char pad04[0xd0 - 0x04];
    unsigned int flags;
    char pad0d4[0x380 - 0xd4];
    int msgQueue;
};

struct PB_entryMsg {
    int type;
    int index;
    char name[256];
    char number[64];
    int category;
    int f14c;
    char sound[256];
    int f250;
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
int MsgQueue_TrySendMsg(int q, void *msg, int prio) __asm__("MsgQueue_TrySendMsg");
int Phonebook_GetControlMode(struct Phonebook *m) __asm__("FUN_08053858");
int EvStatus_fromStr(const char *s, int *out) __asm__("FUN_0805c650");
int PbCat_fromStr(const char *s, int *out) __asm__("FUN_0805c4ac");
int VCardClass_fromStr(const char *s, int *out) __asm__("FUN_0805c6f8");

int sPhonebook_DAPhonebookEntry_EvntCB(struct Phonebook *m, void *ev) __asm__("FUN_0805e5b8");

int sPhonebook_DAPhonebookEntry_EvntCB(struct Phonebook *m, void *ev)
{
    int ret = 0;
    const char *statusStr;
    int status;
    const char *categoryStr;
    int category;
    int *index;
    const char *name;
    const char *number;
    const char *sound;
    const char *classStr;
    int class_;
    int rc;
    struct PB_entryMsg *e;

    name = 0;
    number = 0;
    statusStr = 0;
    categoryStr = 0;
    category = 0;
    sound = 0;
    classStr = 0;
    class_ = 0;
    index = 0;
    status = 2;

    if (m == 0)
        ret = 1;
    else if (ev == 0) {
        ret = 1;
        CDispatcher_SendError2Router(m->owner,
            "sPhonebook_DAPhonebookEntry_EvntCB(), invalid parameter \"pEvntGCFStruct\".");
    } else if (Phonebook_GetControlMode(m) != 2)
        CDispatcher_SendInfo2Router(m->owner, "sPhonebook_DAPhonebookEntry_EvntCB(), ignore phone book entry.");
    else if (!(m->flags & 1))
        CDispatcher_SendError2Router(m->owner,
            "sPhonebook_DAPhonebookEntry_EvntCB(), download of phone book entries not enabled.");
    else if (GCFStruct_GetIdentifier(ev, "status", &statusStr) != 0)
        CDispatcher_SendError2Router(m->owner,
            "sPhonebook_DAPhonebookEntry_EvntCB(), function GCFStruct_GetIdentifier(status ) failed.");
    else if (EvStatus_fromStr(statusStr, &status) == 1)
        CDispatcher_SendError2Router(m->owner,
            "sPhonebook_DAPhonebookEntry_EvntCB(), function call PB_DAPbEntryStatusID() failed.");
    else if (status == 2)
        ;
    else if (GCFStruct_GetIdentifier(ev, "category", &categoryStr) != 0)
        CDispatcher_SendError2Router(m->owner,
            "sPhonebook_DAPhonebookEntry_EvntCB(), function call GCFStruct_GetIdentifier(category) failed.");
    else if (PbCat_fromStr(categoryStr, &category) == 1)
        CDispatcher_SendError2Router(m->owner,
            "sPhonebook_DAPhonebookEntry_EvntCB(), function call PB_CategoryID() failed.");
    else if (GCFStruct_GetInteger(ev, "index", &index) != 0)
        CDispatcher_SendError2Router(m->owner,
            "sPhonebook_DAPhonebookEntry_EvntCB(), function call GCFStruct_GetInteger(index) failed.");
    else if (GCFStruct_GetString(ev, "name", &name) != 0)
        CDispatcher_SendError2Router(m->owner,
            "sPhonebook_DAPhonebookEntry_EvntCB(), function call GCFStruct_GetString(name) failed.");
    else if (GCFStruct_GetString(ev, "number", &number) != 0)
        CDispatcher_SendError2Router(m->owner,
            "sPhonebook_DAPhonebookEntry_EvntCB(), function call GCFStruct_GetString(number) failed.");
    else if (GCFStruct_GetString(ev, "sound", &sound) != 0)
        CDispatcher_SendError2Router(m->owner,
            "sPhonebook_DAPhonebookEntry_EvntCB(), function call GCFStruct_GetString(sound) failed.");
    else if ((rc = GCFStruct_GetIdentifier(ev, "class", &classStr)) != 0)
        CDispatcher_SendError2Router(m->owner,
            "sPhonebook_DAPhonebookEntry_EvntCB(), function call GCFStruct_GetIdentifier(class) failed.");
    else if (VCardClass_fromStr(classStr, &class_) == 1)
        CDispatcher_SendError2Router(m->owner,
            "sPhonebook_DAPhonebookEntry_EvntCB(), function call PB_vCardClassID() failed.");
    else if ((e = internStarRec_PAL_malloc(sizeof(*e))) == 0)
        CDispatcher_SendError2Router(m->owner,
            "sPhonebook_DAPhonebookEntry_EvntCB(), function call StarRec_PAL_malloc() failed.");
    else {
        StarRec_PAL_memset(e, 0, sizeof(*e));
        e->type = rc;
        e->index = *index;
        e->category = category;
        StarRec_PAL_strncpy(e->name, name, 255);
        StarRec_PAL_strncpy(e->number, number, 63);
        StarRec_PAL_strncpy(e->sound, sound, 255);
        if (MsgQueue_TrySendMsg(m->msgQueue, e, 0) != 0) {
            internStarRec_PAL_free(e);
            CDispatcher_SendError2Router(m->owner,
                "sPhonebook_DAPhonebookEntry_EvntCB(), function call MsgQueue_TrySendMsg() failed.");
        }
    }
    return ret;
}
