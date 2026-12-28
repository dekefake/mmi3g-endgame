/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct MediaPlayer {
    void *owner;
    char pad4[4];
    void *sysCallMgr;
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int SysCallMgr_RecvResp(void *mgr, void *resp) __asm__("SysCallMgr_RecvResp");

int sMediaPlayer_Common_RespCB(struct MediaPlayer *m, void *resp) __asm__("FUN_081fddc8");

int sMediaPlayer_Common_RespCB(struct MediaPlayer *m, void *resp)
{
    int ret = 0;
    int r;

    if (m == 0)
        ret = 1;
    else if (resp == 0) {
        ret = 1;
        CDispatcher_SendError2Router(m->owner, "sMediaPlayer_Common_RespCB(), invalid parameter\"pRespGCFStruct\".");
    } else {
        r = SysCallMgr_RecvResp(m->sysCallMgr, resp);
        if (r != 0) {
            if (r != 3) {
                ret = 1;
                CDispatcher_SendError2Router(m->owner,
                    "sMediaPlayer_Common_RespCB(), function call SysCallMgr_RecvResp() failed.");
            }
        }
    }
    return ret;
}
