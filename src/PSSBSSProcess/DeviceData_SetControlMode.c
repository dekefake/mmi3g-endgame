/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct DD {
    void *owner;
    char pad4[20];
    void *shm;
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int SharedMemAccess_Set(void *shm, int *value) __asm__("FUN_0805c884");

int DeviceData_SetControlMode(struct DD *m, int mode) __asm__("FUN_0807ba70");

int DeviceData_SetControlMode(struct DD *m, int mode)
{
    int ret = 5;

    if (m != 0) {
        if (SharedMemAccess_Set(m->shm, &mode) != 0)
            CDispatcher_SendError2Router(m->owner,
                "DeviceData_SetControlMode(), function call SharedMemAccess_Set() failed.");
        else
            ret = 1;
    }
    return ret;
}
