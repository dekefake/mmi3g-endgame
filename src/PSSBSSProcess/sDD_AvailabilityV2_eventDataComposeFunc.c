/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct DDInst {
    void *owner;
};

struct DDEvent {
    struct DDInst *inst;
    int value;
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int GCFStruct_AppendIdentFV(void *gcf, const char *ident, const char *value) __asm__("GCFStruct_AppendIdentFV");
int DdAvail_toStr(int v, const char **out) __asm__("FUN_08089be0");

int sDD_AvailabilityV2_eventDataComposeFunc(void *pEvntGCFStruct, void *pData) __asm__("FUN_08084bb8");

int sDD_AvailabilityV2_eventDataComposeFunc(void *pEvntGCFStruct, void *pData)
{
    struct DDEvent *pEvent = pData;
    int ret = 0;
    const char *str = 0;

    if (pEvntGCFStruct == 0)
        ret = 2;
    else if (pEvent == 0)
        ret = 2;
    else if (pEvent->inst == 0)
        ret = 2;
    else if (DdAvail_toStr(pEvent->value, &str) == 1)
        CDispatcher_SendError2Router(pEvent->inst->owner,
            "sDD_AvailabilityV2_eventDataComposeFunc(), function call DD_AvailabilityString().");
    else if (GCFStruct_AppendIdentFV(pEvntGCFStruct, "availability_state", str) != 0) {
        ret = 1;
        CDispatcher_SendError2Router(pEvent->inst->owner,
            "sDD_AvailabilityV2_eventDataComposeFunc(), function call GCFStruct_AppendStringFV() failed for availability_state.");
    }
    return ret;
}
