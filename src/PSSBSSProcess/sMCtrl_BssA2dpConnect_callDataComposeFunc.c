/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct A2dpConnect_req {
    void *owner;
    char *remoteAddr;
    int localStreamRole;
    int codecType;
    char *audioConf;
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int GCFStruct_AppendStringFV(void *gcf, const char *ident, const char *value) __asm__("GCFStruct_AppendStringFV");
int GCFStruct_AppendIdentFV(void *gcf, const char *ident, const char *fmt, ...) __asm__("GCFStruct_AppendIdentFV");
int GCFStruct_AppendIntFV(void *gcf, const char *ident, int value) __asm__("GCFStruct_AppendIntFV");
int MCtrl_GetStreamRoleString(int role, const char **out) __asm__("FUN_081fb940");
int sMCtrl_BssA2dpConnect_callDataComposeFunc(void *gcf, struct A2dpConnect_req *req) __asm__("FUN_0822b528");

int sMCtrl_BssA2dpConnect_callDataComposeFunc(void *gcf, struct A2dpConnect_req *req)
{
    int ret = 0;
    const char *role = 0;
    register int busy asm ("r11");

    asm ("" : "=r" (busy));

    if (req == 0 || req->owner == 0)
        ret = 2;
    else if (gcf == 0) {
        ret = 2;
        CDispatcher_SendError2Router(req->owner,
            "sMCtrl_BssA2dpConnect_callDataComposeFunc().\n, invalid parameter \"ppCallGCFStruct\".");
    } else if (GCFStruct_AppendStringFV(gcf, "remoteAddr", req->remoteAddr) != 0) {
        ret = 1;
        CDispatcher_SendError2Router(req->owner,
            "sMCtrl_BssA2dpConnect_callDataComposeFunc(), function call GCFStruct_AppendStringFV(remoteAddr) failed.");
    } else if (MCtrl_GetStreamRoleString(req->localStreamRole, &role) != 0) {
        ret = 1;
        CDispatcher_SendError2Router(req->owner,
            "sMCtrl_BssA2dpConnect_callDataComposeFunc(), function call MCtrl_GetStreamRoleString() failed.");
    } else if (GCFStruct_AppendIdentFV(gcf, "localStreamRole", role) != 0) {
        ret = 1;
        CDispatcher_SendError2Router(req->owner,
            "sMCtrl_BssA2dpConnect_callDataComposeFunc(), function call GCFStruct_AppendStringFV(localStreamRole) failed.");
    } else if (GCFStruct_AppendIntFV(gcf, "codecType", req->codecType) != 0) {
        ret = 1;
        CDispatcher_SendError2Router(req->owner,
            "sMCtrl_BssA2dpConnect_callDataComposeFunc(), function call GCFStruct_AppendIntFV(codecType) failed.");
    } else if (GCFStruct_AppendStringFV(gcf, "audioConf", req->audioConf) != 0) {
        ret = 1;
        CDispatcher_SendError2Router(req->owner,
            "sMCtrl_BssA2dpConnect_callDataComposeFunc(), function call GCFStruct_AppendIntFV(audioConf) failed.");
    }
    asm volatile ("" : : "r" (busy));
    return ret;
}
