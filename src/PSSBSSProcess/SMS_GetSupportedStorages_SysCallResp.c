/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct SMS {
    void *owner;
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int CDispatcher_SendGCFStruct2Router(void *owner, void *gcf) __asm__("CDispatcher_SendGCFStruct2Router");
int SmsResult_toStr(int result, const char **out) __asm__("FUN_080979d8");
int SmsStorage_toStr(int v, const char **out) __asm__("FUN_08097a80");
int GCFStruct_InitListFV(void **list, const char *name) __asm__("GCFStruct_InitListFV");
int GCFStruct_AppendIdentListFV(void *list, const char *ident) __asm__("GCFStruct_AppendIdentListFV");
int GCFStruct_AppendIntListFV(void *list, int value) __asm__("GCFStruct_AppendIntListFV");
int GCFStruct_AppendFV(void *gcf, void *list) __asm__("GCFStruct_AppendFV");
int GCFStruct_AppendIdentFV(void *gcf, const char *ident, const char *value) __asm__("GCFStruct_AppendIdentFV");

int SMS_GetSupportedStorages_SysCallResp(struct SMS *m, void *pCallGCFStruct, int result,
                                         int *pStorageTypes, int *const pDeviceIds) __asm__("FUN_08098a6c");

int SMS_GetSupportedStorages_SysCallResp(struct SMS *m, void *pCallGCFStruct, int result,
                                         int *pStorageTypes, int *const pDeviceIds)
{
    int ret = 0;
    const char *resultStr = "SMS_RESULT_SYSTEM_ERROR";
    const char *str = 0;
    void *storages = 0;
    void *devices = 0;
    unsigned int i = 0;

    ret = 1;
    if (m != 0) {
        if (pCallGCFStruct == 0) {
            CDispatcher_SendError2Router(m->owner,
                "SMS_GetSupportedStorages_SysCallResp(), invalid parameter \"pCallGCFStruct\".");
        } else {
            if (SmsResult_toStr(result, &resultStr) != 0)
                CDispatcher_SendError2Router(m->owner,
                    "SMS_GetSupportedStorages_SysCallResp(), function SMS_SMSResultString() failed.");
            if (GCFStruct_InitListFV(&storages, "storage_type") != 0) {
                resultStr = "SMS_RESULT_SYSTEM_ERROR";
                CDispatcher_SendError2Router(m->owner,
                    "SMS_GetSupportedStorages_SysCallResp(), function call GCFStruct_InitListFV(SMS_RESULT_SYSTEM_ERROR) failed.");
            }
            if (GCFStruct_InitListFV(&devices, "device_id") != 0) {
                resultStr = "SMS_RESULT_SYSTEM_ERROR";
                CDispatcher_SendError2Router(m->owner,
                    "SMS_GetSupportedStorages_SysCallResp(), function call GCFStruct_InitListFV(device_id) failed.");
            }
            if (result == 1) {
                if (pStorageTypes == 0) {
                    resultStr = "SMS_RESULT_SYSTEM_ERROR";
                    CDispatcher_SendError2Router(m->owner,
                        "SMS_GetSupportedStorages_SysCallResp(), invalid parameter \"pStorageTypes\".");
                } else {
                    for (; i < 4; i++) {
                        if (pStorageTypes[i] == 1) {
                            if (SmsStorage_toStr(i, &str) != 0) {
                                i = 4;
                                resultStr = "SMS_RESULT_SYSTEM_ERROR";
                                CDispatcher_SendError2Router(m->owner,
                                    "SMS_GetSupportedStorages_SysCallResp(), function call SMS_StorageTypeString() failed.");
                            } else if (GCFStruct_AppendIdentListFV(storages, str) != 0
                                       || GCFStruct_AppendIntListFV(devices, pDeviceIds[i]) != 0) {
                                resultStr = "SMS_RESULT_SYSTEM_ERROR";
                                i = 4;
                                CDispatcher_SendError2Router(m->owner,
                                    "SMS_GetSupportedStorages_SysCallResp(), function call GCFStruct_AppendIdentListFV() failed.");
                            }
                        }
                    }
                }
            }
            if (GCFStruct_AppendFV(pCallGCFStruct, storages) != 0) {
                resultStr = "SMS_RESULT_SYSTEM_ERROR";
                CDispatcher_SendError2Router(m->owner,
                    "SMS_GetSupportedStorages_SysCallResp(), function call GCFStruct_AppendFV() failed.");
            }
            if (GCFStruct_AppendFV(pCallGCFStruct, devices) != 0) {
                resultStr = "SMS_RESULT_SYSTEM_ERROR";
                CDispatcher_SendError2Router(m->owner,
                    "SMS_GetSupportedStorages_SysCallResp(), function call GCFStruct_AppendFV() failed.");
            }
            if (GCFStruct_AppendIdentFV(pCallGCFStruct, "result", resultStr) != 0)
                CDispatcher_SendError2Router(m->owner,
                    "SMS_GetSupportedStorages_SysCallResp(), function call GCFStruct_AppendIdentFV(result) failed.");
            ret = 0;
            if (CDispatcher_SendGCFStruct2Router(m->owner, pCallGCFStruct) != 0) {
                ret = 1;
                CDispatcher_SendError2Router(m->owner,
                    "SMS_GetSupportedStorages_SysCallResp(), function call CDispatcher_SendGCFStruct2Router() failed.");
            }
        }
    }
    return ret;
}
