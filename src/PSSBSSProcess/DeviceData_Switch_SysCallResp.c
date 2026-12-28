/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
int GCFStruct_AppendIdentFV(void *resp, const char *ident, const char *fmt, ...) __asm__("GCFStruct_AppendIdentFV");
int GCFStruct_InitListFV(void **list, const char *ident) __asm__("GCFStruct_InitListFV");
int GCFStruct_AppendIntListFV(void *list, int value) __asm__("GCFStruct_AppendIntListFV");
int GCFStruct_AppendFV(void *gcf, void *list) __asm__("GCFStruct_AppendFV");
int CDispatcher_SendGCFStruct2Router(void *owner, void *resp) __asm__("CDispatcher_SendGCFStruct2Router");
int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int DdResult_toStr(int result, const char **out) __asm__("FUN_08089b00");

int DeviceData_Switch_SysCallResp(void **m, void *resp, int result, int *ids, const unsigned int count) __asm__("FUN_0808cf7c");

int DeviceData_Switch_SysCallResp(void **m, void *resp, int result, int *ids, const unsigned int count)
{
    int ret = 0;
    const char *str = "DD_RESULT_SYSTEM_ERROR";
    unsigned int i = 0;
    void *list = 0;

    ret = 1;

    if (m != 0) {
        if (resp == 0)
            CDispatcher_SendError2Router(*m, "DeviceData_Switch_SysCallResp(), invalid parameter \"pRespGCFStruct\".");
        else {
            if (DdResult_toStr(result, &str) != 0)
                CDispatcher_SendError2Router(*m,
                    "DeviceData_Switch_SysCallResp(), function DD_DeviceDataResultString() failed.");
            if (GCFStruct_InitListFV(&list, "device_id") != 0) {
                str = "DD_RESULT_SYSTEM_ERROR";
                CDispatcher_SendError2Router(*m,
                    "DeviceData_Switch_SysCallResp(), function call GCFStruct_InitListFV(device_id) failed.");
            }
            if (result == 1) {
                if (ids == 0) {
                    str = "DD_RESULT_SYSTEM_ERROR";
                    CDispatcher_SendError2Router(*m,
                        "DeviceData_Switch_SysCallResp(), invalid parameter \"pDeviceIDs\".");
                } else {
                    for (; i < count; i++) {
                        if (GCFStruct_AppendIntListFV(list, ids[i]) != 0) {
                            str = "DD_RESULT_SYSTEM_ERROR";
                            i = count;
                            CDispatcher_SendError2Router(*m,
                                "DeviceData_Switch_SysCallResp(), function call GCFStruct_AppendIntListFV() failed.");
                        }
                    }
                }
            }
            if (GCFStruct_AppendFV(resp, list) != 0) {
                str = "DD_RESULT_SYSTEM_ERROR";
                CDispatcher_SendError2Router(*m,
                    "DeviceData_Switch_SysCallResp(), function call GCFStruct_AppendFV() failed.");
            }
            if (GCFStruct_AppendIdentFV(resp, "result", str) != 0)
                CDispatcher_SendError2Router(*m,
                    "DeviceData_Switch_SysCallResp(), function call GCFStruct_AppendIdentFV(result) failed.");
            ret = 0;
            if (CDispatcher_SendGCFStruct2Router(*m, resp) != 0) {
                ret = 1;
                CDispatcher_SendError2Router(*m,
                    "DeviceData_Switch_SysCallResp(), function call CDispatcher_SendGCFStruct2Router() failed.");
            }
        }
    }
    __asm__ volatile ("" : : "r"(ret));
    return ret;
}
