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
    int f10;
    void *timerCtx;
    struct BssTimer *timers;
    int f1c;
    int f20;
    int state;
    int prev;
};

extern struct Bss bss __asm__("d_083b7f28");

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
void *StarRec_PAL_calloc(unsigned int n, unsigned int size) __asm__("internStarRec_PAL_calloc");
int StarRec_PAL_TimerStart(void *ctx, int ms, int (*cb)(int id, struct BssTimer *t), struct BssTimer *t, int *id) __asm__("StarRec_PAL_TimerStart");
int StarRec_PAL_TimerStop(void *ctx, int id) __asm__("StarRec_PAL_TimerStop");
int BSS_timerCb(int id, struct BssTimer *t) __asm__("FUN_081a90cc");
void BSS_workerCb(struct BssMsg *m) __asm__("FUN_081a907c");
int GCFStruct_CreateRespHeader(void *a, void *b) __asm__("GCFStruct_CreateRespHeader");
int BSS_CreateResp(void *a, void *b, void (*cb)(void *ctx), void *ctx, int sec, struct BssTimer **h) __asm__("FUN_081a8fd4");

int BSS_StartTimer(void (*cb)(void *ctx), void *ctx, int sec, struct BssTimer **h) __asm__("FUN_081a8e84");
int BSS_StopTimer(struct BssTimer *t) __asm__("FUN_081a8f78");

int BSS_StartTimer(void (*cb)(void *ctx), void *ctx, int sec, struct BssTimer **h)
{
    struct BssTimer *t = 0;
    if (cb == 0 || sec <= 0 || h == 0) {
        CDispatcher_SendError2Router(bss.owner, "BSS_StartTimer(): invalid parameter.");
        return 0;
    }
    for (t = bss.timers; t != 0; t = t->next)
        if (t->cb == 0 && t->ctx == 0 && t->msg.fn == 0 && t->msg.arg == 0)
            break;
    if (t == 0) {
        t = StarRec_PAL_calloc(1, sizeof *t);
        if (t == 0) {
            CDispatcher_SendError2Router(bss.owner, "BSS_StartTimer(): StarRec_PAL_calloc() failed.");
            return 0;
        }
        t->next = bss.timers;
        bss.timers = t;
    }
    t->ctx = ctx;
    t->cb = cb;
    t->msg.fn = 0;
    t->msg.arg = 0;
    *h = t;
    if (StarRec_PAL_TimerStart(bss.timerCtx, sec * 1000, BSS_timerCb, t, &t->id) == 0)
        return 1;
    CDispatcher_SendError2Router(bss.owner, "BSS_StartTimer(): StarRec_PAL_TimerStart() failed.");
    t->cb = 0;
    t->ctx = 0;
    *h = 0;
    return 0;
}

int BSS_StopTimer(struct BssTimer *t)
{
    if (t == 0) {
        CDispatcher_SendError2Router(bss.owner, "BSS_StopTimer(): invalid timer handle.");
        return 0;
    }
    if (StarRec_PAL_TimerStop(bss.timerCtx, t->id) != 0) {
        CDispatcher_SendError2Router(bss.owner, "BSS_StopTimer(): StarRec_PAL_TimerStop() failed.");
        return 0;
    }
    t->cb = 0;
    t->ctx = 0;
    return 1;
}

int BSS_CreateResp(void *a, void *b, void (*cb)(void *ctx), void *ctx, int sec, struct BssTimer **h)
{
    int ret = 0;
    if (a == 0 || b == 0 || cb == 0 || sec <= 0 || h == 0)
        CDispatcher_SendError2Router(bss.owner, "BSS_CreateResp(): invalid parameter.");
    else if (GCFStruct_CreateRespHeader(a, b) != 0)
        CDispatcher_SendError2Router(bss.owner, "BSS_CreateResp(): GCFStruct_CreateRespHeader() failed.");
    else if (BSS_StartTimer(cb, ctx, sec, h) == 0)
        CDispatcher_SendError2Router(bss.owner, "BSS_CreateResp(): BSS_StartTimer() failed.");
    else
        ret = 1;
    return ret;
}

void BSS_workerCb(struct BssMsg *m)
{
    struct BssTimer *t;
    if (m == 0 || (t = m->arg) == 0) {
        CDispatcher_SendError2Router(bss.owner, "BSS_workerCb(): Unexpected NULL pointer.");
        return;
    }
    if (t->cb != 0) {
        t->cb(t->ctx);
        t->ctx = 0;
        t->cb = 0;
    }
    t->msg.arg = 0;
    t->msg.fn = 0;
}

