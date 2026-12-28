/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");

int sMediaPlayer_EvntAvrcpTrackReachedEnd(void **m, void *ev) __asm__("FUN_081fe354");

int sMediaPlayer_EvntAvrcpTrackReachedEnd(void **m, void *ev)
{
    int ret = 0;

    if (m == 0)
        ret = 1;
    else if (ev == 0) {
        ret = 1;
        CDispatcher_SendError2Router(*m,
            "sMediaPlayer_EvntAvrcpTrackReachedEnd(), invalid parameter \"pEvntGCFStruct\".");
    }
    return ret;
}
