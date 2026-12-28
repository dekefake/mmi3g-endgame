/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct MediaPlayer {
    void *owner;
    char pad4[8];
    void *gcfMsgMgr;
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int GCFMsgMgr_AbortSysCall(void *mgr, int id) __asm__("GCFMsgMgr_AbortSysCall");

int sMediaPlayer_Common_AbortCB(struct MediaPlayer *m, int *call) __asm__("FUN_081fde80");

int sMediaPlayer_Common_AbortCB(struct MediaPlayer *m, int *call)
{
    int ret = 0;
    int r;

    if (m == 0)
        ret = 1;
    else if (call == 0) {
        ret = 1;
        CDispatcher_SendError2Router(m->owner, "sMediaPlayer_Common_AbortCB(), invalid parameter \"pCallGCFStruct\".");
    } else if (call[0] != 3) {
        ret = 1;
        CDispatcher_SendError2Router(m->owner, "sMediaPlayer_Common_AbortCB(), invalid message type.");
    } else {
        r = GCFMsgMgr_AbortSysCall(m->gcfMsgMgr, call[2]);
        if (r != 0) {
            if (r == 5)
                CDispatcher_SendError2Router(m->owner,
                    "sMediaPlayer_Common_AbortCB(), system call not found for aborting.");
            else {
                ret = 1;
                CDispatcher_SendError2Router(m->owner,
                    "sMediaPlayer_Common_AbortCB(), function call GCFMsgMgr_AbortSysCall() failed.");
            }
        }
    }
    return ret;
}
