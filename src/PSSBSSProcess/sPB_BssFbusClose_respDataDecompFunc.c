/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int GCFStruct_GetIdentifier(void *gcf, const char *key, const char **ident) __asm__("GCFStruct_GetIdentifier");
int BssFbus_fromStr(const char *s, int *out) __asm__("FUN_0805c688");

struct PBResp {
    void *owner;
    int result;
};

int sPB_BssFbusClose_respDataDecompFunc(void *pRespGCFStruct, struct PBResp *pResp) __asm__("FUN_0805adb4");

int sPB_BssFbusClose_respDataDecompFunc(void *pRespGCFStruct, struct PBResp *pResp)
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
            "sPB_BssFbusClose_respDataDecompFunc(), invalid parameter \"pRespGCFStruct\".");
    } else if (GCFStruct_GetIdentifier(pRespGCFStruct, "result", &result) != 0) {
        ret = 1;
        CDispatcher_SendError2Router(pResp->owner,
            "sPB_BssFbusClose_respDataDecompFunc(), GCFStruct_GetIdentifier(result) failed.");
    } else if (BssFbus_fromStr(result, &pResp->result) != 0) {
        ret = 1;
        CDispatcher_SendError2Router(pResp->owner,
            "sPB_BssFbusClose_respDataDecompFunc(), PB_BssFbusResultID() failed.");
    }
    asm volatile ("" : : "r" (busy));
    return ret;
}
