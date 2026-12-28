/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");

int sMediaPlayer_Reset_CtrlCB(void **m, int *ctrl) __asm__("FUN_081fde24");

int sMediaPlayer_Reset_CtrlCB(void **m, int *ctrl)
{
    int ret = 0;

    if (m == 0)
        ret = 1;
    else if (ctrl == 0) {
        ret = 1;
        CDispatcher_SendError2Router(*m, "sMediaPlayer_Reset_CtrlCB(), invalid parameter \"pCallGCFStruct\".");
    } else if (ctrl[0] != 5) {
        ret = 1;
        CDispatcher_SendError2Router(*m, "sMediaPlayer_Reset_CtrlCB(), invalid message type.");
    } else if (ctrl[1] != 12) {
        ret = 1;
        CDispatcher_SendError2Router(*m, "sMediaPlayer_Reset_CtrlCB(), invalid control type.");
    }
    return ret;
}
