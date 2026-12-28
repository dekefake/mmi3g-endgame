/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct VCardDynInst {
    void *owner;
};

struct VCardDynEvent {
    struct VCardDynInst *inst;
    int info;
    int nOfVcards;
    int nOfUnknown;
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int GCFStruct_AppendIdentFV(void *gcf, const char *ident, const char *value) __asm__("GCFStruct_AppendIdentFV");
int GCFStruct_AppendIntFV(void *gcf, const char *ident, int value) __asm__("GCFStruct_AppendIntFV");
int VcardImport_toStr(int v, const char **out) __asm__("FUN_080a0810");

int sVCardDyn_ImportCompleted_eventDataComposeFunc(void *pEvntGCFStruct, void *pData) __asm__("FUN_0809f338");

int sVCardDyn_ImportCompleted_eventDataComposeFunc(void *pEvntGCFStruct, void *pData)
{
    struct VCardDynEvent *pEvent = pData;
    int ret = 0;
    const char *str = 0;

    if (pEvntGCFStruct == 0)
        ret = 2;
    else if (pEvent == 0)
        ret = 2;
    else if (pEvent->inst == 0)
        ret = 2;
    else if (VcardImport_toStr(pEvent->info, &str) == 1) {
        ret = 1;
        CDispatcher_SendError2Router(pEvent->inst->owner,
            "VCardDyn_ImportCompleted_Event(), function call VCardDyn_ImportCompleteInfoString() failed.");
    } else if (GCFStruct_AppendIdentFV(pEvntGCFStruct, "info", str) != 0) {
        ret = 1;
        CDispatcher_SendError2Router(pEvent->inst->owner,
            "sVCardDyn_ImportCompleted_eventDataComposeFunc(), function call GCFStruct_AppendIdentFV(info) failed .");
    } else if (GCFStruct_AppendIntFV(pEvntGCFStruct, "n_of_vcards", pEvent->nOfVcards) != 0) {
        ret = 1;
        CDispatcher_SendError2Router(pEvent->inst->owner,
            "sVCardDyn_ImportCompleted_eventDataComposeFunc(), function call GCFStruct_AppendIntFV(n_of_vcards) failed .");
    } else if (GCFStruct_AppendIntFV(pEvntGCFStruct, "n_of_unknown", pEvent->nOfUnknown) != 0) {
        ret = 1;
        CDispatcher_SendError2Router(pEvent->inst->owner,
            "sVCardDyn_ImportCompleted_eventDataComposeFunc(), function call GCFStruct_AppendIntFV(n_of_unknown) failed .");
    }
    return ret;
}
