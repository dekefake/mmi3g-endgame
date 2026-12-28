/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct MediaClose_resp {
    void *owner;
    int result;
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int GCFStruct_GetIdentifier(void *gcf, const char *key, const char **ident) __asm__("GCFStruct_GetIdentifier");
int MCtrl_GetMediaResultID(const char *s, int *out) __asm__("FUN_081fb834");
int sMCtrl_MediaClose_respDataDecompFunc(void *gcf, struct MediaClose_resp *resp) __asm__("FUN_0822daec");

int sMCtrl_MediaClose_respDataDecompFunc(void *gcf, struct MediaClose_resp *resp)
{
    int ret = 0;
    int busy;
    const char *ident = 0;

    asm ("" : "=r" (busy));
    if (resp == 0 || resp->owner == 0)
        ret = 2;
    else if (gcf == 0) {
        ret = 2;
        CDispatcher_SendError2Router(resp->owner,
            "sMCtrl_MediaClose_respDataDecompFunc, invalid parameter \"pRespGCFStruct\".");
    } else if (GCFStruct_GetIdentifier(gcf, "result", &ident) != 0) {
        ret = 1;
        CDispatcher_SendError2Router(resp->owner,
            "sMCtrl_MediaClose_respDataDecompFunc(), function call GCFStruct_GetIdentifier(result) failed.");
    } else if (MCtrl_GetMediaResultID(ident, &resp->result) != 0) {
        ret = 1;
        CDispatcher_SendError2Router(resp->owner,
            "sMCtrl_MediaClose_respDataDecompFunc(), function call MCtrl_GetMediaResultID() failed.");
    }
    asm volatile ("" : : "r" (busy));
    return ret;
}
