/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct GcfSrv {
    void *owner;
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int sRemoteCtrl_CallTestReadLoop(struct GcfSrv *c, int *msg) __asm__("FUN_080ffc9c");

int sRemoteCtrl_CallTestReadLoop(struct GcfSrv *c, int *msg)
{
    int failed = 0;

    if (c == 0) {
        failed = 1;
    } else if (msg == 0) {
        CDispatcher_SendError2Router(c->owner, "sRemoteCtrl_CallTestReadLoop(): invalid message.");
        failed = 1;
    } else if (*msg != 1) {
        CDispatcher_SendError2Router(c->owner, "sRemoteCtrl_CallTestReadLoop(): invalid message type.");
        failed = 1;
    }
    return failed;
}
