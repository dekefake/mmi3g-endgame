/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct Phonebook {
    void *owner;
    char pad04[0x38c - 0x04];
    int dbHandle;
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int GCFStrArray_Init(void **a) __asm__("GCFStrArray_Init");
int GCFStrArray_DeInit(void **a) __asm__("GCFStrArray_DeInit");
int GCFStrArray_GetAsInteger(void *a, int idx, int *v) __asm__("GCFStrArray_GetAsInteger");
int PB_DataBasePluginExec_Call(struct Phonebook *m, int handle, int id, int cmd, void *params, void *results) __asm__("FUN_0805b2c4");

int sPhonebook_GetPhonebookSize(struct Phonebook *m, int id, int *size) __asm__("FUN_08053174");

int sPhonebook_GetPhonebookSize(struct Phonebook *m, int id, int *size)
{
    int ret = 1;
    void *params = 0;
    void *results = 0;

    if (m == 0)
        ret = 5;
    else if (size == 0) {
        ret = 5;
        CDispatcher_SendError2Router(m->owner, "sPhonebook_GetPhonebookSize(), invalid parameter \"pSize\".");
    } else if (GCFStrArray_Init(&params) != 0) {
        ret = 5;
        CDispatcher_SendError2Router(m->owner,
            "sPhonebook_GetPhonebookSize(), function call GCFStrArray_Init(pParamList) failed.");
    } else if (GCFStrArray_Init(&results) != 0) {
        ret = 5;
        CDispatcher_SendError2Router(m->owner,
            "sPhonebook_GetPhonebookSize(), function call GCFStrArray_Init(pResultList) failed.");
    } else if (PB_DataBasePluginExec_Call(m, m->dbHandle, id, 4, params, results) != 0) {
        ret = 5;
        CDispatcher_SendError2Router(m->owner,
            "sPhonebook_GetPhonebookSize(), function call PB_DataBasePluginExec_Call(DB_MERGE_PI_GET_RECORDSET_COUNT) failed.");
    } else if (GCFStrArray_GetAsInteger(results, 0, size) != 0) {
        ret = 5;
        CDispatcher_SendError2Router(m->owner,
            "sPhonebook_GetPhonebookSize(), function call GCFStrArray_GetAsInteger(0) failed.");
    }
    if (params != 0)
        GCFStrArray_DeInit(&params);
    if (results != 0)
        GCFStrArray_DeInit(&results);
    return ret;
}
