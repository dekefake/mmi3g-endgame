/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int GCFStruct_AppendIdentFV(void *gcf, const char *ident, const char *value) __asm__("GCFStruct_AppendIdentFV");
int DD_TransportTypeStr(int type, const char **out) __asm__("FUN_08089d30");

struct DDReq {
    void *owner;
    int transport;
};

int sDD_BssFbusOpen_callDataComposeFunc(void *pCallGCFStruct, void *pData) __asm__("FUN_0808629c");

int sDD_BssFbusOpen_callDataComposeFunc(void *pCallGCFStruct, void *pData)
{
    struct DDReq *pReq = pData;
    const char *str = 0;
    int ret = 0;
    register int busy asm ("r11");

    asm ("" : "=r" (busy));

    if (pReq == 0)
        ret = 2;
    else if (pCallGCFStruct == 0) {
        ret = 2;
        CDispatcher_SendError2Router(pReq->owner,
            "sDD_BssFbusOpen_callDataComposeFunc(), invalid parameter \"ppCallGCFStruct\".");
    } else if (DD_TransportTypeStr(pReq->transport, &str) == 1) {
        ret = 2;
        CDispatcher_SendError2Router(pReq->owner,
            "sDD_BssFbusOpen_callDataComposeFunc(), function call DD_TransportTypeString() failed.");
    } else if (({ int r_ = GCFStruct_AppendIdentFV(pCallGCFStruct, "transport",
        str); asm volatile ("" : : "r" (busy)); r_; }) != 0) {
        ret = 1;
        CDispatcher_SendError2Router(pReq->owner,
            "sDD_BssFbusOpen_callDataComposeFunc(), GCFStruct_AppendIdentFV(transport) failed.");
    }
    return ret;
}
