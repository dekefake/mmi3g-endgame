/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int GCFStruct_AppendIntFV(void *gcf, const char *ident, int value) __asm__("GCFStruct_AppendIntFV");

struct VCardDynInst {
    void *owner;
};

struct VCardDynEvent {
    struct VCardDynInst *inst;
    int value;
};

int sVCardDyn_VCardSent_eventDataComposeFunc(void *pEvntGCFStruct, void *pData) __asm__("FUN_0809fce0");

int sVCardDyn_VCardSent_eventDataComposeFunc(void *pEvntGCFStruct, void *pData)
{
    struct VCardDynEvent *pEvent = pData;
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
            "sVCardDyn_VCardSent_eventDataComposeFunc(), function call GCFStruct_AppendIntFV(count) failed .");
    }
    return ret;
}
