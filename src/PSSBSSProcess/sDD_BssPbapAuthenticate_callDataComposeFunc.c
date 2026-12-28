/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct DDReq {
    void *owner;
    int handle;
    const char *pin;
    const char *userid;
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int GCFStruct_AppendIntFV(void *gcf, const char *ident, int value) __asm__("GCFStruct_AppendIntFV");
int GCFStruct_AppendStringFV(void *gcf, const char *ident, const char *value) __asm__("GCFStruct_AppendStringFV");

int sDD_BssPbapAuthenticate_callDataComposeFunc(void *pCallGCFStruct, void *pData) __asm__("FUN_08089584");

const char msg_handle_failed[100] __asm__("d_08297bf0") = 
    "sDD_BssPbapAuthenticate_callDataComposeFunc(), function call GCFStruct_AppendIntFV(handle) failed.";

int sDD_BssPbapAuthenticate_callDataComposeFunc(void *pCallGCFStruct, void *pData)
{
    struct DDReq *pReq = pData;
    int ret = 0;

    if (pCallGCFStruct == 0)
        ret = 2;
    else if (pReq == 0)
        ret = 2;
    else if (GCFStruct_AppendIntFV(pCallGCFStruct, "handle", pReq->handle) != 0) {
        ret = 1;
        CDispatcher_SendError2Router(pReq->owner, msg_handle_failed);
    } else if (GCFStruct_AppendStringFV(pCallGCFStruct, "pin", pReq->pin) != 0) {
        ret = 1;
        CDispatcher_SendError2Router(pReq->owner,
            "sDD_BssPbapAuthenticate_callDataComposeFunc(), function call GCFStruct_AppendStringFV(pin) failed.");
    } else if (GCFStruct_AppendStringFV(pCallGCFStruct, "userid", pReq->userid) != 0) {
        ret = 1;
        CDispatcher_SendError2Router(pReq->owner,
            "sDD_BssPbapAuthenticate_callDataComposeFunc(), function call GCFStruct_AppendStringFV(userid) failed.");
    }
    return ret;
}
