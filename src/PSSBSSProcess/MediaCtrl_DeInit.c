/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct MediaCtrl {
    void *owner;
    char pad4[4];
    int closing;
    void *mutex;
    char pad10[4];
    void *buf14;
    void *sysCallMgr;
    void *gcfMsgMgr;
    void *eventMgr;
    char pad24[8];
    void *buf2c;
};

int StarRec_PAL_MutexWait(void *m) __asm__("StarRec_PAL_MutexWait");
int StarRec_PAL_MutexSignal(void *m) __asm__("StarRec_PAL_MutexSignal");
int StarRec_PAL_MutexDeInit(void **m) __asm__("StarRec_PAL_MutexDeInit");
int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int SysCallMgr_AbortAll(void *m) __asm__("SysCallMgr_AbortAll");
int SysCallMgr_DeInit(void **m) __asm__("SysCallMgr_DeInit");
int EventMgr_DeInit(void **m) __asm__("EventMgr_DeInit");
int GCFMsgMgr_DeInit(void **m) __asm__("GCFMsgMgr_DeInit");
void internStarRec_PAL_free(void *p) __asm__("internStarRec_PAL_free");

int MediaCtrl_DeInit(struct MediaCtrl **pp) __asm__("FUN_081faae4");

int MediaCtrl_DeInit(struct MediaCtrl **pp)
{
    int ret = 0;
    struct MediaCtrl *m;

    if (pp == 0 || (m = *pp) == 0) {
        ret = 1;
    } else {
        if (m->mutex != 0) {
            if (StarRec_PAL_MutexWait(m->mutex) != 0) {
                ret = 1;
                CDispatcher_SendError2Router(m->owner, "MediaCtrl_DeInit(), function call StarRec_PAL_MutexWait() failed.");
            } else {
                m->closing = 1;
                if (StarRec_PAL_MutexSignal(m->mutex) != 0) {
                    ret = 1;
                    CDispatcher_SendError2Router(m->owner,
                        "MediaCtrl_DeInit(), function call StarRec_PAL_MutexSignal() failed.");
                }
            }
        } else
            m->closing = 1;
        if (m->sysCallMgr != 0) {
            if (SysCallMgr_AbortAll(m->sysCallMgr) != 0) {
                ret = 1;
                CDispatcher_SendError2Router(m->owner, "MediaCtrl_DeInit(), function call SysCallMgr_AbortAll() failed.");
            }
            if (SysCallMgr_DeInit(&m->sysCallMgr) != 0) {
                ret = 1;
                CDispatcher_SendError2Router(m->owner, "MediaCtrl_DeInit(), de-init system call manager failed");
            }
        }
        if (m->eventMgr != 0 && EventMgr_DeInit(&m->eventMgr) != 0) {
            ret = 1;
            CDispatcher_SendError2Router(m->owner, "MediaCtrl_DeInit(), function call EventMgr_DeInit() failed.");
        }
        if (m->gcfMsgMgr != 0 && GCFMsgMgr_DeInit(&m->gcfMsgMgr) != 0) {
            ret = 1;
            CDispatcher_SendError2Router(m->owner, "MediaCtrl_DeInit(), function call GCFMsgMgr_DeInit() failed.");
        }
        if (m->mutex != 0 && StarRec_PAL_MutexDeInit(&m->mutex) != 0) {
            ret = 1;
            CDispatcher_SendError2Router(m->owner, "MediaCtrl_DeInit(), StarRec_PAL_MutexDeInit() failed.");
        }
        if (m->buf14 != 0) {
            internStarRec_PAL_free(m->buf14);
            m->buf14 = 0;
        }
        if (m->buf2c != 0) {
            internStarRec_PAL_free(m->buf2c);
            m->buf2c = 0;
        }
        internStarRec_PAL_free(*pp);
        *pp = 0;
    }
    return ret;
}
