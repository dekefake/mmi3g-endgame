/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");

int sPCtrl_SysCallPhoneCtrlCallback(void **m, int *call) __asm__("FUN_08149bdc");

int sPCtrl_SysCallPhoneCtrlCallback(void **m, int *call)
{
    int ret = 0;

    if (m == 0)
        ret = 1;
    else if (call == 0) {
        ret = 1;
        CDispatcher_SendError2Router(*m, "sPCtrl_SysCallPhoneCtrlCallback(), invalid parameter \"pCallGCFStruct\".");
    } else if (*call != 1) {
        ret = 1;
        CDispatcher_SendError2Router(*m, "sPCtrl_SysCallPhoneCtrlCallback(), invalid message type.");
    }
    return ret;
}
