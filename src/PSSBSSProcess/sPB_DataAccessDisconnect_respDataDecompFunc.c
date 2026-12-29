/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int GCFStruct_GetIdentifier(void *gcf, const char *key, const char **ident) __asm__("GCFStruct_GetIdentifier");
int DaResult_fromStr(const char *s, int *out) __asm__("FUN_0805c634");

struct PBResp {
    void *owner;
    int result;
};

int sPB_DataAccessDisconnect_respDataDecompFunc(void *pRespGCFStruct, void *pData) __asm__("FUN_0805a9cc");

int sPB_DataAccessDisconnect_respDataDecompFunc(void *pRespGCFStruct, void *pData)
{
    struct PBResp *pResp = pData;
    int ret = 0;
    const char *result = 0;

    if (pResp == 0)
        ret = 2;
    else if (pRespGCFStruct == 0) {
        ret = 2;
        CDispatcher_SendError2Router(pResp->owner,
            "sPB_DataAccessDisconnect_respDataDecompFunc(), invalid parameter \"pRespGCFStruct\".");
    } else if (GCFStruct_GetIdentifier(pRespGCFStruct, "result", &result) != 0) {
        ret = 1;
        CDispatcher_SendError2Router(pResp->owner,
            "sPB_DataAccessDisconnect_respDataDecompFunc(), function call GCFStruct_GetIdentifier(result) failed.");
    } else if (DaResult_fromStr(result, &pResp->result) == 1) {
        ret = 1;
        CDispatcher_SendError2Router(pResp->owner,
            "sPB_DataAccessDisconnect_respDataDecompFunc(), function call PB_DataAccessResultID() failed.");
    }
    return ret;
}
