/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct BssDunConnect_resp {
    void *owner;
    int handle;
    int maxRead;
    int maxWrite;
    int error;
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int GCFStruct_GetIdentifier(void *gcf, const char *key, const char **ident) __asm__("GCFStruct_GetIdentifier");
int GCFStruct_GetInteger(void *gcf, const char *key, int **value) __asm__("GCFStruct_GetInteger");
int PCtrl_GetBssDunResultID(const char *s, int *out) __asm__("FUN_0814980c");
int sPCtrl_BssDunConnect_respDataDecompFunc(void *gcf, struct BssDunConnect_resp *resp) __asm__("FUN_08147e9c");

int sPCtrl_BssDunConnect_respDataDecompFunc(void *gcf, struct BssDunConnect_resp *resp)
{
    int busy;
    int ret = 0;
    const char *ident;
    int *handle;
    int *maxRead;
    int *maxWrite;

    maxRead = 0;
    maxWrite = 0;
    ident = 0;
    handle = 0;
    asm ("" : "=r" (busy));
    if (resp == 0 || resp->owner == 0)
        ret = 2;
    else if (gcf == 0) {
        ret = 2;
        CDispatcher_SendError2Router(resp->owner,
            "sPCtrl_BssDunConnect_respDataDecompFunc(), invalid parameter \"pRespGCFStruct\".");
    } else if (GCFStruct_GetIdentifier(gcf, "error", &ident) != 0) {
        ret = 1;
        CDispatcher_SendError2Router(resp->owner,
            "sPCtrl_BssDunConnect_respDataDecompFunc(), function call GCFStruct_GetIdentifier(error) failed.");
    } else if (PCtrl_GetBssDunResultID(ident, &resp->error) != 0) {
        ret = 1;
        CDispatcher_SendError2Router(resp->owner,
            "sPCtrl_BssDunConnect_respDataDecompFunc(), function call PCtrl_GetBssDunResultID() failed.");
    } else if (resp->error == 0) {
        if (GCFStruct_GetInteger(gcf, "handle", &handle) != 0) {
            ret = 1;
            CDispatcher_SendError2Router(resp->owner,
                "sPCtrl_BssDunConnect_respDataDecompFunc(), function call GCFStruct_GetInteger(handle) failed.");
        } else if (GCFStruct_GetInteger(gcf, "max_read", &maxRead) != 0) {
            ret = 1;
            CDispatcher_SendError2Router(resp->owner,
                "sPCtrl_BssDunConnect_respDataDecompFunc(), function call GCFStruct_GetInteger(max_read) failed.");
        } else if (GCFStruct_GetInteger(gcf, "max_write", &maxWrite) != 0) {
            ret = 1;
            CDispatcher_SendError2Router(resp->owner,
                "sPCtrl_BssDunConnect_respDataDecompFunc(), function call GCFStruct_GetInteger(max_write) failed.");
        } else {
            resp->handle = *handle;
            resp->maxRead = *maxRead;
            resp->maxWrite = *maxWrite;
            asm volatile ("" : : "r" (busy));
        }
    }
    return ret;
}
