/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int GCFStruct_GetIdentifier(void *gcf, const char *key, const char **ident) __asm__("GCFStruct_GetIdentifier");
int BssFbus_fromStr(const char *s, int *out) __asm__("FUN_08089cdc");

struct DDResp {
    void *owner;
    int result;
};

int sDD_BssFbusClose_respDataDecompFunc(void *pRespGCFStruct, struct DDResp *pResp) __asm__("FUN_08086514");

int sDD_BssFbusClose_respDataDecompFunc(void *pRespGCFStruct, struct DDResp *pResp)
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
            "sDD_BssFbusClose_respDataDecompFunc(), invalid parameter \"pRespGCFStruct\".");
    } else if (GCFStruct_GetIdentifier(pRespGCFStruct, "result", &result) != 0) {
        ret = 1;
        CDispatcher_SendError2Router(pResp->owner,
            "sDD_BssFbusClose_respDataDecompFunc(), GCFStruct_GetIdentifier(result) failed.");
    } else if (BssFbus_fromStr(result, &pResp->result) != 0) {
        ret = 1;
        CDispatcher_SendError2Router(pResp->owner,
            "sDD_BssFbusClose_respDataDecompFunc(), DD_BssFbusResultID() failed.");
    }
    asm volatile ("" : : "r" (busy));
    return ret;
}
