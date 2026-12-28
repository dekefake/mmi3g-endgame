/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct VCard {
    void *owner;
    char pad04[0x98 - 0x04];
    char eventDest[0xdc - 0x98];
    char address[1];
};

struct VCard_pbEntry {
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
int CDispatcher_SendGCFStruct2Router(void *owner, void *gcf) __asm__("CDispatcher_SendGCFStruct2Router");
int GCFStruct_FreeGCFStruct(void *gcf) __asm__("GCFStruct_FreeGCFStruct");
int GCFStruct_CreateEvnt(const char *dest, const char *name, void **evt) __asm__("GCFStruct_CreateEvnt");
int GCFStruct_AppendIdentFV(void *gcf, const char *ident, const char *value) __asm__("GCFStruct_AppendIdentFV");
int GCFStruct_AppendIntFV(void *gcf, const char *ident, int value) __asm__("GCFStruct_AppendIntFV");
int GCFStruct_AppendStringFV(void *gcf, const char *ident, const char *value) __asm__("GCFStruct_AppendStringFV");
int EvStatus_toStr(int v, const char **out) __asm__("FUN_0804feec");

int VCard_NewPhonebookEntry_Event(struct VCard *vc, struct VCard_pbEntry *entry) __asm__("FUN_0804f188");

int VCard_NewPhonebookEntry_Event(struct VCard *vc, struct VCard_pbEntry *entry)
{
    int ret = 0;
    void *gcf = 0;
    const char *status = 0;

    if (vc == 0)
        ret = 1;
    else if (entry == 0) {
        ret = 1;
        CDispatcher_SendError2Router(vc->owner, "VCard_NewPhonebookEntry_Event(), invalid parameter \"pPBEntry\".");
    } else if (GCFStruct_CreateEvnt(vc->eventDest, "VCARD_NEW_PHONEBOOK_ENTRY", &gcf) != 0) {
        ret = 1;
        CDispatcher_SendError2Router(vc->owner,
            "VCard_NewPhonebookEntry_Event(), function call GCFStruct_CreateEvnt() failed.");
    } else if (EvStatus_toStr(entry->status, &status) != 0) {
        ret = 1;
        GCFStruct_FreeGCFStruct(gcf);
        CDispatcher_SendError2Router(vc->owner,
            "VCard_NewPhonebookEntry_Event(), VCard_DAPbEntryStatusString() failed.");
    } else if (GCFStruct_AppendIdentFV(gcf, "status", status) != 0) {
        ret = 1;
        GCFStruct_FreeGCFStruct(gcf);
        CDispatcher_SendError2Router(vc->owner,
            "VCard_NewPhonebookEntry_Event(), function call GCFStruct_AppendIdentFV(status) failed.");
    } else if (GCFStruct_AppendIntFV(gcf, "index", entry->index) != 0) {
        ret = 1;
        GCFStruct_FreeGCFStruct(gcf);
        CDispatcher_SendError2Router(vc->owner,
            "VCard_NewPhonebookEntry_Event(), function call GCFStruct_AppendIntFV(index) failed.");
    } else if (GCFStruct_AppendStringFV(gcf, "name", entry->name) != 0) {
        ret = 1;
        GCFStruct_FreeGCFStruct(gcf);
        CDispatcher_SendError2Router(vc->owner,
            "VCard_NewPhonebookEntry_Event(), function call GCFStruct_AppendStringFV(name) failed.");
    } else if (GCFStruct_AppendStringFV(gcf, "number", entry->number) != 0) {
        ret = 1;
        GCFStruct_FreeGCFStruct(gcf);
        CDispatcher_SendError2Router(vc->owner,
            "VCard_NewPhonebookEntry_Event(), function call GCFStruct_AppendStringFV(number) failed.");
    } else if (GCFStruct_AppendIdentFV(gcf, "category", entry->category) != 0) {
        ret = 1;
        GCFStruct_FreeGCFStruct(gcf);
        CDispatcher_SendError2Router(vc->owner,
            "VCard_NewPhonebookEntry_Event(), function call GCFStruct_AppendIdentFV(category) failed.");
    } else if (GCFStruct_AppendIntFV(gcf, "number_type", entry->numberType) != 0) {
        ret = 1;
        GCFStruct_FreeGCFStruct(gcf);
        CDispatcher_SendError2Router(vc->owner,
            "VCard_NewPhonebookEntry_Event(), function call GCFStruct_AppendIntFV(number_type) failed.");
    } else if (GCFStruct_AppendStringFV(gcf, "sound", entry->sound) != 0) {
        ret = 1;
        GCFStruct_FreeGCFStruct(gcf);
        CDispatcher_SendError2Router(vc->owner,
            "VCard_NewPhonebookEntry_Event(), function call GCFStruct_AppendStringFV(sound) failed.");
    } else if (GCFStruct_AppendIdentFV(gcf, "class", entry->class_) != 0) {
        ret = 1;
        GCFStruct_FreeGCFStruct(gcf);
        CDispatcher_SendError2Router(vc->owner,
            "VCard_NewPhonebookEntry_Event(), function call GCFStruct_AppendIdentFV(class) failed.");
    } else if (GCFStruct_AppendStringFV(gcf, "address", vc->address) != 0) {
        ret = 1;
        GCFStruct_FreeGCFStruct(gcf);
        CDispatcher_SendError2Router(vc->owner,
            "VCard_NewPhonebookEntry_Event(), function call GCFStruct_AppendStringFV(address) failed.");
    } else if (CDispatcher_SendGCFStruct2Router(vc->owner, gcf) != 0) {
        ret = 1;
        GCFStruct_FreeGCFStruct(gcf);
        CDispatcher_SendError2Router(vc->owner,
            "VCard_NewPhonebookEntry_Event(), CDispatcher_SendGCFStruct2Router() failed.");
    }
    return ret;
}
