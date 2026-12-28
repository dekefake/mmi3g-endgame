/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int GCFStruct_GetIdentifier(void *gcf, const char *key, const char **ident) __asm__("GCFStruct_GetIdentifier");
int BssOppclient_fromStr(const char *s, int *out) __asm__("FUN_080a0970");

struct VCardDynResp {
    void *owner;
    int result;
};

int sVCardDyn_BssOppClientDisconnect_respDataDecompFunc(void *pRespGCFStruct, struct VCardDynResp *pResp) __asm__("FUN_0809f7cc");

int sVCardDyn_BssOppClientDisconnect_respDataDecompFunc(void *pRespGCFStruct, struct VCardDynResp *pResp)
{
    int ret = 0;
    int busy;

    asm ("" : "=r" (busy));
    const char *result = 0;

    if (pResp == 0)
        ret = 2;
    else if (pRespGCFStruct == 0) {
        ret = 2;
        CDispatcher_SendError2Router(pResp->owner,
            "sVCardDyn_BssOppClientDisconnect_respDataDecompFunc(), invalid parameter \"pRespGCFStruct\".");
    } else if (GCFStruct_GetIdentifier(pRespGCFStruct, "result", &result) != 0) {
        ret = 1;
        CDispatcher_SendError2Router(pResp->owner,
            "sVCardDyn_BssOppClientDisconnect_respDataDecompFunc(), function call GCFStruct_GetIdentifier(result) failed.");
    } else if (BssOppclient_fromStr(result, &pResp->result) != 0) {
        ret = 1;
        CDispatcher_SendError2Router(pResp->owner,
            "sVCardDyn_BssOppClientDisconnect_respDataDecompFunc(), function call VCard_BssOppResultID() failed.");
    }
    asm volatile ("" : : "r" (busy));
    return ret;
}
