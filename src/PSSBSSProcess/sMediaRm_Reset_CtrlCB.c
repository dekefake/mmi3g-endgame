/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");

int sMediaRm_Reset_CtrlCB(void **m, int *ctrl) __asm__("FUN_082000e8");

int sMediaRm_Reset_CtrlCB(void **m, int *ctrl)
{
    int ret = 0;

    if (m == 0)
        ret = 1;
    else if (ctrl == 0) {
        ret = 1;
        CDispatcher_SendError2Router(*m, "sMediaRm_Reset_CtrlCB(), invalid parameter \"pCallGCFStruct\".");
    } else if (ctrl[0] != 5) {
        ret = 1;
        CDispatcher_SendError2Router(*m, "sMediaRm_Reset_CtrlCB(), invalid message type.");
    } else if (ctrl[1] != 12) {
        ret = 1;
        CDispatcher_SendError2Router(*m, "sMediaRm_Reset_CtrlCB(), invalid control type.");
    }
    return ret;
}
