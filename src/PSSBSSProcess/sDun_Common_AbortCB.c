/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct Dun {
    void *owner;
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");

int sDun_Common_AbortCB(struct Dun *m, int *call) __asm__("FUN_081667b0");

int sDun_Common_AbortCB(struct Dun *m, int *call)
{
    int ret = 0;

    if (m == 0)
        ret = 1;
    else if (call == 0) {
        ret = 1;
        CDispatcher_SendError2Router(m->owner, "sDun_Common_AbortCB(), invalid parameter \"pCallGCFStruct\".");
    } else if (call[0] != 3) {
        ret = 1;
        CDispatcher_SendError2Router(m->owner, "sDun_Common_AbortCB(), invalid message type.");
    }
    return ret;
}
