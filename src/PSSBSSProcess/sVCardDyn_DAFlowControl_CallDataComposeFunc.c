/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int GCFStruct_AppendStringFV(void *gcf, const char *ident, const char *value) __asm__("GCFStruct_AppendStringFV");
int VCardDyn_GetDAFlowControlString(int state, const char **out) __asm__("FUN_080a0ac4");

struct VCardDynReq {
    void *owner;
    int state;
};

int sVCardDyn_DAFlowControl_CallDataComposeFunc(void *pCallGCFStruct, void *pData) __asm__("FUN_0809fe90");

int sVCardDyn_DAFlowControl_CallDataComposeFunc(void *pCallGCFStruct0, void *pData)
{
    register void *pCallGCFStruct __asm__("r10") = pCallGCFStruct0;
    struct VCardDynReq *pReq = pData;
    int ret = 0;
    register int busy asm ("r11");

    asm ("" : "=r" (busy));
    const char *str = 0;

    if (pReq == 0)
        ret = 2;
    else if (pCallGCFStruct == 0) {
        ret = 2;
        CDispatcher_SendError2Router(pReq->owner,
            "sVCardDyn_DAFlowControl_CallDataComposeFunc(), invalid Parameter \"pCallGCFStruct\".");
    } else if (VCardDyn_GetDAFlowControlString(pReq->state, &str) == 1) {
        ret = 1;
        CDispatcher_SendError2Router(pReq->owner,
            "sVCardDyn_DAFlowControl_CallDataComposeFunc(), VCardDyn_GetDAFlowControlString() failed.");
    } else if (({ int r_ = GCFStruct_AppendStringFV(pCallGCFStruct, "fc_state",
        str); asm volatile ("" : : "r" (busy)); r_; }) != 0) {
        ret = 1;
        CDispatcher_SendError2Router(pReq->owner,
            "sVCardDyn_DAFlowControl_CallDataComposeFunc(), GCFStruct_AppendIdentFV(fc_state) failed.");
    }
    return ret;
}
