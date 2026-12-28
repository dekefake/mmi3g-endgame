/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct Phonebook {
    void *owner;
    char pad004[0x008 - 0x004];
    void *sysCallMgr;
    void *gcfMsgMgr;
    void *eventMgr;
    char pad014[0x01c - 0x014];
    void *sharedMem;
    char pad020[0x0cc - 0x020];
    void *strArray;
    char pad0d0[0x37c - 0x0d0];
    struct {
        void *mutex;
        void *queue;
    } mq;
    void *buf;
    char pad388[0x7d4 - 0x388];
    void *thread;
    void *threadQueue;
    void *mutex;
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int MsgQueue_SendMsg(void *queue, void *msg, int flags) __asm__("MsgQueue_SendMsg");
int StarRec_PAL_ThreadWait(void *thread, void **ret) __asm__("StarRec_PAL_ThreadWait");
int StarRec_PAL_ThreadDeInit(void **t) __asm__("StarRec_PAL_ThreadDeInit");
int MsgQueue_DeInit(void **queue) __asm__("MsgQueue_DeInit");
int SysCallMgr_AbortAll(void *m) __asm__("SysCallMgr_AbortAll");
int SysCallMgr_DeInit(void **m) __asm__("SysCallMgr_DeInit");
int EventMgr_DeInit(void **m) __asm__("EventMgr_DeInit");
int GCFMsgMgr_DeInit(void **m) __asm__("GCFMsgMgr_DeInit");
int SharedMemAccess_Destroy(void **pp) __asm__("FUN_0805c768");
int StarRec_PAL_MutexDeInit(void **mutex) __asm__("StarRec_PAL_MutexDeInit");
int GCFStrArray_DeInit(void **a) __asm__("GCFStrArray_DeInit");
void internStarRec_PAL_free(void *p) __asm__("internStarRec_PAL_free");

int Phonebook_DeInit(struct Phonebook **pp) __asm__("FUN_08051d80");

int Phonebook_DeInit(struct Phonebook **pp)
{
    int err = 0;
    struct Phonebook *c;

    if (pp == 0 || (c = *pp) == 0)
        err = 1;
    else {
        if (c->sysCallMgr != 0) {
            if (SysCallMgr_AbortAll(c->sysCallMgr) != 0) {
                err = 1;
                CDispatcher_SendError2Router(c->owner,
                    "Phonebook_DeInit(), function call SysCallMgr_AbortAll() failed.");
            }
            if (SysCallMgr_DeInit(&c->sysCallMgr) != 0) {
                err = 1;
                CDispatcher_SendError2Router(c->owner, "Phonebook_DeInit(), de-init system call manager failed");
            }
        }
        if (c->eventMgr != 0 && EventMgr_DeInit(&c->eventMgr) != 0) {
            err = 1;
            CDispatcher_SendError2Router(c->owner, "Phonebook_DeInit(), function call EventMgr_DeInit() failed.");
        }
        if (c->gcfMsgMgr != 0 && GCFMsgMgr_DeInit(&c->gcfMsgMgr) != 0) {
            err = 1;
            CDispatcher_SendError2Router(c->owner, "Phonebook_DeInit(), function call GCFMsgMgr_DeInit() failed.");
        }
        if (c->sharedMem != 0 && SharedMemAccess_Destroy(&c->sharedMem) != 0) {
            err = 1;
            CDispatcher_SendError2Router(c->owner, "Phonebook_Init(), function call SharedMemAccess_DeInit() failed.");
        }
        if (c->mq.queue != 0 && MsgQueue_DeInit(&c->mq.queue) != 0) {
            err = 1;
            CDispatcher_SendError2Router(c->owner, "Phonebook_DeInit(), function call MsgQueue_DeInit() failed.");
        }
        if (c->thread != 0) {
            if (c->threadQueue != 0)
                MsgQueue_SendMsg(c->threadQueue, 0, 0);
            if (StarRec_PAL_ThreadWait(c->thread, 0) != 0) {
                err = 1;
                CDispatcher_SendError2Router(c->owner,
                    "Phonebook_DeInit(), function call StarRec_PAL_ThreadWait() failed.");
            }
            if (StarRec_PAL_ThreadDeInit(&c->thread) != 0) {
                err = 1;
                CDispatcher_SendError2Router(c->owner,
                    "Phonebook_DeInit(), function call StarRec_PAL_ThreadDeInit() failed.");
            }
        }
        if (c->threadQueue != 0 && MsgQueue_DeInit(&c->threadQueue) != 0) {
            err = 1;
            CDispatcher_SendError2Router(c->owner, "Phonebook_DeInit(), function call MsgQueue_DeInit(2) failed.");
        }
        if (c->mutex != 0 && StarRec_PAL_MutexDeInit(&c->mutex) != 0) {
            err = 1;
            CDispatcher_SendError2Router(c->owner,
                "Phonebook_DeInit(), function call StarRec_PAL_MutexDeInit() failed.");
        }
        if (c->strArray != 0 && GCFStrArray_DeInit(&c->strArray) != 0) {
            err = 1;
            CDispatcher_SendError2Router(c->owner, "Phonebook_DeInit(), function call GCFStrArray_DeInit() failed.");
        }
        if (c->buf != 0) {
            internStarRec_PAL_free(c->buf);
            c->buf = 0;
        }
        internStarRec_PAL_free(c);
    }
    return err;
}
