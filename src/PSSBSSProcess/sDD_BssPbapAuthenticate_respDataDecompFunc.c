/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct DDResp {
    void *owner;
    int result;
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int GCFStruct_GetIdentifier(void *gcf, const char *ident, const char **out) __asm__("GCFStruct_GetIdentifier");
int DD_GetBssPbapResultID(const char *s, int *out) __asm__("FUN_08089d84");

int sDD_BssPbapAuthenticate_respDataDecompFunc(void *pRespGCFStruct, void *pData) __asm__("FUN_08089620");

int sDD_BssPbapAuthenticate_respDataDecompFunc(void *pRespGCFStruct, void *pData)
{
    struct DDResp *pResp = pData;
    int ret = 0;
    const char *result = 0;

    if (pRespGCFStruct == 0)
        ret = 2;
    else if (pResp == 0)
        ret = 2;
    else if (GCFStruct_GetIdentifier(pRespGCFStruct, "result", &result) != 0) {
        ret = 1;
        CDispatcher_SendError2Router(pResp->owner,
            "sDD_BssPbapAuthenticate_respDataDecompFunc(), function call GCFStruct_GetIdentifier(result) failed.");
    } else if (DD_GetBssPbapResultID(result, &pResp->result) != 0) {
        ret = 1;
        CDispatcher_SendError2Router(pResp->owner,
            "sDD_BssPbapAuthenticate_respDataDecompFunc(), function call DD_GetBssPbapResultID() failed.");
    }
    return ret;
}
