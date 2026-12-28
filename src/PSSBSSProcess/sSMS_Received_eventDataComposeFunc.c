/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct SMSInst {
    void *owner;
};

struct SMSEvent {
    struct SMSInst *inst;
    int index;
    int storageType;
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int GCFStruct_AppendIdentFV(void *gcf, const char *ident, const char *value) __asm__("GCFStruct_AppendIdentFV");
int GCFStruct_AppendIntFV(void *gcf, const char *ident, int value) __asm__("GCFStruct_AppendIntFV");
int SmsStorage_toStr(int v, const char **out) __asm__("FUN_08097a80");

int sSMS_Received_eventDataComposeFunc(void *pEvntGCFStruct, void *pData) __asm__("FUN_08096240");

int sSMS_Received_eventDataComposeFunc(void *pEvntGCFStruct, void *pData)
{
    struct SMSEvent *pEvent = pData;
    int ret = 0;
    const char *str = 0;

    if (pEvntGCFStruct == 0)
        ret = 2;
    else if (pEvent == 0)
        ret = 2;
    else if (pEvent->inst == 0)
        ret = 2;
    else if (GCFStruct_AppendIntFV(pEvntGCFStruct, "index", pEvent->index) != 0) {
        ret = 1;
        CDispatcher_SendError2Router(pEvent->inst->owner,
            "sSMS_Received_eventDataComposeFunc(), function call GCFStruct_AppendIntFV() failed for index.");
    } else if (SmsStorage_toStr(pEvent->storageType, &str) == 1)
        CDispatcher_SendError2Router(pEvent->inst->owner,
            "sSMS_Received_eventDataComposeFunc(), function call SMS_StorageString().");
    else if (GCFStruct_AppendIdentFV(pEvntGCFStruct, "storage_type", str) != 0) {
        ret = 1;
        CDispatcher_SendError2Router(pEvent->inst->owner,
            "sSMS_Received_eventDataComposeFunc(), function call GCFStruct_AppendStringFV() failed for availability_state.");
    }
    return ret;
}
