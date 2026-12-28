/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int GCFStruct_AppendStringFV(void *gcf, const char *ident, const char *value) __asm__("GCFStruct_AppendStringFV");

struct VCardDynReq {
    void *owner;
    const char *value;
};

int sVCardDyn_PhoneCtrlGetInstProps_CallDataComposeFunc(void *pCallGCFStruct, void *pData) __asm__("FUN_080a00b0");

int sVCardDyn_PhoneCtrlGetInstProps_CallDataComposeFunc(void *pCallGCFStruct, void *pData)
{
    struct VCardDynReq *pReq = pData;
    int ret = 0;

    if (pReq == 0)
        ret = 2;
    else if (pCallGCFStruct == 0) {
        ret = 2;
        CDispatcher_SendError2Router(pReq->owner,
            "sVCardDyn_PhoneCtrlGetInstProps_CallDataComposeFunc(), invalid Parameter \"pCallGCFStruct\".");
    } else if (GCFStruct_AppendStringFV(pCallGCFStruct, "instance", pReq->value) != 0) {
        ret = 1;
        CDispatcher_SendError2Router(pReq->owner,
            "sVCardDyn_PhoneCtrlGetInstProps_CallDataComposeFunc(), GCFStruct_AppendIdentFV(instance) failed.");
    }
    return ret;
}
