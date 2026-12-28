/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct MediaCtrl {
    void *owner;
    char pad4[0x18 - 4];
    void *sysCallMgr;
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int SysCallMgr_RecvResp(void *mgr, void *resp) __asm__("SysCallMgr_RecvResp");

int sMCtrl_RespCommonCallback(struct MediaCtrl *m, void *resp) __asm__("FUN_081fc124");

int sMCtrl_RespCommonCallback(struct MediaCtrl *m, void *resp)
{
    int ret = 0;
    int r;

    if (m == 0)
        ret = 1;
    else {
        r = SysCallMgr_RecvResp(m->sysCallMgr, resp);
        if (r != 0) {
            if (r != 3) {
                ret = 1;
                CDispatcher_SendError2Router(m->owner,
                    "sMCtrl_RespCommonCallback(), function call SysCallMgr_RecvResp() failed.");
            }
        }
    }
    return ret;
}
