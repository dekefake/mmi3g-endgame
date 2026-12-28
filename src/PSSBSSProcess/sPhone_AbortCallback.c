/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct GcfMsg {
    int type;
};

struct sPhoneAbortCmd {
    int id;
    int type;
    union {
        int job;
        char *str[16];
    } u;
    int flags;
};

struct sPhone {
    void *owner;
    char pad04[0x0c - 0x04];
    void *phone;
    char pad10[0xc54 - 0x10];
    void *respMgr;
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int ResponseMgr_GetJobID(void *mgr, void *resp, int *id) __asm__("FUN_0813eeac");
int GPhone_Execute(void *phone, struct sPhoneAbortCmd *cmd, int *id) __asm__("FUN_081591c8");
int sPhone_AbortCallback(void *handle, struct GcfMsg *msg) __asm__("FUN_08134a44");

int sPhone_AbortCallback(void *handle, struct GcfMsg *msg)
{
    struct sPhone *p = 0;
    int err = 0;
    struct sPhoneAbortCmd cmd;
    int id = 0;

    if (handle == 0)
        err = 1;
    else {
        p = handle;
        if (msg == 0) {
            CDispatcher_SendError2Router(p->owner, "sPhone_AbortCallback(): invalid message.");
            err = 1;
        } else if (msg->type != 3) {
            CDispatcher_SendError2Router(p->owner, "sPhone_AbortCallback(): invalid message type.");
            err = 1;
        } else {
            cmd.u.job = 0;
            cmd.type = 4;
            cmd.id = 0;
            cmd.flags = 0;
            if (ResponseMgr_GetJobID(p->respMgr, msg, &cmd.u.job) != 0) {
                CDispatcher_SendError2Router(p->owner, "sPhone_AbortCallback(): ResponseMgr_GetJobID() failed.");
                err = 1;
            } else if (GPhone_Execute(p->phone, &cmd, &id) != 0) {
                CDispatcher_SendError2Router(p->owner, "sPhone_AbortCallback(): GPhone_Execute() failed.");
                err = 1;
            }
        }
    }
    return err;
}
