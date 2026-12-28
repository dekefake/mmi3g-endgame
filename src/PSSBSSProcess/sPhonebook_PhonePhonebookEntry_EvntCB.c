/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct Phonebook {
    void *owner;
    char pad004[0xd0 - 0x004];
    unsigned int flags;
    char pad0d4[0x380 - 0x0d4];
    int queue;
};

struct PbEntry {
    int f0;
    int index;
    char name[256];
    char number[64];
    int category;
    char pad14c[0x254 - 0x14c];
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
int PB_CategoryID(const char *s, int *out) __asm__("FUN_0805c4ac");
int MsgQueue_TrySendMsg(int q, void *msg, int prio) __asm__("MsgQueue_TrySendMsg");
int Phonebook_GetControlMode(struct Phonebook *m) __asm__("FUN_08053858");

int sPhonebook_PhonePhonebookEntry_EvntCB(struct Phonebook *pb, void *ev) __asm__("FUN_0805e9a8");

int sPhonebook_PhonePhonebookEntry_EvntCB(struct Phonebook *pb, void *ev)
{
    int ret = 1;
    int *index;
    const char *category;
    const char *name;
    const char *number;
    int *numberType;
    struct PbEntry *e;

    name = 0;
    number = 0;
    category = 0;
    index = 0;
    numberType = 0;

    if (pb == 0)
        ;
    else if (ev == 0)
        CDispatcher_SendError2Router(pb->owner,
            "sPhonebook_PhonePhonebookEntry_EvntCB(), invalid parameter \"pEvntGCFStruct\".");
    else if (Phonebook_GetControlMode(pb) != 2)
        CDispatcher_SendInfo2Router(pb->owner, "sPhonebook_PhonePhonebookEntry_EvntCB(), ignore phone book entry.");
    else if (!(pb->flags & 1))
        CDispatcher_SendError2Router(pb->owner,
            "sPhonebook_PhonePhonebookEntry_EvntCB(), download of phone book entries not enabled.");
    else if (GCFStruct_GetInteger(ev, "index", &index) != 0)
        CDispatcher_SendError2Router(pb->owner,
            "sPhonebook_PhonePhonebookEntry_EvntCB(), function call GCFStruct_GetInteger(index) failed.");
    else if (GCFStruct_GetIdentifier(ev, "category", &category) != 0)
        CDispatcher_SendError2Router(pb->owner,
            "sPhonebook_PhonePhonebookEntry_EvntCB(), function call GCFStruct_GetIdentifier(category) failed.");
    else if (GCFStruct_GetString(ev, "name", &name) != 0)
        CDispatcher_SendError2Router(pb->owner,
            "sPhonebook_PhonePhonebookEntry_EvntCB(), function GCFStruct_GetString() failed for parameter name.");
    else if (GCFStruct_GetString(ev, "number", &number) != 0)
        CDispatcher_SendError2Router(pb->owner,
            "sPhonebook_PhonePhonebookEntry_EvntCB(), function call GCFStruct_GetString(number) failed.");
    else if (GCFStruct_GetInteger(ev, "number_type", &numberType) != 0)
        CDispatcher_SendError2Router(pb->owner,
            "sPhonebook_PhonePhonebookEntry_EvntCB(), function call GCFStruct_GetString(number_type) failed.");
    else if ((e = internStarRec_PAL_malloc(sizeof(*e))) == 0)
        CDispatcher_SendError2Router(pb->owner,
            "sPhonebook_PhonePhonebookEntry_EvntCB(), function call StarRec_PAL_malloc() failed.");
    else {
        StarRec_PAL_memset(e, 0, sizeof(*e));
        if (PB_CategoryID(category, &e->category) == 1) {
            internStarRec_PAL_free(e);
            CDispatcher_SendError2Router(pb->owner,
                "sPhonebook_PhonePhonebookEntry_EvntCB(), function call PB_CategoryID() failed.");
        } else {
            e->index = *index;
            StarRec_PAL_strncpy(e->name, name, 255);
            StarRec_PAL_strncpy(e->number, number, 63);
            if (MsgQueue_TrySendMsg(pb->queue, e, 0) != 0) {
                internStarRec_PAL_free(e);
                CDispatcher_SendError2Router(pb->owner,
                    "sPhonebook_PhonePhonebookEntry_EvntCB(), function call MsgQueue_TrySendMsg() failed.");
            } else
                ret = 0;
        }
    }
    return ret;
}
