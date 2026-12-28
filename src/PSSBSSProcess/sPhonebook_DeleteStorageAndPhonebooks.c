/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct PbPhonebookData {
    int f00;
    int f04;
    int state;
    int f0c[6];
};

struct Phonebook {
    void *owner;
    char pad04[0x38c - 0x04];
    int dbHandle;
    char pad390[0x394 - 0x390];
    int mergeHandle;
    char pad398[0x3f4 - 0x398];
    struct PbPhonebookData phonebooks[13];
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int GCFStrArray_Init(void **a) __asm__("GCFStrArray_Init");
int GCFStrArray_DeInit(void **a) __asm__("GCFStrArray_DeInit");
int GCFStrArray_RemoveAll(void *a) __asm__("GCFStrArray_RemoveAll");
int GCFStrArray_Add(void *a, const char *s) __asm__("GCFStrArray_Add");
int PB_DataBasePluginExec_Call(struct Phonebook *m, int handle, int id, int cmd, void *params, void *results)
    __asm__("FUN_0805b2c4");
int PbType_toStr(int type, const char **str) __asm__("FUN_0805c570");

int sPhonebook_DeleteStorageAndPhonebooks(struct Phonebook *pb, const char *devId, const char *simId)
    __asm__("FUN_0805326c");

int sPhonebook_DeleteStorageAndPhonebooks(struct Phonebook *pb, const char *devId, const char *simId)
{
    void *params = 0;
    void *results = 0;
    const char *type = 0;
    int ret = 1;
    unsigned int i = 0;
    int empty = 1;

    if (pb == 0)
        ret = 5;
    else if (GCFStrArray_Init(&params) != 0) {
        ret = 5;
        CDispatcher_SendError2Router(pb->owner,
            "sPhonebook_DeleteStorageAndPhonebooks(), function call GCFStrArray_Init(pParamList) failed.");
    } else if (GCFStrArray_Init(&results) != 0) {
        ret = 5;
        CDispatcher_SendError2Router(pb->owner,
            "sPhonebook_DeleteStorageAndPhonebooks(), function call GCFStrArray_Init(pResultList) failed.");
    } else if (GCFStrArray_Add(params, devId) != 0) {
        ret = 5;
        CDispatcher_SendError2Router(pb->owner,
            "sPhonebook_DeleteStorageAndPhonebooks(), function call GCFStrArray_Add(pDevId) failed.");
    } else if (GCFStrArray_Add(params, simId) != 0) {
        ret = 5;
        CDispatcher_SendError2Router(pb->owner,
            "sPhonebook_DeleteStorageAndPhonebooks(), function call GCFStrArray_Add(pSimId) failed.");
    } else if (PB_DataBasePluginExec_Call(pb, pb->mergeHandle, -1, 12, params, results) != 0) {
        ret = 5;
        CDispatcher_SendError2Router(pb->owner,
            "sPhonebook_DeleteStorageAndPhonebooks(), function call PB_DataBasePluginExec_Call(DB_MERGE_PI_REMOVE_PB_BY_DEVICE) failed.");
    } else {
        for (i = 0; (i < 13) & (empty == 1); i++) {
            if (pb->phonebooks[i].state == 0)
                empty = 0;
        }
        if (empty == 1) {
            if (GCFStrArray_RemoveAll(params) != 0) {
                ret = 5;
                CDispatcher_SendError2Router(pb->owner,
                    "sPhonebook_DeleteStorageAndPhonebooks(), function call GCFStrArray_RemoveAll(pParamList) failed.");
            } else if (GCFStrArray_RemoveAll(results) != 0) {
                ret = 5;
                CDispatcher_SendError2Router(pb->owner,
                    "sPhonebook_DeleteStorageAndPhonebooks(), function call GCFStrArray_RemoveAll(pResultList) failed.");
            } else if (GCFStrArray_Add(params, devId) != 0) {
                ret = 5;
                CDispatcher_SendError2Router(pb->owner,
                    "sPhonebook_DeleteStorageAndPhonebooks(), function call GCFStrArray_Add(pDevId) failed.");
            } else if (GCFStrArray_Add(params, simId) != 0) {
                ret = 5;
                CDispatcher_SendError2Router(pb->owner,
                    "sPhonebook_DeleteStorageAndPhonebooks(), function call GCFStrArray_Add(pSimId) failed.");
            } else if (PB_DataBasePluginExec_Call(pb, pb->dbHandle, -1, 14, params, results) != 0) {
                ret = 5;
                CDispatcher_SendError2Router(pb->owner,
                    "sPhonebook_DeleteStorageAndPhonebooks(), function call PB_DataBasePluginExec_Call(DB_BASE_PLUGIN_REMOVE_PHONE) failed.");
            }
        }
        if (ret == 1) {
            for (i = 0; (i < 13) & (ret == 1); i++) {
                if (pb->phonebooks[i].state == 1) {
                    if (GCFStrArray_RemoveAll(params) != 0) {
                        ret = 5;
                        CDispatcher_SendError2Router(pb->owner,
                            "sPhonebook_CreateMT(), function call GCFStrArray_RemoveAll(pParamList) failed.");
                    } else if (GCFStrArray_RemoveAll(results) != 0) {
                        ret = 5;
                        CDispatcher_SendError2Router(pb->owner,
                            "sPhonebook_CreateMT(), function call GCFStrArray_RemoveAll(pResultList) failed.");
                    } else if (GCFStrArray_Add(params, devId) != 0) {
                        ret = 5;
                        CDispatcher_SendError2Router(pb->owner,
                            "sPhonebook_DeleteStorageAndPhonebooks(), function call GCFStrArray_Add(pDevId) failed.");
                    } else if (GCFStrArray_Add(params, simId) != 0) {
                        ret = 5;
                        CDispatcher_SendError2Router(pb->owner,
                            "sPhonebook_DeleteStorageAndPhonebooks(), function call GCFStrArray_Add(pSimId) failed.");
                    } else if (PbType_toStr(i, &type) == 1) {
                        ret = 5;
                        CDispatcher_SendError2Router(pb->owner,
                            "sPhonebook_DeleteStorageAndPhonebooks(), function call GCFStrArray_Add(simId) failed.");
                    } else if (GCFStrArray_Add(params, type) != 0) {
                        ret = 5;
                        CDispatcher_SendError2Router(pb->owner,
                            "sPhonebook_DeleteStorageAndPhonebooks(), function call GCFStrArray_Add(pPhoneBookType) failed.");
                    } else if (PB_DataBasePluginExec_Call(pb, pb->dbHandle, -1, 15, params, results) != 0) {
                        ret = 5;
                        CDispatcher_SendError2Router(pb->owner,
                            "sPhonebook_DeleteStorageAndPhonebooks(), function call PB_DataBasePluginExec_Call(DB_BASE_PLUGIN_REMOVE_PB_BY_DEVICE_PBTYPE) failed.");
                    }
                }
            }
        }
    }
    if (params != 0)
        GCFStrArray_DeInit(&params);
    if (results != 0)
        GCFStrArray_DeInit(&results);
    return ret;
}
