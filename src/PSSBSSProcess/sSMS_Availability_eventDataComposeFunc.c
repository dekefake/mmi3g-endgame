/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct SMSInst {
    void *owner;
};

struct SMSEvent {
    struct SMSInst *inst;
    int value;
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int GCFStruct_AppendIdentFV(void *gcf, const char *ident, const char *value) __asm__("GCFStruct_AppendIdentFV");
int SmsAvail_toStr(int v, const char **out) __asm__("FUN_08097b0c");

int sSMS_Availability_eventDataComposeFunc(void *pEvntGCFStruct, void *pData) __asm__("FUN_0809614c");

int sSMS_Availability_eventDataComposeFunc(void *pEvntGCFStruct, void *pData)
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
    else if (SmsAvail_toStr(pEvent->value, &str) == 1)
        CDispatcher_SendError2Router(pEvent->inst->owner,
            "sSMS_Availability_eventDataComposeFunc(), function call SMS_AvailabilityString().");
    else if (GCFStruct_AppendIdentFV(pEvntGCFStruct, "availability_state", str) != 0) {
        ret = 1;
        CDispatcher_SendError2Router(pEvent->inst->owner,
            "sSMS_Availability_eventDataComposeFunc(), function call GCFStruct_AppendStringFV() failed for availability_state.");
    }
    return ret;
}
