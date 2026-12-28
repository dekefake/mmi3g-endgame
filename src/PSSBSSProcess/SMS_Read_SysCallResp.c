/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
int GCFStruct_AppendIdentFV(void *resp, const char *ident, const char *fmt, ...) __asm__("GCFStruct_AppendIdentFV");
int GCFStruct_AppendIntFV(void *gcf, const char *ident, int value) __asm__("GCFStruct_AppendIntFV");
int CDispatcher_SendGCFStruct2Router(void *owner, void *resp) __asm__("CDispatcher_SendGCFStruct2Router");
int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int SmsResult_toStr(int result, const char **out) __asm__("FUN_080979d8");
int SmsBool_toStr(int v, const char **out) __asm__("FUN_08097a48");

int SMS_Read_SysCallResp(void **m, void *resp, int result, int objectId, int statusChange) __asm__("FUN_0809a324");

int SMS_Read_SysCallResp(void **m, void *resp, int result, int objectId, int statusChange)
{
    int ret = 1;
    const char *str = "SMS_RESULT_SYSTEM_ERROR";
    const char *b = "SMS_FALSE";

    if (m != 0) {
        if (resp == 0)
            CDispatcher_SendError2Router(*m, "SMS_Read_SysCallResp(), invalid parameter \"pRespGCFStruct\".");
        else {
            if (SmsResult_toStr(result, &str) != 0)
                CDispatcher_SendError2Router(*m, "SMS_Read_SysCallResp(), function SMS_SMSResultString() failed.");
            else if (SmsBool_toStr(statusChange, &b) != 0)
                CDispatcher_SendError2Router(*m, "SMS_Read_SysCallResp(), function SMS_BoolString() failed.");
            if (GCFStruct_AppendIdentFV(resp, "result", str) != 0) {
                ret = 1;
                CDispatcher_SendError2Router(*m,
                    "SMS_Read_SysCallResp(), function call GCFStruct_AppendIdentFV(result) failed.");
            } else if (GCFStruct_AppendIntFV(resp, "object_id", objectId) != 0) {
                ret = 1;
                CDispatcher_SendError2Router(*m,
                    "SMS_Read_SysCallResp(), function call GCFStruct_AppendIntFV(object_id) failed.");
            } else if (GCFStruct_AppendIdentFV(resp, "status_change", b) != 0) {
                ret = 1;
                CDispatcher_SendError2Router(*m,
                    "SMS_Read_SysCallResp(), function call GCFStruct_AppendIdentFV(status_change) failed.");
            } else {
                ret = 0;
                if (CDispatcher_SendGCFStruct2Router(*m, resp) != 0) {
                    ret = 1;
                    CDispatcher_SendError2Router(*m,
                        "SMS_Download_SysCallResp(), function call CDispatcher_SendGCFStruct2Router() failed.");
                }
            }
        }
    }
    return ret;
}
