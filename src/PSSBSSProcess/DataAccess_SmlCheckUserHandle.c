/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
int CDispatcher_SendError2Router(void *owner, const char *msg);

struct DA_SmlHandle {
    void *owner;
    char pad04[0xb8];
    int state;
    char pad0c0[0x1c];
    int service;
    char pad0e0[0x7c];
    void *pSyncMlObject;
};

int DataAccess_SmlCheckUserHandle(struct DA_SmlHandle *self) __asm__("FUN_080d7388");

int DataAccess_SmlCheckUserHandle(struct DA_SmlHandle *self)
{
    int ret = 1;

    if (self != 0 && self->owner != 0) {
        if (self->state != 1)
            CDispatcher_SendError2Router(self->owner,
                "DataAccess_SmlCheckUserHandle(), invalid Call, no DataAccess Instance available .");
        else if (self->service != 5)
            CDispatcher_SendError2Router(self->owner, "DataAccess_SmlCheckUserHandle(), invalid BT-Service.");
        else if (self->pSyncMlObject == 0)
            CDispatcher_SendError2Router(self->owner, "DataAccess_SmlCheckUserHandle(), invalid Ptr, pSyncMlObject .");
        else
            ret = 0;
    }
    return ret;
}
