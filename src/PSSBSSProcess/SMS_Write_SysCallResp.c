/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
int GCFStruct_AppendIdentFV(void *resp, const char *ident, const char *fmt, ...) __asm__("GCFStruct_AppendIdentFV");
int CDispatcher_SendGCFStruct2Router(void *owner, void *resp) __asm__("CDispatcher_SendGCFStruct2Router");
int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int SmsResult_toStr(int result, const char **out) __asm__("FUN_080979d8");

int SMS_Write_SysCallResp(void **m, void *resp, int result) __asm__("FUN_08098e40");

int SMS_Write_SysCallResp(void **m, void *resp, int result)
{
    int ret = 1;
    const char *str = "SMS_RESULT_SYSTEM_ERROR";

    if (m != 0) {
        if (resp == 0)
            CDispatcher_SendError2Router(*m, "SMS_Write_SysCallResp(), invalid parameter \"pRespGCFStruct\".");
        else {
            if (SmsResult_toStr(result, &str) != 0)
                CDispatcher_SendError2Router(*m, "SMS_Write_SysCallResp(), function SMS_SMSResultString() failed.");
            else if (GCFStruct_AppendIdentFV(resp, "result", str) != 0)
                CDispatcher_SendError2Router(*m,
                    "SMS_Write_SysCallResp(), function call GCFStruct_AppendIdentFV(result) failed.");
            ret = 0;
            if (CDispatcher_SendGCFStruct2Router(*m, resp) != 0) {
                ret = 1;
                CDispatcher_SendError2Router(*m,
                    "SMS_Write_SysCallResp(), function call CDispatcher_SendGCFStruct2Router() failed.");
            }
        }
    }
    return ret;
}
