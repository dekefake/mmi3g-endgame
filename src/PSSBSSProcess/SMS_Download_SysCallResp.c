/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct SMS {
    void *owner;
    char pad04[0x10c - 0x04];
    int simState;
};

int GCFStruct_AppendIdentFV(void *resp, const char *ident, const char *fmt, ...) __asm__("GCFStruct_AppendIdentFV");
int GCFStruct_InitListFV(void **list, const char *ident) __asm__("GCFStruct_InitListFV");
int GCFStruct_AppendIdentListFV(void *list, const char *ident) __asm__("GCFStruct_AppendIdentListFV");
int GCFStruct_AppendFV(void *gcf, void *list) __asm__("GCFStruct_AppendFV");
int CDispatcher_SendGCFStruct2Router(void *owner, void *resp) __asm__("CDispatcher_SendGCFStruct2Router");
int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int SmsResult_toStr(int result, const char **out) __asm__("FUN_080979d8");
int SmsStorageInfo_toStr(int v, const char **out) __asm__("FUN_08097b98");

int SMS_Download_SysCallResp(struct SMS *m, void *resp, int result, int *infos, unsigned int count) __asm__("FUN_08099660");

int SMS_Download_SysCallResp(struct SMS *m, void *resp, int result, int *infos, const unsigned int count)
{
    int ret = 0;
    const char *str = "SMS_RESULT_SYSTEM_ERROR";
    const char *info = 0;
    void *list = 0;
    unsigned int i = 0;

    ret = 1;

    if (m != 0) {
        if (resp == 0)
            CDispatcher_SendError2Router(m->owner, "SMS_Download_SysCallResp(), invalid parameter \"pRespGCFStruct\".");
        else {
            if (SmsResult_toStr(result, &str) != 0)
                CDispatcher_SendError2Router(m->owner,
                    "SMS_Download_SysCallResp(), function SMS_SMSResultString() failed.");
            if (infos == 0) {
                str = "SMS_RESULT_SYSTEM_ERROR";
                CDispatcher_SendError2Router(m->owner,
                    "SMS_Download_SysCallResp(), invalid parameter \"pDownloadStorageInfo\".");
            } else if (GCFStruct_InitListFV(&list, "storage_type_info") != 0) {
                str = "SMS_RESULT_SYSTEM_ERROR";
                CDispatcher_SendError2Router(m->owner,
                    "SMS_Download_SysCallResp(), function call GCFStruct_InitListFV(storage_type_info) failed.");
            } else if (m->simState != 2) {
                str = "SMS_RESULT_NOT_ALLOWED";
                CDispatcher_SendError2Router(m->owner,
                    "SMS_Download_SysCallResp(), downloading data isn't currently available because SIM state ready isn't signaled.");
            } else {
                for (; i < count; i++) {
                    if (SmsStorageInfo_toStr(infos[i], &info) != 0) {
                        i = count;
                        str = "SMS_RESULT_SYSTEM_ERROR";
                        CDispatcher_SendError2Router(m->owner,
                            "SMS_Download_SysCallResp(), function call SMS_GetDownloadStorageInfoString() failed.");
                    } else if (GCFStruct_AppendIdentListFV(list, info) != 0) {
                        i = count;
                        str = "SMS_RESULT_SYSTEM_ERROR";
                        CDispatcher_SendError2Router(m->owner,
                            "SMS_Download_SysCallResp(), function call GCFStruct_AppendIdentListFV() failed.");
                    }
                }
                if (GCFStruct_AppendFV(resp, list) != 0) {
                    str = "SMS_RESULT_SYSTEM_ERROR";
                    CDispatcher_SendError2Router(m->owner,
                        "SMS_Download_SysCallResp(), function call GCFStruct_AppendFV() failed.");
                }
            }
            if (GCFStruct_AppendIdentFV(resp, "result", str) != 0)
                CDispatcher_SendError2Router(m->owner,
                    "SMS_Download_SysCallResp(), function call GCFStruct_AppendIdentFV(result) failed.");
            ret = 0;
            if (CDispatcher_SendGCFStruct2Router(m->owner, resp) != 0) {
                ret = 1;
                CDispatcher_SendError2Router(m->owner,
                    "SMS_Download_SysCallResp(), function call CDispatcher_SendGCFStruct2Router() failed.");
            }
        }
    }
    __asm__ volatile ("" : : "r"(ret));
    return ret;
}
