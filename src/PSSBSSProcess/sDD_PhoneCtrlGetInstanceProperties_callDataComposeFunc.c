/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct DD {
    void *owner;
};

struct DDReq {
    struct DD *dd;
    const char *instance;
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int GCFStruct_AppendStringFV(void *gcf, const char *ident, const char *value) __asm__("GCFStruct_AppendStringFV");

int sDD_PhoneCtrlGetInstanceProperties_callDataComposeFunc(void *pCallGCFStruct, void *pData) __asm__("FUN_08088b38");

int sDD_PhoneCtrlGetInstanceProperties_callDataComposeFunc(void *pCallGCFStruct, void *pData)
{
    struct DDReq *pReq = pData;
    int ret = 0;

    if (pReq == 0)
        ret = 2;
    else if (pReq->dd == 0)
        ret = 2;
    else if (pCallGCFStruct == 0) {
        ret = 2;
        CDispatcher_SendError2Router(pReq->dd->owner,
            "sDD_PhoneCtrlGetInstanceProperties_callDataComposeFunc(), invalid parameter \"pCallGCFStruct\".");
    } else if (GCFStruct_AppendStringFV(pCallGCFStruct, "instance", pReq->instance) != 0) {
        ret = 1;
        CDispatcher_SendError2Router(pReq->dd->owner,
            "sDD_PhoneCtrlGetInstanceProperties_callDataComposeFunc(), function call GCFStruct_AppendStringFV(instance) failed.");
    }
    return ret;
}
