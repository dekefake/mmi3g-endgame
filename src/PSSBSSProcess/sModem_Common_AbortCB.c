/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");

int sModem_Common_AbortCB(void **m, int *call) __asm__("FUN_08165070");

int sModem_Common_AbortCB(void **m, int *call)
{
    int ret = 0;

    if (m == 0)
        ret = 1;
    else if (call == 0) {
        ret = 1;
        CDispatcher_SendError2Router(*m, "sModem_Common_AbortCB(), invalid parameter \"pCallGCFStruct\".");
    } else if (*call != 3) {
        ret = 1;
        CDispatcher_SendError2Router(*m, "sModem_Common_AbortCB(), invalid message type.");
    }
    return ret;
}
