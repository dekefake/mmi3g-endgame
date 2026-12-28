/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct DataAccess {
    void *owner;
    char pad04[0x38 - 0x04];
    void *eventDestination;
};

struct DA_pbEntry {
    char name[0x101];
    char number[0x144 - 0x101];
    unsigned int category;
};

struct DA_vcEntry {
    char pad000[0x780];
    char sound[0xea0 - 0x780];
    unsigned int class_;
    char luid[1];
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int CDispatcher_SendGCFStruct2Router(void *owner, void *gcf) __asm__("CDispatcher_SendGCFStruct2Router");
int GCFStruct_CreateEvnt(void *dest, const char *name, void **gcf) __asm__("GCFStruct_CreateEvnt");
int GCFStruct_FreeGCFStruct(void *gcf) __asm__("GCFStruct_FreeGCFStruct");
int GCFStruct_AppendStringFV(void *gcf, const char *key, const char *value) __asm__("GCFStruct_AppendStringFV");
int GCFStruct_AppendIdentFV(void *gcf, const char *ident, const char *value) __asm__("GCFStruct_AppendIdentFV");
int GCFStruct_AppendIntFV(void *gcf, const char *key, int value) __asm__("GCFStruct_AppendIntFV");
int EvStatus_toStr(int v, const char **out) __asm__("FUN_08062638");
int PbCat_toStr(int v, const char **out) __asm__("FUN_080625e4");

int DataAccess_Phonebook_PBEntryEvent(struct DataAccess *m, int status, struct DA_pbEntry *entry, int index,
                                      struct DA_vcEntry *vc) __asm__("FUN_08062c1c");

int DataAccess_Phonebook_PBEntryEvent(struct DataAccess *m, int status, struct DA_pbEntry *entry, int index,
                                      struct DA_vcEntry *vc)
{
    int ret = 0;
    void *gcf = 0;
    const char *str = 0;
    int idx = 0;
    int cat;

    if (m == 0 || m->owner == 0)
        ret = 1;
    else if (m->eventDestination == 0) {
        ret = 1;
        CDispatcher_SendError2Router(m->owner, "DataAccess_Phonebook_PBEntryEvent(), no valid eventDestination.");
    } else if (GCFStruct_CreateEvnt(m->eventDestination, "DATA_ACCESS_EV_PHONEBOOK_ENTRY", &gcf) != 0) {
        ret = 1;
        CDispatcher_SendError2Router(m->owner, "DataAccess_Phonebook_PBEntryEvent(), GCFStruct_CreateEvnt() failed.");
    } else {
        if (EvStatus_toStr(status, &str) != 0) {
            ret = 1;
            CDispatcher_SendError2Router(m->owner,
                "DataAccess_Phonebook_PBEntryEvent(): function call DataAccess_PbEntryStatusString() failed.");
            GCFStruct_FreeGCFStruct(gcf);
        } else if (GCFStruct_AppendIdentFV(gcf, "status", str) != 0) {
            ret = 1;
            CDispatcher_SendError2Router(m->owner,
                "DataAccess_Phonebook_PBEntryEvent(): function call GCFStruct_AppendIdentFV(status) failed.");
            GCFStruct_FreeGCFStruct(gcf);
        } else {
            if (index < 0) {
                ret = 1;
                CDispatcher_SendError2Router(m->owner,
                    "DataAccess_Phonebook_PBEntryEvent(): no valid VCard-EntryIndex.");
            }
            if (status != 2)
                idx = index;
            if (GCFStruct_AppendIntFV(gcf, "index", idx) != 0) {
                ret = 1;
                CDispatcher_SendError2Router(m->owner,
                    "DataAccess_Phonebook_PBEntryEvent(): function call GCFStruct_AppendStringFV(vcEntryIndex) failed.");
                GCFStruct_FreeGCFStruct(gcf);
            }
            if ((status == 2) | (entry == 0))
                str = "";
            else
                str = entry->name;
            if (GCFStruct_AppendStringFV(gcf, "name", str) != 0) {
                ret = 1;
                CDispatcher_SendError2Router(m->owner,
                    "DataAccess_Phonebook_PBEntryEvent(): function call GCFStruct_AppendStringFV(name) failed.");
                GCFStruct_FreeGCFStruct(gcf);
            }
            if (GCFStruct_AppendIntFV(gcf, "number_type", 0) != 0) {
                ret = 1;
                CDispatcher_SendError2Router(m->owner,
                    "DataAccess_Phonebook_PBEntryEvent(): function call GCFStruct_AppendStringFV(number_type) failed.");
                GCFStruct_FreeGCFStruct(gcf);
            }
            if ((status == 2) | (entry == 0))
                str = "";
            else
                str = entry->number;
            if (GCFStruct_AppendStringFV(gcf, "number", str) != 0) {
                ret = 1;
                CDispatcher_SendError2Router(m->owner,
                    "DataAccess_Phonebook_PBEntryEvent(): function call GCFStruct_AppendStringFV(number) failed.");
                GCFStruct_FreeGCFStruct(gcf);
            }
            cat = 0;
            if ((status == 2) | (entry == 0))
                ;
            else {
                unsigned int c = entry->category;

                __asm__ ("" : "+r" (c) : : "r2", "r3", "r7");
                switch (c) {
                case 0:
                    cat = 26;
                    break;
                case 1:
                    cat = 25;
                    break;
                case 3:
                    cat = 27;
                    break;
                case 4:
                    cat = 30;
                    break;
                case 5:
                    cat = 29;
                    break;
                case 6:
                    cat = 28;
                    break;
                case 2:
                case 7:
                    cat = 31;
                    break;
                case 8:
                    cat = 1;
                    break;
                case 9:
                    cat = 24;
                    break;
                }
            }
            if (PbCat_toStr(cat, &str) != 0) {
                ret = 1;
                CDispatcher_SendError2Router(m->owner,
                    "DataAccess_Phonebook_PBEntryEvent(): function call DataAccess_CategoryString() failed.");
                GCFStruct_FreeGCFStruct(gcf);
            } else if (GCFStruct_AppendIdentFV(gcf, "category", str) != 0) {
                ret = 1;
                CDispatcher_SendError2Router(m->owner,
                    "DataAccess_Phonebook_PBEntryEvent(): function call GCFStruct_AppendIdentFV(category) failed.");
                GCFStruct_FreeGCFStruct(gcf);
            }
            if ((status == 2) | (vc == 0))
                str = "";
            else
                str = vc->sound;
            if (GCFStruct_AppendStringFV(gcf, "sound", str) != 0) {
                ret = 1;
                CDispatcher_SendError2Router(m->owner,
                    "DataAccess_Phonebook_PBEntryEvent(): function call GCFStruct_AppendStringFV(sound) failed.");
                GCFStruct_FreeGCFStruct(gcf);
            }
            if ((status == 2) | (vc == 0))
                str = "UNKNOWN";
            else {
                switch (vc->class_) {
                case 1:
                    str = "PUBLIC";
                    break;
                case 2:
                    str = "PRIVATE";
                    break;
                case 3:
                    str = "CONFIDENTIAL";
                    break;
                default:
                    str = "PUBLIC";
                    break;
                }
            }
            if (GCFStruct_AppendIdentFV(gcf, "class", str) != 0) {
                ret = 1;
                CDispatcher_SendError2Router(m->owner,
                    "DataAccess_Phonebook_PBEntryEvent(): function call GCFStruct_AppendStringFV(class) failed.");
        __asm__ volatile ("" : : "r" (entry));
                GCFStruct_FreeGCFStruct(gcf);
            }
            if ((status == 2) | (vc == 0))
                str = "";
            else
                str = vc->luid;
            if (GCFStruct_AppendStringFV(gcf, "luid", str) != 0) {
                ret = 1;
                CDispatcher_SendError2Router(m->owner,
                    "DataAccess_Phonebook_PBEntryEvent(): function call GCFStruct_AppendStringFV(sound) failed.");
                GCFStruct_FreeGCFStruct(gcf);
            }
        }
        if (CDispatcher_SendGCFStruct2Router(m->owner, gcf) != 0) {
            ret = 1;
            CDispatcher_SendError2Router(m->owner,
                "DataAccess_Phonebook_PBEntryEvent(): function call CDispatcher_SendGCFStruct2Router() failed.");
            GCFStruct_FreeGCFStruct(gcf);
        }
    }
    return ret;
}
