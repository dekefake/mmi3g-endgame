/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int GCFStruct_GetIdentifier(void *gcf, const char *key, const char **ident) __asm__("GCFStruct_GetIdentifier");
int GCFStruct_GetInteger(void *gcf, const char *key, int **value) __asm__("GCFStruct_GetInteger");
int PB_BssFbusResultID(const char *s, int *out) __asm__("FUN_0805c688");

struct PBResp {
    void *owner;
    int handle;
    int result;
};

int sPB_BssFbusOpen_respDataDecompFunc(void *pRespGCFStruct, void *pData) __asm__("FUN_0805abcc");

int sPB_BssFbusOpen_respDataDecompFunc(void *pRespGCFStruct, void *pData)
{
    struct PBResp *pResp = pData;
    int *handle = 0;
    int ret = 0;
    register int busy asm ("r11");

    asm ("" : "=r" (busy));
    const char *result = 0;

    if (pResp == 0)
        ret = 2;
    else if (pRespGCFStruct == 0) {
        ret = 2;
        CDispatcher_SendError2Router(pResp->owner,
            "sPB_BssFbusOpen_respDataDecompFunc(), invalid parameter \"pRespGCFStruct\".");
    } else if (GCFStruct_GetIdentifier(pRespGCFStruct, "result", &result) != 0) {
        ret = 1;
        CDispatcher_SendError2Router(pResp->owner,
            "sPB_BssFbusOpen_respDataDecompFunc(), GCFStruct_GetIdentifier() failed.");
    } else if (PB_BssFbusResultID(result, &pResp->result) != 0) {
        ret = 1;
        CDispatcher_SendError2Router(pResp->owner,
            "sPB_BssFbusOpen_respDataDecompFunc(), PB_BssFbusResultID() failed.");
    } else if (({ int r_ = GCFStruct_GetInteger(pRespGCFStruct, "handle",
        &handle); asm volatile ("" : : "r" (busy)); r_; }) != 0) {
        ret = 1;
        CDispatcher_SendError2Router(pResp->owner,
            "sPB_BssFbusOpen_respDataDecompFunc(), GCFStruct_GetInteger() failed.");
    } else
        pResp->handle = *handle;
    return ret;
}
