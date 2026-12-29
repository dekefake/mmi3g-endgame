/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct SMS {
    void *owner;
};

struct SMS_property {
    int storage;
    int usedSize;
    int totalSize;
    int accessType;
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int CDispatcher_SendGCFStruct2Router(void *owner, void *gcf) __asm__("CDispatcher_SendGCFStruct2Router");
int SmsResult_toStr(int result, const char **out) __asm__("FUN_080979d8");
int SmsAccess_toStr(int v, const char **out) __asm__("FUN_08097ad4");
int GCFStruct_InitListFV(void **list, const char *name) __asm__("GCFStruct_InitListFV");
int GCFStruct_AppendIdentListFV(void *list, const char *ident) __asm__("GCFStruct_AppendIdentListFV");
int GCFStruct_AppendIntListFV(void *list, int value) __asm__("GCFStruct_AppendIntListFV");
int GCFStruct_AppendFV(void *gcf, void *list) __asm__("GCFStruct_AppendFV");
int GCFStruct_AppendIdentFV(void *gcf, const char *ident, const char *value) __asm__("GCFStruct_AppendIdentFV");

int SMS_GetProperties_SysCallResp(struct SMS *m, void *pCallGCFStruct, int result,
                                  struct SMS_property *smsProperties, const unsigned int count)
    __asm__("FUN_08098c40");

int SMS_GetProperties_SysCallResp(struct SMS *m, void *pCallGCFStruct, int result,
                                  struct SMS_property *smsProperties, const unsigned int count)
{
    int ret = 0;
    const char *str = 0;
    const char *resultStr = 0;
    void *access = 0;
    void *total = 0;
    void *used = 0;
    unsigned int i;

    if (m == 0)
        ret = 1;
    else if (pCallGCFStruct == 0) {
        ret = 1;
        CDispatcher_SendError2Router(m->owner,
            "SMS_GetProperties_SysCallResp(), invalid parameter \"pCallGCFStruct\".");
    } else {
        if (SmsResult_toStr(result, &resultStr) != 0) {
            ret = 1;
            CDispatcher_SendError2Router(m->owner,
                "SMS_GetProperties_SysCallResp(), function SMS_SMSResultString() failed.");
        } else if (GCFStruct_InitListFV(&access, "access_type") != 0) {
            ret = 1;
            CDispatcher_SendError2Router(m->owner,
                "SMS_GetProperties_SysCallResp(), function call GCFStruct_InitListFV(access_type) failed");
        } else if (GCFStruct_InitListFV(&total, "total_size") != 0) {
            ret = 1;
            CDispatcher_SendError2Router(m->owner,
                "SMS_GetProperties_SysCallResp(), function call GCFStruct_InitListFV(total_size) failed");
        } else if (GCFStruct_InitListFV(&used, "used_size") != 0) {
            ret = 1;
            CDispatcher_SendError2Router(m->owner,
                "SMS_GetProperties_SysCallResp(), function call GCFStruct_InitListFV(used_size) failed");
        } else {
            if (result == 1) {
                if (smsProperties == 0) {
                    ret = 1;
                    CDispatcher_SendError2Router(m->owner,
                        "SMS_GetProperties_SysCallResp(), invalid parameter \"smsProperties\".");
                } else {
                    for (i = ret; i < count; i++) {
                        if (SmsAccess_toStr(smsProperties[i].accessType, &str) != 0) {
                            i = count;
                            ret = 1;
                            CDispatcher_SendError2Router(m->owner,
                                "SMS_GetProperties_SysCallResp(), function SMS_AccessTypeString() failed.");
                        } else if (GCFStruct_AppendIdentListFV(access, str) != 0) {
                            i = count;
                            ret = 1;
                            CDispatcher_SendError2Router(m->owner,
                                "SMS_GetProperties_SysCallResp(), function call GCFStruct_AppendIdentListFV() failed");
                        } else if (GCFStruct_AppendIntListFV(total, smsProperties[i].totalSize) != 0
                                   || GCFStruct_AppendIntListFV(used, smsProperties[i].usedSize) != 0) {
                            i = count;
                            ret = 1;
                            CDispatcher_SendError2Router(m->owner,
                                "SMS_GetProperties_SysCallResp(), function call GCFStruct_AppendIntListFV() failed");
                        }
                    }
                }
            }
            if (GCFStruct_AppendFV(pCallGCFStruct, access) != 0) {
                ret = 1;
                CDispatcher_SendError2Router(m->owner,
                    "SMS_GetProperties_SysCallResp(), function call GCFStruct_AppendFV() failed");
            } else if (GCFStruct_AppendFV(pCallGCFStruct, total) != 0 || GCFStruct_AppendFV(pCallGCFStruct, used) != 0) {
                ret = 1;
                CDispatcher_SendError2Router(m->owner,
                    "SMS_GetProperties_SysCallResp(), function call GCFStruct_AppendFV() failed");
            }
        }
        if (ret == 1)
            resultStr = "SMS_RESULT_SYSTEM_ERROR";
        if (GCFStruct_AppendIdentFV(pCallGCFStruct, "result", resultStr) != 0) {
            ret = 1;
            CDispatcher_SendError2Router(m->owner,
                "SMS_GetProperties_SysCallResp(), function call GCFStruct_AppendIdentFV(result) failed");
        } else {
            ret = 0;
            if (CDispatcher_SendGCFStruct2Router(m->owner, pCallGCFStruct) != 0) {
                ret = 1;
                CDispatcher_SendError2Router(m->owner,
                    "SMS_GetProperties_SysCallResp(), function call CDispatcher_SendGCFStruct2Router() failed");
            }
        }
    }
    return ret;
}
