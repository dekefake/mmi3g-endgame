/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct Phonebook {
    void *owner;
    char pad04[0x0c - 0x04];
    void *gcfMsgMgr;
};

struct PB_vcardEntry {
    struct Phonebook *m;
    char address[20];
    int status;
    int index;
    char name[256];
    char number[64];
    int category;
    int numberType;
    char sound[256];
    int class_;
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
void *StarRec_PAL_memset(void *d, int c, unsigned n) __asm__("StarRec_PAL_memset");
void *internStarRec_PAL_malloc(int n) __asm__("internStarRec_PAL_malloc");
void internStarRec_PAL_free(void *p) __asm__("internStarRec_PAL_free");
char *StarRec_PAL_strncpy(char *d, const char *s, unsigned int n) __asm__("StarRec_PAL_strncpy");
int GCFStruct_GetInteger(void *gcf, const char *key, int **value) __asm__("GCFStruct_GetInteger");
int GCFStruct_GetIdentifier(void *gcf, const char *key, const char **ident) __asm__("GCFStruct_GetIdentifier");
int GCFStruct_GetString(void *gcf, const char *key, const char **value) __asm__("GCFStruct_GetString");
int GCFMsgMgr_InsertEvent(void *mgr, void *ctx, void (*cb)(void)) __asm__("GCFMsgMgr_InsertEvent");
int EvStatus_fromStr(const char *s, int *out) __asm__("FUN_0805c650");
int PbCat_fromStr(const char *s, int *out) __asm__("FUN_0805c4ac");
enum VCardClass { VCARD_CLASS_0 };
int VCardClass_fromStr(const char *s, enum VCardClass *out) __asm__("FUN_0805c6f8");
void PB_GcfMsgMgr_Event_VCardNewEntryCB(void) __asm__("FUN_08053b3c");

int sPhonebook_VCardNewPhoneookEntry_EvntCB(struct Phonebook *m, void *ev) __asm__("FUN_0805f2c0");

int sPhonebook_VCardNewPhoneookEntry_EvntCB(struct Phonebook *m, void *ev)
{
    int ret = 0;
    const char *address;
    const char *statusStr;
    int status;
    const char *categoryStr;
    int category;
    int *index;
    const char *name;
    const char *number;
    int *numberType;
    const char *sound;
    const char *classStr;
    enum VCardClass class_;
    struct PB_vcardEntry *e;

    index = 0;
    numberType = 0;
    name = 0;
    number = 0;
    categoryStr = 0;
    address = 0;
    statusStr = 0;
    classStr = 0;
    sound = 0;
    status = 0;
    class_ = 0;
    category = 0;

    if (m == 0)
        ret = 1;
    else if (ev == 0) {
        ret = 1;
        CDispatcher_SendError2Router(m->owner,
            "sPhonebook_VCardNewPhoneookEntry_EvntCB(), invalid parameter \"pEvntGCFStruct\".");
    } else if (GCFStruct_GetString(ev, "address", &address) != 0)
        CDispatcher_SendError2Router(m->owner,
            "sPhonebook_VCardNewPhoneookEntry_EvntCB(), function call GCFStruct_GetString(address) failed.");
    else if (GCFStruct_GetIdentifier(ev, "status", &statusStr) != 0)
        CDispatcher_SendError2Router(m->owner,
            "sPhonebook_VCardNewPhoneookEntry_EvntCB(), function call GCFStruct_GetIdentifier(status) failed.");
    else if (EvStatus_fromStr(statusStr, &status) == 1)
        CDispatcher_SendError2Router(m->owner,
            "sPhonebook_VCardNewPhoneookEntry_EvntCB(), function call PB_DAPbEntryStatusID() failed.");
    else {
        if (status != 2) {
            if (GCFStruct_GetIdentifier(ev, "category", &categoryStr) != 0)
                CDispatcher_SendError2Router(m->owner,
                    "sPhonebook_VCardNewPhoneookEntry_EvntCB(), function call GCFStruct_GetIdentifier(category) failed.");
            else if (PbCat_fromStr(categoryStr, &category) == 1)
                CDispatcher_SendError2Router(m->owner,
                    "sPhonebook_VCardNewPhoneookEntry_EvntCB(), function call PB_CategoryID() failed.");
            else if (GCFStruct_GetInteger(ev, "index", &index) != 0)
                CDispatcher_SendError2Router(m->owner,
                    "sPhonebook_VCardNewPhoneookEntry_EvntCB(), function call GCFStruct_GetInteger(index) failed.");
            else if (GCFStruct_GetString(ev, "name", &name) != 0)
                CDispatcher_SendError2Router(m->owner,
                    "sPhonebook_VCardNewPhoneookEntry_EvntCB(), function call GCFStruct_GetString(name) failed.");
            else if (GCFStruct_GetString(ev, "number", &number) != 0)
                CDispatcher_SendError2Router(m->owner,
                    "sPhonebook_VCardNewPhoneookEntry_EvntCB(), function call GCFStruct_GetString(number) failed.");
            else if (GCFStruct_GetInteger(ev, "number_type", &numberType) != 0)
                CDispatcher_SendError2Router(m->owner,
                    "sPhonebook_VCardNewPhoneookEntry_EvntCB(), function call GCFStruct_GetInteger(number_type) failed.");
            else if (GCFStruct_GetString(ev, "sound", &sound) != 0)
                CDispatcher_SendError2Router(m->owner,
                    "sPhonebook_VCardNewPhoneookEntry_EvntCB(), call function GCFStruct_GetString(sound) failed.");
            else if (GCFStruct_GetIdentifier(ev, "class", &classStr) != 0)
                CDispatcher_SendError2Router(m->owner,
                    "sPhonebook_VCardNewPhoneookEntry_EvntCB(), call function GCFStruct_GetString(class) failed.");
            else if (VCardClass_fromStr(classStr, &class_) == 1)
                CDispatcher_SendError2Router(m->owner,
                    "sPhonebook_VCardNewPhoneookEntry_EvntCB(), call function PB_vCardClassID() failed.");
        }
        if ((e = internStarRec_PAL_malloc(sizeof(*e))) == 0)
            CDispatcher_SendError2Router(m->owner,
                "sPhonebook_VCardNewPhoneookEntry_EvntCB(), function StarRec_PAL_malloc() failed.");
        else {
            StarRec_PAL_memset(e, 0, sizeof(*e));
            e->m = m;
            e->status = status;
            StarRec_PAL_strncpy(e->address, address, 18);
            if (status != 2) {
                if (index != 0)
                    e->index = *index;
                if (numberType != 0)
                    e->numberType = *numberType;
                StarRec_PAL_strncpy(e->name, name, 256);
                StarRec_PAL_strncpy(e->number, number, 64);
                StarRec_PAL_strncpy(e->sound, sound, 256);
                e->class_ = class_;
                e->category = category;
            }
            if (GCFMsgMgr_InsertEvent(m->gcfMsgMgr, e, PB_GcfMsgMgr_Event_VCardNewEntryCB) != 0) {
                internStarRec_PAL_free(e);
                CDispatcher_SendError2Router(m->owner,
                    "sPhonebook_VCardNewPhoneookEntry_EvntCB(), function call GCFMsgMgr_InsertEvent() failed.");
            }
        }
    }
    return ret;
}
