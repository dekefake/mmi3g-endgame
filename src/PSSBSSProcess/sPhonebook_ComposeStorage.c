/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct PbStorageDataV2 {
    int f00;
    int handle;
};

struct Phonebook {
    void *owner;
    char pad04[0xa8 - 0x04];
    int maxEntries;
    char pad0ac[0xb8 - 0xac];
    char devId[0x33c - 0xb8];
    char simId[0x38c - 0x33c];
    int dbHandle;
    char pad390[0x394 - 0x390];
    int mergeHandle;
    unsigned char avail[7][13];
    char pad3f3[0x79c - 0x3f3];
    struct PbStorageDataV2 storages[7];
    char pad7d4[0x828 - 0x7d4];
    int composing;
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int GCFStrArray_Init(void **a) __asm__("GCFStrArray_Init");
int GCFStrArray_DeInit(void **a) __asm__("GCFStrArray_DeInit");
int GCFStrArray_RemoveAll(void *a) __asm__("GCFStrArray_RemoveAll");
int GCFStrArray_Add(void *a, const char *s) __asm__("GCFStrArray_Add");
int GCFStrArray_AddByInteger(void *a, int v) __asm__("GCFStrArray_AddByInteger");
int GCFStrArray_GetAsInteger(void *a, int idx, int *v) __asm__("GCFStrArray_GetAsInteger");
int PB_DataBasePluginExec_Call(struct Phonebook *m, int handle, int id, int cmd, void *params, void *results)
    __asm__("FUN_0805b2c4");
int PbType_toStr(int type, const char **str) __asm__("FUN_0805c570");

int sPhonebook_ComposeStorage(struct Phonebook *pb, int storage) __asm__("FUN_08054c74");

int sPhonebook_ComposeStorage(struct Phonebook *pb, const int storage)
{
    int ret = 1;
    unsigned int i = 0;
    void *params = 0;
    void *results = 0;
    void *handles = 0;
    const char *type = 0;
    int handle = -1;

    if (pb == 0)
        ret = 5;
    else if (GCFStrArray_Init(&params) != 0) {
        ret = 5;
        CDispatcher_SendError2Router(pb->owner,
            "sPhonebook_ComposeStorage(), function call GCFStrArray_Init(pParamList) failed.");
    } else if (GCFStrArray_Init(&results) != 0) {
        ret = 5;
        CDispatcher_SendError2Router(pb->owner,
            "sPhonebook_ComposeStorage(), function call GCFStrArray_Init(pResultList) failed.");
    } else if (GCFStrArray_Init(&handles) != 0) {
        ret = 5;
        CDispatcher_SendError2Router(pb->owner,
            "sPhonebook_ComposeStorage(), function call GCFStrArray_Init(pParamList_MaxAndHandles) failed.");
    } else {
        if (GCFStrArray_AddByInteger(handles, pb->maxEntries) != 0) {
            ret = 5;
            CDispatcher_SendError2Router(pb->owner,
                "sPhonebook_ComposeStorage(), function call GCFStrArray_AddByInteger(..maxEntriesOfPhonebook) failed.");
        } else {
            for (i = 0; (i < 13) & (ret == 1); i++) {
                if (pb->avail[storage][i] == 1) {
                    if (GCFStrArray_Add(params, pb->devId) != 0) {
                        ret = 5;
                        CDispatcher_SendError2Router(pb->owner,
                            "sPhonebook_ComposeStorage(), function call GCFStrArray_Add(0) failed.");
                    } else if (GCFStrArray_Add(params, pb->simId) != 0) {
                        ret = 5;
                        CDispatcher_SendError2Router(pb->owner,
                            "sPhonebook_ComposeStorage(), function call GCFStrArray_Add(1) failed.");
                    } else if (PbType_toStr(i, &type) == 1) {
                        ret = 5;
                        CDispatcher_SendError2Router(pb->owner,
                            "sPhonebook_ComposeStorage(), function call PB_PhoneBookTypeString() failed.");
                    } else if (GCFStrArray_Add(params, type) != 0) {
                        ret = 5;
                        CDispatcher_SendError2Router(pb->owner,
                            "sPhonebook_ComposeStorage(), function call GCFStrArray_Add(2) failed.");
                    } else if (PB_DataBasePluginExec_Call(pb, pb->dbHandle, -1, 8, params, results) != 0) {
                        ret = 5;
                        CDispatcher_SendError2Router(pb->owner,
                            "sPhonebook_ComposeStorage(), function call PB_DataBasePluginExec_Call(DB_BASE_PLUGIN_OPEN_PHONEBOOK) failed.");
                    } else if (GCFStrArray_GetAsInteger(results, 0, &handle) != 0) {
                        ret = 5;
                        CDispatcher_SendError2Router(pb->owner,
                            "sPhonebook_ComposeStorage(), function call GCFStrArray_GetAsInteger(0) failed.");
                    } else if (GCFStrArray_AddByInteger(handles, handle) != 0) {
                        ret = 5;
                        CDispatcher_SendError2Router(pb->owner,
                            "sPhonebook_ComposeStorage(), function call GCFStrArray_AddByInteger() failed.");
                    } else if (GCFStrArray_RemoveAll(params) != 0 || GCFStrArray_RemoveAll(results) != 0) {
                        ret = 5;
                        CDispatcher_SendError2Router(pb->owner,
                            "sPhonebook_ComposeStorage(), function call GCFStrArray_RemoveAll(pParamList) failed.");
                    }
                }
            }
        }
        if (ret == 1) {
            pb->composing = 1;
            if (PB_DataBasePluginExec_Call(pb, pb->mergeHandle, -1, 15, handles, results) != 0) {
                ret = 5;
                CDispatcher_SendError2Router(pb->owner,
                    "sPhonebook_ComposeStorage(), function call PB_DataBasePluginExec_Call(DB_MERGE_PI_PB_BY_NR_EXT_NAME_EXT) failed.");
            } else if (GCFStrArray_GetAsInteger(results, 0, &pb->storages[storage].handle) != 0) {
                ret = 5;
                CDispatcher_SendError2Router(pb->owner,
                    "sPhonebook_ComposeStorage(), function call GCFStrArray_GetAsInteger(0) failed.");
            }
            pb->composing = 0;
        }
    }
    if (params != 0)
        GCFStrArray_DeInit(&params);
    if (results != 0)
        GCFStrArray_DeInit(&results);
    if (handles != 0)
        GCFStrArray_DeInit(&handles);
    return ret;
}
