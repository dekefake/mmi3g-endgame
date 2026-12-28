/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct PhonebookLimits {
    char pad00[0x2c];
    int maxPhonebooks;
    int maxEntries;
};

struct Phonebook {
    void *owner;
    char pad04[0x7c - 0x04];
    struct PhonebookLimits lim;
    char padb0[0x38c - 0xb0];
    int dbHandle;
};

struct PbEntryInfo {
    int f00;
    int f04;
    int category;
    int numberType;
};

struct PbEntry {
    int devId;
    char name[256];
    char number[56];
    struct PbEntryInfo info;
    char sound[256];
    int class_;
};

struct PbData {
    char pad00[0x0c];
    int id;
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int CDispatcher_SendInfo2Router(void *owner, const char *msg) __asm__("CDispatcher_SendInfo2Router");
int GCFStrArray_Init(void **a) __asm__("GCFStrArray_Init");
int GCFStrArray_DeInit(void **a) __asm__("GCFStrArray_DeInit");
int GCFStrArray_Add(void *a, const char *s) __asm__("GCFStrArray_Add");
int GCFStrArray_AddByInteger(void *a, int v) __asm__("GCFStrArray_AddByInteger");
int sPhonebook_CheckIncomingFilter(struct Phonebook *pb, struct PbEntry *e) __asm__("FUN_08053128");
int sPhonebook_GetPhonebookSize(struct Phonebook *m, int id, int *size) __asm__("FUN_08053174");
int PbCat_toStr(int v, const char **out) __asm__("FUN_0805c4c8");
int PB_DataBasePluginExec_Call(struct Phonebook *m, int handle, int id, int cmd, void *params, void *results) __asm__("FUN_0805b2c4");

int sPhonebook_Insert(struct Phonebook *pb, struct PbEntry *entry, struct PbData *pbData) __asm__("FUN_08054a4c");

int sPhonebook_Insert(struct Phonebook *pb, struct PbEntry *entry, struct PbData *const pbData)
{
    int ret = 1;
    int size;
    void *params;
    void *results;
    const char *cat;

    params = 0;
    results = 0;
    cat = 0;
    size = 0;

    if (pb == 0)
        ret = 5;
    else if (entry == 0) {
        ret = 5;
        CDispatcher_SendError2Router(pb->owner, "sPhonebook_Insert(), invalid parameter \"pbEntry\".");
    } else if (pbData == 0) {
        ret = 5;
        CDispatcher_SendError2Router(pb->owner, "sPhonebook_Insert(), invalid parameter \"pPhonebookData\".");
    } else if (sPhonebook_CheckIncomingFilter(pb, entry) != 1)
        CDispatcher_SendInfo2Router(pb->owner,
            "sPhonebook_Insert(), discard phonebook entry because of filter settings.");
    else if (sPhonebook_GetPhonebookSize(pb, pbData->id, &size) != 1) {
        ret = 5;
        CDispatcher_SendError2Router(pb->owner,
            "sPhonebook_Insert(), function call sPhonebook_GetPhonebookSize() failed.");
    } else if (pb->lim.maxPhonebooks * pb->lim.maxEntries <= size) {
        ret = 7;
        CDispatcher_SendInfo2Router(pb->owner, "sPhonebook_Insert(), limit of maximum phonebooks entry reached.");
    } else if (GCFStrArray_Init(&params) != 0 || GCFStrArray_Init(&results) != 0) {
        ret = 5;
        CDispatcher_SendError2Router(pb->owner, "sPhonebook_Insert(), function call GCFStrArray_Init() failed.");
    } else if (GCFStrArray_AddByInteger(params, entry->devId) != 0) {
        ret = 5;
        CDispatcher_SendError2Router(pb->owner,
            "sPhonebook_Insert(DEV_ID), function call GCFStrArray_AddByInteger() failed.");
    } else if (GCFStrArray_Add(params, entry->name) != 0) {
        ret = 5;
        CDispatcher_SendError2Router(pb->owner, "sPhonebook_Insert(), function call GCFStrArray_Add(NAME) failed.");
    } else if (GCFStrArray_Add(params, entry->number) != 0) {
        ret = 5;
        CDispatcher_SendError2Router(pb->owner, "sPhonebook_Insert(), function call GCFStrArray_Add(NUMBER) failed.");
    } else if (GCFStrArray_AddByInteger(params, entry->info.numberType) != 0) {
        ret = 5;
        CDispatcher_SendError2Router(pb->owner,
            "sPhonebook_Insert(), function call GCFStrArray_AddByInteger(NR_TYPE) failed.");
    } else if (PbCat_toStr(entry->info.category, &cat) != 0) {
        ret = 5;
        CDispatcher_SendError2Router(pb->owner, "sPhonebook_Insert(), PB_CategoryString() failed.");
    } else if (GCFStrArray_Add(params, cat) != 0) {
        ret = 5;
        CDispatcher_SendError2Router(pb->owner, "sPhonebook_Insert(), function call GCFStrArray_Add(CAT) failed.");
    } else if (GCFStrArray_AddByInteger(params, entry->class_) != 0) {
        ret = 5;
        CDispatcher_SendError2Router(pb->owner,
            "sPhonebook_Insert(), function call GCFStrArray_AddByInteger(CLASS) failed.");
    } else if (GCFStrArray_Add(params, entry->sound) != 0) {
        ret = 5;
        CDispatcher_SendError2Router(pb->owner, "sPhonebook_Insert(), function call GCFStrArray_Add(SOUND) failed.");
    } else if (PB_DataBasePluginExec_Call(pb, pb->dbHandle, pbData->id, 1, params, results) != 0) {
        ret = 5;
        CDispatcher_SendError2Router(pb->owner,
            "sPhonebook_Insert(), function call PB_DataBasePluginExec_Call(DB_BASE_PLUGIN_INSERT_RECORD_DIFF) failed.");
    }
    if (params != 0)
        GCFStrArray_DeInit(&params);
    if (results != 0)
        GCFStrArray_DeInit(&results);
    return ret;
}
