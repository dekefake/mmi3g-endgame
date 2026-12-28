/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int GCFStruct_AppendIntFV(void *gcf, const char *ident, int value) __asm__("GCFStruct_AppendIntFV");

struct PBInst {
    void *owner;
};

struct PBEvent {
    struct PBInst *inst;
    int value;
};

int sPB_EntriesAvailability_eventDataComposeFunc(void *pEvntGCFStruct, void *pData) __asm__("FUN_0805954c");

int sPB_EntriesAvailability_eventDataComposeFunc(void *pEvntGCFStruct, void *pData)
{
    struct PBEvent *pEvent = pData;
    int ret = 0;

    if (pEvntGCFStruct == 0)
        ret = 2;
    else if (pEvent == 0)
        ret = 2;
    else if (pEvent->inst == 0)
        ret = 2;
    else if (GCFStruct_AppendIntFV(pEvntGCFStruct, "count", pEvent->value) != 0) {
        ret = 1;
        CDispatcher_SendError2Router(pEvent->inst->owner,
            "sPB_EntriesAvailability_eventDataComposeFunc(), function call GCFStruct_AppendStringFV() failed for count.");
    }
    return ret;
}
