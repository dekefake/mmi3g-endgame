/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct RcCtrl {
    void *owner;
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int sRcCtrl_SysCallRcCtrlCallback(struct RcCtrl *rc, int *msg) __asm__("FUN_081032cc");

int sRcCtrl_SysCallRcCtrlCallback(struct RcCtrl *rc, int *msg)
{
    int failed = 0;

    if (rc == 0) {
        failed = 1;
    } else if (msg == 0) {
        failed = 1;
        CDispatcher_SendError2Router(rc->owner,
            "sRcCtrl_SysCallRcCtrlCallback(), invalid parameter \"pCallGCFStruct\".");
    } else if (*msg != 1) {
        failed = 1;
        CDispatcher_SendError2Router(rc->owner, "sRcCtrl_SysCallRcCtrlCallback(), invalid message type.");
    }
    return failed;
}
