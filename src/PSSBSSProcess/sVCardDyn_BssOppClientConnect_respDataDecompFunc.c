/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct BssOppClientConnect_resp {
    void *owner;
    int result;
    int *handle;
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int GCFStruct_GetIdentifier(void *gcf, const char *key, const char **ident) __asm__("GCFStruct_GetIdentifier");
int GCFStruct_GetInteger(void *gcf, const char *key, int **value) __asm__("GCFStruct_GetInteger");
int BssOppclient_fromStr(const char *s, int *out) __asm__("FUN_080a0970");
int sVCardDyn_BssOppClientConnect_respDataDecompFunc(void *gcf, void *arg) __asm__("FUN_0809f57c");

int sVCardDyn_BssOppClientConnect_respDataDecompFunc(void *gcf, void *arg)
{
    struct BssOppClientConnect_resp *resp = arg;
    int ret = 0;
    const char *ident = 0;
    int *handle = 0;

    if (resp == 0)
        ret = 2;
    else if (gcf == 0) {
        ret = 2;
        CDispatcher_SendError2Router(resp->owner,
            "sVCardDyn_BssOppClientConnect_respDataDecompFunc(), invalid parameter \"pRespGCFStruct\".");
    } else if (GCFStruct_GetIdentifier(gcf, "result", &ident) != 0) {
        ret = 1;
        CDispatcher_SendError2Router(resp->owner,
            "sVCardDyn_BssOppClientConnect_respDataDecompFunc(), function call GCFStruct_GetIdentifier(result) failed.");
    } else if (BssOppclient_fromStr(ident, &resp->result) != 0) {
        ret = 1;
        CDispatcher_SendError2Router(resp->owner,
            "sVCardDyn_BssOppClientConnect_respDataDecompFunc(), function call VCard_BssOppResultID() failed.");
    } else if (GCFStruct_GetInteger(gcf, "handle", &handle) != 0) {
        ret = 1;
        CDispatcher_SendError2Router(resp->owner,
            "sVCardDyn_BssOppClientConnect_respDataDecompFunc(), function call GCFStruct_GetIdentifier(handle) failed.");
    } else
        *resp->handle = *handle;
    return ret;
}
