/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct SMS {
    void *owner;
};

struct SMS_storageDevice {
    int storage;
    int deviceId;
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

int SMS_GetAvailableStorages_SysCallResp(struct SMS *m, void *pCallGCFStruct,
                                         struct SMS_storageDevice *pStorageDeviceID, unsigned int count,
                                         const int result) __asm__("FUN_08098868");

int SMS_GetAvailableStorages_SysCallResp(struct SMS *m, void *pCallGCFStruct,
                                         struct SMS_storageDevice *pStorageDeviceID, unsigned int count,
                                         const int result)
{
    int ret = 0;
    const char *str = 0;
    const char *resultStr = "SMS_RESULT_SYSTEM_ERROR";
    void *storages = 0;
    void *devices = 0;
    unsigned int i = 0;

    if (m == 0)
        ret = 1;
    else if (pCallGCFStruct == 0) {
        ret = 1;
        CDispatcher_SendError2Router(m->owner,
            "SMS_GetAvailableStorages_SysCallResp(), invalid parameter \"pCallGCFStruct\".");
    } else {
        if (SmsResult_toStr(result, &resultStr) != 0) {
            ret = 1;
            CDispatcher_SendError2Router(m->owner,
                "SMS_GetAvailableStorages_SysCallResp(), function SMS_SMSResultString() failed.");
        }
        if (GCFStruct_InitListFV(&storages, "storage_type") != 0) {
            ret = 1;
            resultStr = "SMS_RESULT_SYSTEM_ERROR";
            CDispatcher_SendError2Router(m->owner,
                "SMS_GetAvailableStorages_SysCallResp(), function call GCFStruct_InitListFV(storage_type) failed.");
        }
        if (GCFStruct_InitListFV(&devices, "device_id") != 0) {
            ret = 1;
            resultStr = "SMS_RESULT_SYSTEM_ERROR";
            CDispatcher_SendError2Router(m->owner,
                "SMS_GetAvailableStorages_SysCallResp(), function call GCFStruct_InitListFV(device_id) failed.");
        }
        if (result == 1 && ret == 0) {
            if (pStorageDeviceID == 0 && count != 0) {
                ret = 1;
                resultStr = "SMS_RESULT_SYSTEM_ERROR";
                CDispatcher_SendError2Router(m->owner,
                    "SMS_GetAvailableStorages_SysCallResp(), \"pStorageDeviceID\" may not be zero.");
            } else {
                for (;; i++) {
                    if (i >= count)
                        break;
                    if (SmsStorage_toStr(pStorageDeviceID[i].storage, &str) != 0) {
                        i = count;
                        resultStr = "SMS_RESULT_SYSTEM_ERROR";
                        ret = 1;
                        CDispatcher_SendError2Router(m->owner,
                            "SMS_GetAvailableStorages_SysCallResp(), function call SMS_StorageString() failed.");
                    } else if (GCFStruct_AppendIdentListFV(storages, str) != 0) {
                        resultStr = "SMS_RESULT_SYSTEM_ERROR";
                        i = count;
                        ret = 1;
                        CDispatcher_SendError2Router(m->owner,
                            "SMS_GetAvailableStorages_SysCallResp(), function call GCFStruct_AppendIdentListFV() failed.");
                    } else if (GCFStruct_AppendIntListFV(devices, pStorageDeviceID[i].deviceId) != 0) {
                        i = 4;
                        resultStr = "SMS_RESULT_SYSTEM_ERROR";
                        ret = 1;
                        CDispatcher_SendError2Router(m->owner,
                            "SMS_GetAvailableStorages_SysCallResp(), function call GCFStruct_AppendIdentListFV() failed.");
                    }
                }
            }
        }
        if (storages != 0 && GCFStruct_AppendFV(pCallGCFStruct, storages) != 0) {
            ret = 1;
            resultStr = "SMS_RESULT_SYSTEM_ERROR";
            CDispatcher_SendError2Router(m->owner,
                "SMS_GetAvailableStorages_SysCallResp(), function call GCFStruct_AppendFV() failed.");
        }
        if (devices != 0 && GCFStruct_AppendFV(pCallGCFStruct, devices) != 0) {
            ret = 1;
            resultStr = "SMS_RESULT_SYSTEM_ERROR";
            CDispatcher_SendError2Router(m->owner,
                "SMS_GetAvailableStorages_SysCallResp(), function call GCFStruct_AppendFV() failed.");
        }
        if (GCFStruct_AppendIdentFV(pCallGCFStruct, "result", resultStr) != 0) {
            ret = 1;
            CDispatcher_SendError2Router(m->owner,
                "SMS_GetAvailableStorages_SysCallResp(), function call GCFStruct_AppendIdentFV(result) failed.");
        }
        if (CDispatcher_SendGCFStruct2Router(m->owner, pCallGCFStruct) != 0) {
            ret = 1;
            CDispatcher_SendError2Router(m->owner,
                "SMS_GetAvailableStorages_SysCallResp(), function call CDispatcher_SendGCFStruct2Router() failed.");
        }
    }
    return ret;
}
