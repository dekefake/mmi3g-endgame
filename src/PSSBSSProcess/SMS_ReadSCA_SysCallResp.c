/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
int GCFStruct_AppendIdentFV(void *resp, const char *ident, const char *fmt, ...) __asm__("GCFStruct_AppendIdentFV");
int GCFStruct_AppendIntFV(void *gcf, const char *ident, int value) __asm__("GCFStruct_AppendIntFV");
int GCFStruct_AppendStringFV(void *gcf, const char *ident, const char *value) __asm__("GCFStruct_AppendStringFV");
int CDispatcher_SendGCFStruct2Router(void *owner, void *resp) __asm__("CDispatcher_SendGCFStruct2Router");
int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int SmsResult_toStr(int result, const char **out) __asm__("FUN_080979d8");

int SMS_ReadSCA_SysCallResp(void **m, void *resp, int result, const char *number, int numberType) __asm__("FUN_0809944c");

int SMS_ReadSCA_SysCallResp(void **m, void *resp, int result, const char *number, int numberType)
{
    int ret = 0;
    const char *str = "SMS_RESULT_SYSTEM_ERROR";

    if (m == 0)
        ret = 1;
    else if (resp == 0) {
        ret = 1;
        CDispatcher_SendError2Router(*m, "SMS_ReadSCA_SysCallResp(), invalid parameter \"pRespGCFStruct\".");
    } else {
        if (number == 0)
            number = "";
        if (GCFStruct_AppendStringFV(resp, "number", number) != 0) {
            ret = 1;
            CDispatcher_SendError2Router(*m,
                "SMS_ReadSCA_SysCallResp(), function call GCFStruct_AppendStringFV(number) failed.");
        } else if (GCFStruct_AppendIntFV(resp, "number_type", numberType) != 0) {
            ret = 1;
            CDispatcher_SendError2Router(*m,
                "SMS_ReadSCA_SysCallResp(), function call GCFStruct_AppendIntFV(number_type) failed.");
        } else if (SmsResult_toStr(result, &str) != 0) {
            ret = 1;
            CDispatcher_SendError2Router(*m, "SMS_ReadSCA_SysCallResp(), function SMS_SMSResultString() failed.");
        } else if (GCFStruct_AppendIdentFV(resp, "result", str) != 0) {
            ret = 1;
            CDispatcher_SendError2Router(*m,
                "SMS_ReadSCA_SysCallResp(), function call GCFStruct_AppendIdentFV(result) failed.");
        } else if (CDispatcher_SendGCFStruct2Router(*m, resp) != 0) {
            ret = 1;
            CDispatcher_SendError2Router(*m,
                "SMS_ReadSCA_SysCallResp(), function call CDispatcher_SendGCFStruct2Router() failed.");
        }
    }
    return ret;
}
