/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct Phonebook {
    void *owner;
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int CDispatcher_SendGCFStruct2Router(void *owner, void *gcf) __asm__("CDispatcher_SendGCFStruct2Router");
int PbResult_toStr(int result, const char **out) __asm__("FUN_0805c490");
int PbStorage_toStr(int v, const char **out) __asm__("FUN_0805c500");
int GCFStruct_InitListFV(void **list, const char *name) __asm__("GCFStruct_InitListFV");
int GCFStruct_AppendIdentListFV(void *list, const char *ident) __asm__("GCFStruct_AppendIdentListFV");
int GCFStruct_AppendFV(void *gcf, void *list) __asm__("GCFStruct_AppendFV");
int GCFStruct_AppendIdentFV(void *gcf, const char *ident, const char *value) __asm__("GCFStruct_AppendIdentFV");

int Phonebook_GetStorageTypes_SysCallResp(struct Phonebook *m, void *pCallGCFStruct, int result, int *pStorageTypes)
    __asm__("FUN_0805d8a4");

int Phonebook_GetStorageTypes_SysCallResp(struct Phonebook *m, void *pCallGCFStruct, int result, int *pStorageTypes)
{
    int ret = 0;
    const char *resultStr = "PB_RESULT_SYSTEM_ERROR";
    void *list;
    const char *str = 0;
    unsigned int i = 0;

    list = 0;
    if (m == 0)
        ret = 1;
    else {
        if (pCallGCFStruct == 0) {
            ret = 1;
            CDispatcher_SendError2Router(m->owner,
                "Phonebook_GetStorageTypes_SysCallResp(), invalid parameter \"pCallGCFStruct\".");
        } else {
            if (PbResult_toStr(result, &resultStr) != 0)
                CDispatcher_SendError2Router(m->owner,
                    "Phonebook_GetStorageTypes_SysCallResp(), function PB_PhonebookResultString() failed.");
            if (GCFStruct_InitListFV(&list, "storage_type") != 0) {
                resultStr = "PB_RESULT_SYSTEM_ERROR";
                CDispatcher_SendError2Router(m->owner,
                    "Phonebook_GetStorageTypes_SysCallResp(), function call GCFStruct_InitListFV(storage_type) failed.");
            }
            if (result == 1) {
                if (pStorageTypes == 0) {
                    resultStr = "PB_RESULT_SYSTEM_ERROR";
                    CDispatcher_SendError2Router(m->owner,
                        "Phonebook_GetStorageTypes_SysCallResp(), invalid parameter \"pStorageTypes\".");
                } else {
                    for (; i < 7; i++) {
                        if (pStorageTypes[i] == 1) {
                            if (PbStorage_toStr(i, &str) != 0) {
                                i = 7;
                                resultStr = "PB_RESULT_SYSTEM_ERROR";
                                CDispatcher_SendError2Router(m->owner,
                                    "Phonebook_GetStorageTypes_SysCallResp(), function call PB_StorageTypeString() failed.");
                            } else if (GCFStruct_AppendIdentListFV(list, str) != 0) {
                                resultStr = "PB_RESULT_SYSTEM_ERROR";
                                i = 7;
                                CDispatcher_SendError2Router(m->owner,
                                    "Phonebook_GetStorageTypes_SysCallResp(), function call GCFStruct_AppendIdentListFV() failed.");
                            }
                        }
                    }
                }
            }
            if (GCFStruct_AppendFV(pCallGCFStruct, list) != 0) {
                resultStr = "PB_RESULT_SYSTEM_ERROR";
                CDispatcher_SendError2Router(m->owner,
                    "Phonebook_GetStorageTypes_SysCallResp(), function call GCFStruct_AppendFV() failed.");
            }
            if (GCFStruct_AppendIdentFV(pCallGCFStruct, "result", resultStr) != 0)
                CDispatcher_SendError2Router(m->owner,
                    "Phonebook_GetStorageTypes_SysCallResp(), function call GCFStruct_AppendIdentFV(result) failed.");
            ret = 0;
            if (CDispatcher_SendGCFStruct2Router(m->owner, pCallGCFStruct) != 0) {
                ret = 1;
                CDispatcher_SendError2Router(m->owner,
                    "Phonebook_GetStorageTypes_SysCallResp(), function call CDispatcher_SendGCFStruct2Router() failed.");
            }
        }
    }
    return ret;
}
