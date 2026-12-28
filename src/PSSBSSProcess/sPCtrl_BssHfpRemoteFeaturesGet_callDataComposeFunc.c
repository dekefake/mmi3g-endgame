/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct HfpRemoteFeaturesGet_req {
    void *owner;
    int handle;
};

struct HfpRemoteFeaturesGet_resp {
    void *owner;
    int *pVersion;
    int *pData;
    void *pHfpResult;
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int GCFStruct_AppendIntFV(void *gcf, const char *ident, int value) __asm__("GCFStruct_AppendIntFV");
int GCFStruct_GetIdentifier(void *gcf, const char *key, const char **ident) __asm__("GCFStruct_GetIdentifier");
int GCFStruct_GetInteger(void *gcf, const char *key, int **value) __asm__("GCFStruct_GetInteger");
int PCtrl_BssHfpError_fromStr(const char *s, void *out) __asm__("FUN_081495a4");
int sPCtrl_BssHfpRemoteFeaturesGet_callDataComposeFunc(void *gcf, struct HfpRemoteFeaturesGet_req *req)
    __asm__("FUN_0814922c");
int sPCtrl_BssHfpRemoteFeaturesGet_respDataDecompFunc(void *gcf, struct HfpRemoteFeaturesGet_resp *resp)
    __asm__("FUN_08149294");

int sPCtrl_BssHfpRemoteFeaturesGet_callDataComposeFunc(void *gcf, struct HfpRemoteFeaturesGet_req *req)
{
    register int ret asm ("r8") = 0;

    if (req == 0 || req->owner == 0)
        ret = 2;
    else if (gcf == 0) {
        ret = 2;
        CDispatcher_SendError2Router(req->owner,
            "sPCtrl_BssHfpRemoteFeaturesGet_callDataComposeFunc().\n, invalid parameter \"ppCallGCFStruct\".");
    } else if (GCFStruct_AppendIntFV(gcf, "handle", req->handle) != 0) {
        ret = 1;
        CDispatcher_SendError2Router(req->owner,
            "sPCtrl_BssHfpRemoteFeaturesGet_callDataComposeFunc(), function call GCFStruct_AppendIntFV(handle) failed.");
    }
    return ret;
}

int sPCtrl_BssHfpRemoteFeaturesGet_respDataDecompFunc(void *gcf, struct HfpRemoteFeaturesGet_resp *resp)
{
    int busy;
    int *version;
    int *data;
    const char *ident;
    int ret;

    ret = 0;
    ident = 0;
    data = 0;
    version = 0;

    asm ("" : "=r" (busy));

    if (resp == 0 || resp->owner == 0)
        ret = 2;
    else if (gcf == 0) {
        ret = 2;
        CDispatcher_SendError2Router(resp->owner,
            "sPCtrl_BssHfpRemoteFeaturesGet_respDataDecompFunc(), invalid parameter \"pRespGCFStruct\".");
    } else if (GCFStruct_GetInteger(gcf, "version", &version) != 0) {
        ret = 1;
        CDispatcher_SendError2Router(resp->owner,
            "sPCtrl_BssHfpRemoteFeaturesGet_respDataDecompFunc(), function call GCFStruct_GetIdentifier(version) failed.");
    } else if (GCFStruct_GetInteger(gcf, "data", &data) != 0) {
        ret = 1;
        CDispatcher_SendError2Router(resp->owner,
            "sPCtrl_BssHfpRemoteFeaturesGet_respDataDecompFunc(), function call GCFStruct_GetIdentifier(data) failed.");
    } else if (GCFStruct_GetIdentifier(gcf, "error", &ident) != 0) {
        ret = 1;
        CDispatcher_SendError2Router(resp->owner,
            "sPCtrl_BssHfpRemoteFeaturesGet_respDataDecompFunc(), function call GCFStruct_GetIdentifier(error) failed.");
    } else if (PCtrl_BssHfpError_fromStr(ident, resp->pHfpResult) != 0) {
        ret = 1;
        CDispatcher_SendError2Router(resp->owner,
            "sPCtrl_BssHfpRemoteFeaturesGet_respDataDecompFunc(), function call PCtrl_GetBssHfpResultID() failed.");
    } else {
        *resp->pVersion = *version;
        *resp->pData = *data;
        asm volatile ("" : : "r" (busy));
    }
    return ret;
}
