/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
int GCFStruct_AppendIdentFV(void *resp, const char *ident, const char *fmt, ...) __asm__("GCFStruct_AppendIdentFV");
int CDispatcher_SendGCFStruct2Router(void *owner, void *resp) __asm__("CDispatcher_SendGCFStruct2Router");
int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int DdResult_toStr(int result, const char **out) __asm__("FUN_08089b00");
int Protocol_toStr(int v, const char **out) __asm__("FUN_08089d14");

int DeviceData_Authenticate_SysCallResp(void **m, void *resp, int service, int result) __asm__("FUN_0808dc68");

int DeviceData_Authenticate_SysCallResp(void **m, void *resp, int service, int result)
{
    int ret = 1;
    const char *svc = "NONE";
    const char *str = "DD_RESULT_SYSTEM_ERROR";

    if (m != 0) {
        if (resp == 0)
            CDispatcher_SendError2Router(*m,
                "DeviceData_Authenticate_SysCallResp(), invalid parameter \"pCallGCFStruct\".");
        else {
            if (DdResult_toStr(result, &str) != 0)
                CDispatcher_SendError2Router(*m,
                    "DeviceData_Authenticate_SysCallResp(), function DD_DeviceDataResultString() failed.");
            if (GCFStruct_AppendIdentFV(resp, "result", str) != 0)
                CDispatcher_SendError2Router(*m,
                    "DeviceData_Authenticate_SysCallResp(), function call GCFStruct_AppendIdentFV(result) failed.");
            if (Protocol_toStr(service, &svc) != 0)
                CDispatcher_SendError2Router(*m,
                    "DeviceData_Authenticate_SysCallResp(), function DD_ServiceTypeString() failed.");
            if (GCFStruct_AppendIdentFV(resp, "service", svc) != 0)
                CDispatcher_SendError2Router(*m,
                    "DeviceData_Authenticate_SysCallResp(), function call GCFStruct_AppendIdentFV(service) failed.");
            ret = 0;
            if (CDispatcher_SendGCFStruct2Router(*m, resp) != 0) {
                ret = 1;
                CDispatcher_SendError2Router(*m,
                    "DeviceData_Authenticate_SysCallResp(), function call CDispatcher_SendGCFStruct2Router() failed.");
            }
        }
    }
    return ret;
}
