/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct PhoneCtrl {
    void *owner;
    char pad04[0x0c - 0x04];
    int stop;
    void *mutex;
    char pad14[0x18 - 0x14];
    void *buf18;
    void *sysCallMgr;
    void *gcfMsgMgr;
    void *eventMgr;
    char pad28[0x30 - 0x28];
    void *buf30;
    void *buf34;
    char pad38[0x48 - 0x38];
    void *thread;
    void *mq;
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int StarRec_PAL_MutexWait(void *mutex) __asm__("StarRec_PAL_MutexWait");
int StarRec_PAL_MutexSignal(void *mutex) __asm__("StarRec_PAL_MutexSignal");
int MsgQueue_SendMsg(void *queue, void *msg, int flags) __asm__("MsgQueue_SendMsg");
int StarRec_PAL_ThreadWait(void *thread, void **ret) __asm__("StarRec_PAL_ThreadWait");
int StarRec_PAL_ThreadDeInit(void **t) __asm__("StarRec_PAL_ThreadDeInit");
int MsgQueue_DeInit(void **queue) __asm__("MsgQueue_DeInit");
int SysCallMgr_AbortAll(void *m) __asm__("SysCallMgr_AbortAll");
int SysCallMgr_DeInit(void **m) __asm__("SysCallMgr_DeInit");
int EventMgr_DeInit(void **m) __asm__("EventMgr_DeInit");
int GCFMsgMgr_DeInit(void **m) __asm__("GCFMsgMgr_DeInit");
int StarRec_PAL_MutexDeInit(void **mutex) __asm__("StarRec_PAL_MutexDeInit");
void internStarRec_PAL_free(void *p) __asm__("internStarRec_PAL_free");
int PhoneCtrl_DeInit(struct PhoneCtrl **pp) __asm__("FUN_0813f0e0");

int PhoneCtrl_DeInit(struct PhoneCtrl **pp)
{
    int err = 0;
    struct PhoneCtrl *c;

    if (pp == 0 || (c = *pp) == 0)
        err = 1;
    else {
        if (c->mutex != 0) {
            if (StarRec_PAL_MutexWait(c->mutex) != 0) {
                err = 1;
                CDispatcher_SendError2Router(c->owner,
                    "PhoneCtrl_DeInit(), function call StarRec_PAL_MutexWait() failed.");
            } else {
                c->stop = 1;
                if (StarRec_PAL_MutexSignal(c->mutex) != 0) {
                    err = 1;
                    CDispatcher_SendError2Router(c->owner,
                        "PhoneCtrl_DeInit(), function call StarRec_PAL_MutexSignal() failed.");
                }
            }
        } else
            c->stop = 1;
        if (c->thread != 0) {
            if (c->mq != 0)
                MsgQueue_SendMsg(c->mq, 0, 0);
            if (StarRec_PAL_ThreadWait(c->thread, 0) != 0) {
                err = 1;
                CDispatcher_SendError2Router(c->owner,
                    "PhoneCtrl_DeInit(), function call StarRec_PAL_ThreadWait() failed.");
            }
            if (StarRec_PAL_ThreadDeInit(&c->thread) != 0) {
                err = 1;
                CDispatcher_SendError2Router(c->owner,
                    "PhoneCtrl_DeInit(), function call StarRec_PAL_ThreadDeInit() failed.");
            }
        }
        if (c->mq != 0 && MsgQueue_DeInit(&c->mq) != 0) {
            err = 1;
            CDispatcher_SendError2Router(c->owner, "PhoneCtrl_DeInit(), function call MsgQueue_DeInit() failed.");
        }
        if (c->sysCallMgr != 0) {
            if (SysCallMgr_AbortAll(c->sysCallMgr) != 0) {
                err = 1;
                CDispatcher_SendError2Router(c->owner,
                    "PhoneCtrl_DeInit(), function call SysCallMgr_AbortAll() failed.");
            }
            if (SysCallMgr_DeInit(&c->sysCallMgr) != 0) {
                err = 1;
                CDispatcher_SendError2Router(c->owner, "PhoneCtrl_DeInit(), de-init system call manager failed");
            }
        }
        if (c->eventMgr != 0 && EventMgr_DeInit(&c->eventMgr) != 0) {
            err = 1;
            CDispatcher_SendError2Router(c->owner, "PhoneCtrl_DeInit(), function call EventMgr_DeInit() failed.");
        }
        if (c->gcfMsgMgr != 0 && GCFMsgMgr_DeInit(&c->gcfMsgMgr) != 0) {
            err = 1;
            CDispatcher_SendError2Router(c->owner, "PhoneCtrl_DeInit(), function call GCFMsgMgr_DeInit() failed.");
        }
        if (c->mutex != 0 && StarRec_PAL_MutexDeInit(&c->mutex) != 0) {
            err = 1;
            CDispatcher_SendError2Router(c->owner, "PhoneCtrl_DeInit(), StarRec_PAL_MutexDeInit() failed.");
        }
        if (c->buf18 != 0) {
            internStarRec_PAL_free(c->buf18);
            c->buf18 = 0;
        }
        if (c->buf34 != 0)
            internStarRec_PAL_free(c->buf34);
        if (c->buf30 != 0) {
            internStarRec_PAL_free(c->buf30);
            c->buf30 = 0;
        }
        internStarRec_PAL_free(*pp);
        *pp = 0;
    }
    return err;
}
