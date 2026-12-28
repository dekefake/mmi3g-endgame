/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int GCFStruct_AppendStringFV(void *gcf, const char *ident, const char *value) __asm__("GCFStruct_AppendStringFV");
int GCFStruct_AppendIntFV(void *gcf, const char *ident, int value) __asm__("GCFStruct_AppendIntFV");

struct DDPhonebookInfo {
    char vendor[32];
    char model[32];
    int version;
};

struct DDReq {
    void *owner;
    struct DDPhonebookInfo *info;
};

int sDD_DASelectModel_callDataComposeFunc(void *pCallGCFStruct, void *pData) __asm__("FUN_08085ed0");

int sDD_DASelectModel_callDataComposeFunc(void *pCallGCFStruct, void *pData)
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
            "sDD_DASelectModel_callDataComposeFunc(), invalid parameter \"pCallGCFStruct\".");
    } else if (GCFStruct_AppendStringFV(pCallGCFStruct, "vendor", pReq->info->vendor) != 0) {
        ret = 1;
        CDispatcher_SendError2Router(pReq->owner,
            "sDD_DASelectModel_callDataComposeFunc(), GCFStruct_AppendIdentFV(vendor) failed.");
    } else if (GCFStruct_AppendStringFV(pCallGCFStruct, "model", pReq->info->model) != 0) {
        ret = 1;
        CDispatcher_SendError2Router(pReq->owner,
            "sDD_DASelectModel_callDataComposeFunc(), GCFStruct_AppendIdentFV(model) failed.");
    } else if (({ int r_ = GCFStruct_AppendIntFV(pCallGCFStruct, "version",
        pReq->info->version); asm volatile ("" : : "r" (busy)); r_; }) != 0) {
        ret = 1;
        CDispatcher_SendError2Router(pReq->owner,
            "sDD_DASelectModel_callDataComposeFunc(), GCFStruct_AppendIntFV(version) failed.");
    }
    return ret;
}
