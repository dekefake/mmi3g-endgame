/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct RemoteCtrl_ctx {
    void *owner;
};

struct RemoteCtrl;

struct RcssSwDl {
    struct RemoteCtrl *rc;
    int mode;
    unsigned int state;
    void *mutex;
    void *shutdownSema;
    void *processSema;
    char queue[0xc4 - 0x18];
    void *thread;
    char timer[0xd4 - 0xc8];
    int timeoutPending;
    char padd8[0x1b0 - 0xd8];
};

struct RemoteCtrl {
    struct RemoteCtrl_ctx *ctx;
    char pad4[0x92f0 - 4];
    struct RcssSwDl swdl;
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int StarRec_PAL_MutexWait(void *mutex) __asm__("StarRec_PAL_MutexWait");
int StarRec_PAL_MutexSignal(void *mutex) __asm__("StarRec_PAL_MutexSignal");
int StarRec_PAL_SemaSignal(void *sema) __asm__("StarRec_PAL_SemaSignal");
int RcssSwDl_TimerRunning(void *timer) __asm__("FUN_08104e80");
int RcssSwDl_CheckTimeout(struct RemoteCtrl *rc) __asm__("FUN_08100480");

int RcssSwDl_CheckTimeout(struct RemoteCtrl *rc)
{
    if (rc == 0 || rc->swdl.timeoutPending == 0 || RcssSwDl_TimerRunning(rc->swdl.timer) != 0)
        return;
    if (StarRec_PAL_MutexWait(rc->swdl.mutex) != 0) {
        CDispatcher_SendError2Router(rc->ctx->owner, "RcssSwDl_CheckTimeout: StarRec_PAL_MutexWait(pMutex) failed.");
    } else {
        rc->swdl.timeoutPending = 0;
        if (StarRec_PAL_MutexSignal(rc->swdl.mutex) != 0)
            CDispatcher_SendError2Router(rc->ctx->owner,
                "RcssSwDl_CheckTimeout: StarRec_PAL_MutexSignal(pMutex) failed.");
    }
    if (StarRec_PAL_SemaSignal(rc->swdl.processSema) != 0) {
        if (rc != 0)
            CDispatcher_SendError2Router(rc->ctx->owner,
                "RcssSwDl_CheckTimeout: StarRec_PAL_SemaSignal(pProcessSema) failed.");
    }
}
