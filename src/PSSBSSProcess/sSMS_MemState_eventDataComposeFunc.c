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
int SmsMemstate_toStr(int v, const char **out) __asm__("FUN_08097c08");

int sSMS_MemState_eventDataComposeFunc(void *pEvntGCFStruct, void *pData) __asm__("FUN_080976bc");

int sSMS_MemState_eventDataComposeFunc(void *pEvntGCFStruct, void *pData)
{
    struct SMSEvent *pEvent = pData;
    int ret = 0;
    const char *str;

    if (pEvntGCFStruct == 0)
        ret = 2;
    else if (pEvent == 0)
        ret = 2;
    else if (pEvent->inst == 0)
        ret = 2;
    else if (SmsMemstate_toStr(pEvent->value, &str) != 0) {
        ret = 1;
        CDispatcher_SendError2Router(pEvent->inst->owner,
            "sSMS_MemState_eventDataComposeFunc(), function call SMS_MemStateString() failed.");
    }
    else if (GCFStruct_AppendIdentFV(pEvntGCFStruct, "state", str) != 0) {
        ret = 1;
        CDispatcher_SendError2Router(pEvent->inst->owner,
            "sSMS_MemState_eventDataComposeFunc(), function call GCFStruct_AppendIntFV() failed for state.");
    }
    return ret;
}
