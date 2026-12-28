/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct DeviceData {
    void *owner;
};

struct DD_storageDevice {
    int storage;
    int deviceId;
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int CDispatcher_SendGCFStruct2Router(void *owner, void *gcf) __asm__("CDispatcher_SendGCFStruct2Router");
int DdResult_toStr(int result, const char **out) __asm__("FUN_08089b00");
int DdStorage_toStr(int v, const char **out) __asm__("FUN_08089b70");
int GCFStruct_InitListFV(void **list, const char *name) __asm__("GCFStruct_InitListFV");
int GCFStruct_AppendIdentListFV(void *list, const char *ident) __asm__("GCFStruct_AppendIdentListFV");
int GCFStruct_AppendIntListFV(void *list, int value) __asm__("GCFStruct_AppendIntListFV");
int GCFStruct_AppendFV(void *gcf, void *list) __asm__("GCFStruct_AppendFV");
int GCFStruct_FreeFV(void *list) __asm__("GCFStruct_FreeFV");
int GCFStruct_AppendIdentFV(void *gcf, const char *ident, const char *value) __asm__("GCFStruct_AppendIdentFV");

int DeviceData_GetAvailableStorages_SysCallResp(struct DeviceData *m, void *pCallGCFStruct,
                                                struct DD_storageDevice *pStorageDeviceID, unsigned int count,
                                                const int result) __asm__("FUN_0808aca4");

int DeviceData_GetAvailableStorages_SysCallResp(struct DeviceData *m, void *pCallGCFStruct,
                                                struct DD_storageDevice *pStorageDeviceID, unsigned int count0,
                                                const int result)
{
    register unsigned int count __asm__("r13") = count0;
    int ret = 0;
    const char *str = 0;
    const char *resultStr = "DD_RESULT_SYSTEM_ERROR";
    void *storages = 0;
    void *devices = 0;
    unsigned int i = 0;

    if (m == 0)
        ret = 1;
    else if (pCallGCFStruct == 0) {
        ret = 1;
        CDispatcher_SendError2Router(m->owner,
            "DeviceData_GetAvailableStorages_SysCallResp(), invalid parameter \"pCallGCFStruct\".");
    } else {
        if (DdResult_toStr(result, &resultStr) != 0) {
            ret = 1;
            CDispatcher_SendError2Router(m->owner,
                "DeviceData_GetAvailableStorages_SysCallResp(), function DD_DeviceDataResultString() failed.");
        }
        if (GCFStruct_InitListFV(&storages, "storage_type") != 0) {
            ret = 1;
            resultStr = "DD_RESULT_SYSTEM_ERROR";
            CDispatcher_SendError2Router(m->owner,
                "DeviceData_GetAvailableStorages_SysCallResp(), function call GCFStruct_InitListFV(storage_type) failed.");
        }
        if (GCFStruct_InitListFV(&devices, "device_id") != 0) {
            ret = 1;
            resultStr = "DD_RESULT_SYSTEM_ERROR";
            CDispatcher_SendError2Router(m->owner,
                "DeviceData_GetAvailableStorages_SysCallResp(), function call GCFStruct_InitListFV(device_id) failed.");
        }
        if (result == 1 && ret == 0) {
            if (pStorageDeviceID == 0 && count != 0) {
                resultStr = "DD_RESULT_SYSTEM_ERROR";
                CDispatcher_SendError2Router(m->owner,
                    "DeviceData_GetAvailableStorages_SysCallResp(), \"pStorageDeviceID\" may not be zero.");
            } else if (pStorageDeviceID != 0) {
                for (; i < count && ret == 0; i++) {
                    if (DdStorage_toStr(pStorageDeviceID[i].storage, &str) != 0) {
                        ret = 1;
                        resultStr = "DD_RESULT_SYSTEM_ERROR";
                        CDispatcher_SendError2Router(m->owner,
                            "DeviceData_GetAvailableStorages_SysCallResp(), function call DD_StorageTypeString() failed.");
                    } else if (GCFStruct_AppendIdentListFV(storages, str) != 0) {
                        ret = 1;
                        resultStr = "DD_RESULT_SYSTEM_ERROR";
                        CDispatcher_SendError2Router(m->owner,
                            "DeviceData_GetAvailableStorages_SysCallResp(), function call GCFStruct_AppendIdentListFV() failed.");
                    } else if (GCFStruct_AppendIntListFV(devices, pStorageDeviceID[i].deviceId) != 0) {
                        resultStr = "DD_RESULT_SYSTEM_ERROR";
                        ret = 1;
                        CDispatcher_SendError2Router(m->owner,
                            "DeviceData_GetAvailableStorages_SysCallResp(), function call GCFStruct_AppendIntListFV() failed.");
                    }
                }
            }
        }
        if (storages != 0 && GCFStruct_AppendFV(pCallGCFStruct, storages) != 0) {
            GCFStruct_FreeFV(storages);
            resultStr = "DD_RESULT_SYSTEM_ERROR";
            CDispatcher_SendError2Router(m->owner,
                "DeviceData_GetAvailableStorages_SysCallResp(), function call GCFStruct_AppendFV() failed.");
        }
        if (devices != 0 && GCFStruct_AppendFV(pCallGCFStruct, devices) != 0) {
            GCFStruct_FreeFV(devices);
            resultStr = "DD_RESULT_SYSTEM_ERROR";
            CDispatcher_SendError2Router(m->owner,
                "DeviceData_GetAvailableStorages_SysCallResp(), function call GCFStruct_AppendFV() failed.");
        }
        if (GCFStruct_AppendIdentFV(pCallGCFStruct, "result", resultStr) != 0)
            CDispatcher_SendError2Router(m->owner,
                "DeviceData_GetAvailableStorages_SysCallResp(), function call GCFStruct_AppendIdentFV(result) failed.");
        ret = 0;
        if (CDispatcher_SendGCFStruct2Router(m->owner, pCallGCFStruct) != 0) {
            ret = 1;
            CDispatcher_SendError2Router(m->owner,
                "DeviceData_GetAvailableStorages_SysCallResp(), function call CDispatcher_SendGCFStruct2Router() failed.");
        }
    }
    return ret;
}
