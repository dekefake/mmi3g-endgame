/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int GCFStruct_AppendStringFV(void *gcf, const char *ident, const char *value) __asm__("GCFStruct_AppendStringFV");
int GCFStruct_AppendIntFV(void *gcf, const char *ident, int value) __asm__("GCFStruct_AppendIntFV");
int GCFStruct_AppendIdentFV(void *gcf, const char *ident, const char *value) __asm__("GCFStruct_AppendIdentFV");

struct DDPhonebookInfo {
    char vendor[32];
    char model[32];
    int version;
};

struct DDReq {
    void *owner;
    struct DDPhonebookInfo *info;
    const char *service;
};

int sDD_DAGetPhonebookInfo_CallDataComposeFunc(void *pCallGCFStruct, void *pData) __asm__("FUN_08086bbc");

int sDD_DAGetPhonebookInfo_CallDataComposeFunc(void *pCallGCFStruct, void *pData)
{
    struct DDReq *pReq = pData;
    int ret = 0;
    register int busy asm ("r12");

    asm ("" : "=r" (busy));
    if (pReq == 0)
        ret = 2;
    else if (pCallGCFStruct == 0) {
        ret = 2;
        CDispatcher_SendError2Router(pReq->owner,
            "sDD_DAGetPhonebookInfo_CallDataComposeFunc(), invalid Parameter \"pCallGCFStruct\".");
    } else if (GCFStruct_AppendStringFV(pCallGCFStruct, "vendor", pReq->info->vendor) != 0) {
        ret = 1;
        CDispatcher_SendError2Router(pReq->owner,
            "sDD_DAGetPhonebookInfo_CallDataComposeFunc(), GCFStruct_AppendStringFV(vendor) failed.");
    } else if (GCFStruct_AppendStringFV(pCallGCFStruct, "model", pReq->info->model) != 0) {
        ret = 1;
        CDispatcher_SendError2Router(pReq->owner,
            "sDD_DAGetPhonebookInfo_CallDataComposeFunc(), GCFStruct_AppendStringFV(model) failed.");
    } else if (GCFStruct_AppendIntFV(pCallGCFStruct, "version", pReq->info->version) != 0) {
        ret = 1;
        CDispatcher_SendError2Router(pReq->owner,
            "sDD_DAGetPhonebookInfo_CallDataComposeFunc(), GCFStruct_AppendIntFV(version) failed.");
    } else if (({ int r_ = GCFStruct_AppendIdentFV(pCallGCFStruct, "service",
        pReq->service); asm volatile ("" : : "r" (busy)); r_; }) != 0) {
        ret = 1;
        CDispatcher_SendError2Router(pReq->owner,
            "sDD_DAGetPhonebookInfo_CallDataComposeFunc(), GCFStruct_AppendIdentFV(service) failed.");
    }
    return ret;
}
