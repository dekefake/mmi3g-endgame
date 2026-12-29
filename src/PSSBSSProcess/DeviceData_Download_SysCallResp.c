/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct DeviceData {
    void *owner;
};

int DdResult_toStr(int result, const char **out) __asm__("FUN_08089b00");
int GCFStruct_InitListFV(void **list, const char *name) __asm__("GCFStruct_InitListFV");
int DdStorageInfo_toStr(int v, const char **out) __asm__("FUN_08089da0");
int GCFStruct_AppendIdentListFV(void *list, const char *ident) __asm__("GCFStruct_AppendIdentListFV");
int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int GCFStruct_AppendFV(void *gcf, void *list) __asm__("GCFStruct_AppendFV");
int GCFStruct_FreeFV(void *list) __asm__("GCFStruct_FreeFV");
int Protocol_toStr(int v, const char **out) __asm__("FUN_08089d14");
int GCFStruct_AppendIdentFV(void *gcf, const char *ident, const char *value) __asm__("GCFStruct_AppendIdentFV");
int CDispatcher_SendGCFStruct2Router(void *owner, void *gcf) __asm__("CDispatcher_SendGCFStruct2Router");

int DeviceData_Download_SysCallResp(struct DeviceData *dd, void *gcf, int result, int *storages, int *protocols,
                                    int count) __asm__("FUN_0808aecc");

int DeviceData_Download_SysCallResp(struct DeviceData *dd, void *gcf, int result, int *storages, int *const protocols,
                                    const int count)
{
    int ret = 0;
    const char *str = 0;
    const char *resStr = "DD_RESULT_SYSTEM_ERROR";
    void *storageList = 0;
    void *serviceList = 0;
    int i;

    if (dd == 0)
        ret = 1;
    else if (gcf == 0) {
        ret = 1;
        CDispatcher_SendError2Router(dd->owner,
            "DeviceData_Download_SysCallResp(), invalid parameter \"pRespGCFStruct\".");
    } else {
        if (DdResult_toStr(result, &resStr) != 0)
            CDispatcher_SendError2Router(dd->owner,
                "DeviceData_Download_SysCallResp(), function DD_DeviceDataResultString() failed.");
        else if (GCFStruct_InitListFV(&storageList, "storage_type_info") != 0) {
            resStr = "DD_RESULT_SYSTEM_ERROR";
            CDispatcher_SendError2Router(dd->owner,
                "DeviceData_Download_SysCallResp(), function call GCFStruct_InitListFV(storage_type_info) failed.");
        } else if (GCFStruct_InitListFV(&serviceList, "download_service") != 0) {
            resStr = "DD_RESULT_SYSTEM_ERROR";
            CDispatcher_SendError2Router(dd->owner,
                "DeviceData_Download_SysCallResp(), function call GCFStruct_InitListFV(download_service) failed.");
        } else {
            if (storages != 0)
                for (i = 0; !ret & (i < count); i++) {
                    if (DdStorageInfo_toStr(storages[i], &str) == 1) {
                        resStr = "DD_RESULT_SYSTEM_ERROR";
                        ret = 1;
                        CDispatcher_SendError2Router(dd->owner,
                            "DeviceData_Download_SysCallResp(), function call DD_GetDownloadStorageInfoString() failed.");
                    } else if (GCFStruct_AppendIdentListFV(storageList, str) != 0) {
                        resStr = "DD_RESULT_SYSTEM_ERROR";
                        ret = 1;
                        CDispatcher_SendError2Router(dd->owner,
                            "DeviceData_Download_SysCallResp(), function call GCFStruct_AppendIdentListFV() failed.");
                    }
                }
            if (GCFStruct_AppendFV(gcf, storageList) != 0) {
                ret = 1;
                GCFStruct_FreeFV(storageList);
                resStr = "DD_RESULT_SYSTEM_ERROR";
                CDispatcher_SendError2Router(dd->owner,
                    "DeviceData_Download_SysCallResp(), function call GCFStruct_AppendFV() failed.");
            }
            if (protocols != 0)
                for (i = 0; !ret & (i < count); i++) {
                    if (Protocol_toStr(protocols[i], &str) == 1) {
                        ret = 1;
                        resStr = "DD_RESULT_SYSTEM_ERROR";
                        CDispatcher_SendError2Router(dd->owner,
                            "DeviceData_Download_SysCallResp(), function call DD_ServiceTypeString() failed.");
                    } else if (GCFStruct_AppendIdentListFV(serviceList, str) != 0) {
                        resStr = "DD_RESULT_SYSTEM_ERROR";
                        ret = 1;
                        CDispatcher_SendError2Router(dd->owner,
                            "DeviceData_Download_SysCallResp(), function call GCFStruct_AppendIdentListFV() failed.");
                    }
                }
            if (GCFStruct_AppendFV(gcf, serviceList) != 0) {
                GCFStruct_FreeFV(serviceList);
                resStr = "DD_RESULT_SYSTEM_ERROR";
                CDispatcher_SendError2Router(dd->owner,
                    "DeviceData_Download_SysCallResp(), function call GCFStruct_AppendFV() failed.");
            }
        }
        if (GCFStruct_AppendIdentFV(gcf, "result", resStr) != 0)
            CDispatcher_SendError2Router(dd->owner,
                "DeviceData_Download_SysCallResp(), function call GCFStruct_AppendIdentFV(result) failed.");
        ret = 0;
        if (CDispatcher_SendGCFStruct2Router(dd->owner, gcf) != 0) {
            ret = 1;
            CDispatcher_SendError2Router(dd->owner,
                "DeviceData_Download_SysCallResp(), function call CDispatcher_SendGCFStruct2Router() failed.");
        }
    }
    return ret;
}
