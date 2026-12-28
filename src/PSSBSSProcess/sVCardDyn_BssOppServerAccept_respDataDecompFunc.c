/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct VCResp {
    void *owner;
    int handle;
    int result;
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int GCFStruct_GetInteger(void *gcf, const char *key, int **value) __asm__("GCFStruct_GetInteger");
int GCFStruct_GetIdentifier(void *gcf, const char *ident, const char **out) __asm__("GCFStruct_GetIdentifier");
int BssOppserver_fromStr(const char *s, int *out) __asm__("FUN_080a07a0");

int sVCardDyn_BssOppServerAccept_respDataDecompFunc(void *pRespGCFStruct, void *pData) __asm__("FUN_0809ee0c");

int sVCardDyn_BssOppServerAccept_respDataDecompFunc(void *pRespGCFStruct, void *pData)
{
    struct VCResp *pResp = pData;
    int ret = 0;
    const char *result = 0;
    int *handle = 0;

    if (pResp == 0)
        ret = 2;
    else if (pRespGCFStruct == 0) {
        ret = 2;
        CDispatcher_SendError2Router(pResp->owner,
            "sVCardDyn_BssOppServerAccept_respDataDecompFunc(), invalid parameter \"pRespGCFStruct\".");
    } else if (GCFStruct_GetInteger(pRespGCFStruct, "handle", &handle) != 0) {
        ret = 1;
        CDispatcher_SendError2Router(pResp->owner,
            "sVCardDyn_BssOppServerAccept_respDataDecompFunc(), function call GCFStruct_GetIdentifier(handle) failed.");
    } else if (GCFStruct_GetIdentifier(pRespGCFStruct, "result", &result) != 0) {
        ret = 1;
        CDispatcher_SendError2Router(pResp->owner,
            "sVCardDyn_BssOppServerAccept_respDataDecompFunc(), function call GCFStruct_GetIdentifier(result) failed.");
    } else if (BssOppserver_fromStr(result, &pResp->result) != 0) {
        ret = 1;
        CDispatcher_SendError2Router(pResp->owner,
            "sVCardDyn_BssOppServerAccept_respDataDecompFunc(), function call VCard_BssOppResultID() failed.");
    } else
        pResp->handle = *handle;
    return ret;
}
