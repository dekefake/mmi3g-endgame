/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct DDInst {
    void *owner;
};

struct DDEvent {
    struct DDInst *inst;
    int storageType;
    int deviceId;
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int GCFStruct_AppendIdentFV(void *gcf, const char *ident, const char *value) __asm__("GCFStruct_AppendIdentFV");
int GCFStruct_AppendIntFV(void *gcf, const char *ident, int value) __asm__("GCFStruct_AppendIntFV");
int DdStorage_toStr(int v, const char **out) __asm__("FUN_08089b70");

int sDD_SimuCallstackChanged_eventDataComposeFunc(void *pEvntGCFStruct, void *pData) __asm__("FUN_08087f50");

int sDD_SimuCallstackChanged_eventDataComposeFunc(void *pEvntGCFStruct, void *pData)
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
    else if (DdStorage_toStr(pEvent->storageType, &str) == 1) {
        ret = 1;
        CDispatcher_SendError2Router(pEvent->inst->owner,
            "sDD_SimuCallstackChanged_eventDataComposeFunc(), function call DD_StorageTypeString() failed .");
    } else if (GCFStruct_AppendIdentFV(pEvntGCFStruct, "storage_type", str) != 0)
        CDispatcher_SendError2Router(pEvent->inst->owner,
            "sDD_SimuCallstackChanged_eventDataComposeFunc(), function call GCFStruct_AppendIdentFV(storage_type) failed .");
    else if (GCFStruct_AppendIntFV(pEvntGCFStruct, "device_id", pEvent->deviceId) != 0) {
        ret = 1;
        CDispatcher_SendError2Router(pEvent->inst->owner,
            "sDD_SimuCallstackChanged_eventDataComposeFunc(), function call GCFStruct_AppendIntFV(device_id) failed .");
    }
    return ret;
}
