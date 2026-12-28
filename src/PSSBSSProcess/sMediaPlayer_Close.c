/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct MediaPlayer {
    void *owner;
    int f4;
    int f8;
    void *gcfMsgMgr;
    char pad10[0x58 - 0x10];
    int closing;
    char pad5c[0xf0 - 0x5c];
    int f0f0;
    int f0f4;
    int connected;
    char padfc[0x104 - 0xfc];
    int f104;
    int f108;
    char f10c[0x80];
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
void *StarRec_PAL_memset(void *d, int c, unsigned n) __asm__("StarRec_PAL_memset");
int GCFMsgMgr_AbortAll(void *mgr) __asm__("GCFMsgMgr_AbortAll");
int sMediaPlayer_SendConnectionState(struct MediaPlayer *mp) __asm__("FUN_0822f284");
int sMediaPlayer_SendMediaState(struct MediaPlayer *mp) __asm__("FUN_0822f404");
int sMediaPlayer_Close(struct MediaPlayer *mp) __asm__("FUN_0822e70c");

int sMediaPlayer_Close(struct MediaPlayer *mp)
{
    register int state asm ("r8") = 1;
    int ret = 1;
    int done = mp == 0;

    while (!done) {
        switch (state) {
        case 1:
            state = 2;
            if (mp->connected != 1) {
                ret = 3;
                state = 0;
                CDispatcher_SendError2Router(mp->owner,
                    "sMediaPlayer_Close(), mediaPlayer service component not opened.");
            }
            break;
        case 2:
            mp->f104 = -1;
            mp->f108 = -1;
            StarRec_PAL_memset(mp->f10c, 0, sizeof(mp->f10c));
            mp->connected = 0;
            mp->f0f0 = 0;
            sMediaPlayer_SendConnectionState(mp);
            if (mp->closing == 0)
                sMediaPlayer_SendMediaState(mp);
            GCFMsgMgr_AbortAll(mp->gcfMsgMgr);
            state = 0;
            break;
        default:
            CDispatcher_SendError2Router(mp->owner, "sMediaPlayer_Close(), invalid state.");
            state = 0;
        }
        done = state == 0;
    }
    return ret;
}
