/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct SMS {
    void *owner;
    char pad04[4];
    void *sysCallMgr;
    void *gcfMsgMgr;
    void *eventMgr;
    char pad14[4];
    void *shm;
    char pad1c[0x5c - 0x1c];
    void *buffer;
    char pad60[0x7c - 0x60];
    void *strArray;
    char pad80[0x154 - 0x80];
    void *mutex;
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int SysCallMgr_AbortAll(void *m) __asm__("SysCallMgr_AbortAll");
int SysCallMgr_DeInit(void **m) __asm__("SysCallMgr_DeInit");
int EventMgr_DeInit(void **m) __asm__("EventMgr_DeInit");
int GCFMsgMgr_DeInit(void **m) __asm__("GCFMsgMgr_DeInit");
int SharedMemAccess_Destroy(void **pp) __asm__("FUN_0805c768");
int StarRec_PAL_MutexDeInit(void **mutex) __asm__("StarRec_PAL_MutexDeInit");
int GCFStrArray_DeInit(void **a) __asm__("GCFStrArray_DeInit");
void internStarRec_PAL_free(void *p) __asm__("internStarRec_PAL_free");

int SMS_DeInit(struct SMS **pp) __asm__("FUN_080909e4");

int SMS_DeInit(struct SMS **pp)
{
    int err = 0;
    struct SMS *c;

    if (pp == 0)
        err = 1;
    else if ((c = *pp) == 0)
        err = 1;
    else {
        if (c->sysCallMgr != 0) {
            if (SysCallMgr_AbortAll(c->sysCallMgr) != 0) {
                err = 1;
                CDispatcher_SendError2Router(c->owner, "SMS_DeInit(), function call SysCallMgr_AbortAll() failed.");
            }
            if (SysCallMgr_DeInit(&c->sysCallMgr) != 0) {
                err = 1;
                CDispatcher_SendError2Router(c->owner, "SMS_DeInit(), de-init system call manager failed");
            }
        }
        if (c->eventMgr != 0 && EventMgr_DeInit(&c->eventMgr) != 0) {
            err = 1;
            CDispatcher_SendError2Router(c->owner, "SMS_DeInit(), function call EventMgr_DeInit() failed.");
        }
        if (c->gcfMsgMgr != 0 && GCFMsgMgr_DeInit(&c->gcfMsgMgr) != 0) {
            err = 1;
            CDispatcher_SendError2Router(c->owner, "SMS_DeInit(), function call GCFMsgMgr_DeInit() failed.");
        }
        if (c->shm != 0 && SharedMemAccess_Destroy(&c->shm) != 0) {
            err = 1;
            CDispatcher_SendError2Router(c->owner, "SMS_DeInit(), function call SharedMemAccess_DeInit() failed.");
        }
        if (c->mutex != 0 && StarRec_PAL_MutexDeInit(&c->mutex) != 0) {
            err = 1;
            CDispatcher_SendError2Router(c->owner, "SMS_DeInit(), function call StarRec_PAL_MutexDeInit() failed.");
        }
        if (c->strArray != 0 && GCFStrArray_DeInit(&c->strArray) != 0) {
            err = 1;
            CDispatcher_SendError2Router(c->owner, "SMS_DeInit(), function call GCFStrArray_DeInit() failed.");
        }
        if (c->buffer != 0)
            internStarRec_PAL_free(c->buffer);
        internStarRec_PAL_free(c);
    }
    return err;
}
