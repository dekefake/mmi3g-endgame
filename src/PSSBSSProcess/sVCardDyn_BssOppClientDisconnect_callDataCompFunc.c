/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct BssOppClientDisconnect_req {
    void *owner;
    const char *address;
    int handle;
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int GCFStruct_AppendStringFV(void *gcf, const char *ident, const char *value) __asm__("GCFStruct_AppendStringFV");
int GCFStruct_AppendIntFV(void *gcf, const char *ident, int value) __asm__("GCFStruct_AppendIntFV");
int sVCardDyn_BssOppClientDisconnect_callDataCompFunc(void *gcf, void *arg) __asm__("FUN_0809f744");

int sVCardDyn_BssOppClientDisconnect_callDataCompFunc(void *gcf, void *arg)
{
    struct BssOppClientDisconnect_req *req = arg;
    int ret = 0;

    if (req == 0)
        ret = 2;
    else if (gcf == 0) {
        ret = 2;
        CDispatcher_SendError2Router(req->owner,
            "sVCardDyn_BssOppClientDisconnect_callDataCompFunc(), invalid Parameter \"pCallGCFStruct\".");
    } else if (GCFStruct_AppendStringFV(gcf, "address", req->address) != 0) {
        ret = 1;
        CDispatcher_SendError2Router(req->owner,
            "sVCardDyn_BssOppClientDisconnect_callDataCompFunc(), function call GCFStruct_AppendStringFV(address) failed.");
    } else if (GCFStruct_AppendIntFV(gcf, "handle", req->handle) != 0) {
        ret = 1;
        CDispatcher_SendError2Router(req->owner,
            "sVCardDyn_BssOppClientWrite_callDataCompFunc(), function call GCFStruct_AppendIntFV(handle) failed.");
    }
    return ret;
}
