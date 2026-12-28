/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");

int sMediaPlayer_EvntAvrcpTrackReachedStart(void **m, void *ev) __asm__("FUN_081fe388");

int sMediaPlayer_EvntAvrcpTrackReachedStart(void **m, void *ev)
{
    int ret = 0;

    if (m == 0)
        ret = 1;
    else if (ev == 0) {
        ret = 1;
        CDispatcher_SendError2Router(*m,
            "sMediaPlayer_EvntAvrcpTrackReachedStart(), invalid parameter \"pEvntGCFStruct\".");
    }
    return ret;
}
