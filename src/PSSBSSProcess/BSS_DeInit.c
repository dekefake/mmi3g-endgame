/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct BssMsg {
    void *fn;
    void *arg;
};

struct BssTimer {
    void (*cb)(void *ctx);
    void *ctx;
    int id;
    struct BssMsg msg;
    struct BssTimer *next;
};

struct Bss {
    void *owner;
    void *bdm;
    void *mutex;
    void *queue;
    int queueSize;
    void *timerCtx;
    struct BssTimer *timers;
    void *timerThread;
    void *workerThread;
    int state;
    int prev;
};

extern struct Bss bss __asm__("d_083b7f28");

int StarRec_PAL_TimerDeInit(void **timer) __asm__("StarRec_PAL_TimerDeInit");
int StarRec_PAL_TimerUninitializeTiming(void) __asm__("StarRec_PAL_TimerUninitializeTiming");
void internStarRec_PAL_free(void *p) __asm__("internStarRec_PAL_free");
int StarRec_PAL_ThreadWait(void *thread, void **ret) __asm__("StarRec_PAL_ThreadWait");
int StarRec_PAL_ThreadDeInit(void **thread) __asm__("StarRec_PAL_ThreadDeInit");
int MsgQueue_SendMsg(void *queue, void *msg, int flags) __asm__("MsgQueue_SendMsg");
int MsgQueue_DeInit(void **queue) __asm__("MsgQueue_DeInit");
int StarRec_PAL_MutexDeInit(void **mutex) __asm__("StarRec_PAL_MutexDeInit");
int BDM_deInit(void) __asm__("FUN_081d7830");

int BSS_DeInit(void) __asm__("FUN_081a8b6c");

int bss_running __asm__("d_083b5748") = 0;

int BSS_DeInit(void)
{
    int ret = 1;
    void *status;
    register void *z __asm__ ("r4") = 0;
    struct BssTimer *t;

    if (bss_running == 1) {
        bss_running = (int)z;
        status = z;
        if (StarRec_PAL_TimerDeInit(&bss.timerCtx) != 0)
            ret = 0;
        if (StarRec_PAL_TimerUninitializeTiming() != 0)
            ret = 0;
        while ((t = bss.timers) != 0) {
            bss.timers = t->next;
            internStarRec_PAL_free(t);
        }
        if (StarRec_PAL_ThreadWait(bss.timerThread, &status) != 0)
            ret = 0;
        if (StarRec_PAL_ThreadDeInit(&bss.timerThread) != 0)
            ret = 0;
        if (MsgQueue_SendMsg(bss.queue, 0, 3) != 0)
            ret = 0;
        if (StarRec_PAL_ThreadWait(bss.workerThread, &status) != 0)
            ret = 0;
        if (StarRec_PAL_ThreadDeInit(&bss.workerThread) != 0)
            ret = 0;
        if (MsgQueue_DeInit(&bss.queue) != 0)
            ret = 0;
        if (StarRec_PAL_MutexDeInit(&bss.mutex) != 0)
            ret = 0;
        if (bss.state == 2 || (bss.state == 3 && bss.prev == 2)) {
            if (BDM_deInit() != 0)
                ret = 0;
        }
        bss.prev = bss.state;
        bss.state = 0;
    }
    return ret;
}
