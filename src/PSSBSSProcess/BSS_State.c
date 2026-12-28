/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse -fno-optimize-sibling-calls */
struct BssTimer {
    void (*cb)(void *ctx);
    void *ctx;
    int id;
    int f0c;
    int f10;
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
long long CDispatcher_SendInfo2Router(void *owner, const char *msg) __asm__("CDispatcher_SendInfo2Router");
int BDM_init(void *p) __asm__("FUN_081d7664");
int BDM_deInit(void) __asm__("FUN_081d7830");
int MsgQueue_SendMsg(void *queue, void *msg, int flags) __asm__("MsgQueue_SendMsg");
int StarRec_PAL_MutexWait(void *mutex) __asm__("StarRec_PAL_MutexWait");
int StarRec_PAL_MutexSignal(void *mutex) __asm__("StarRec_PAL_MutexSignal");

int BSS_Startup(void) __asm__("FUN_081a8c98");
int BSS_Shutdown(void) __asm__("FUN_081a8d0c");
int BSS_EnterDiagState(void) __asm__("FUN_081a8d70");
int BSS_LeaveDiagState(void) __asm__("FUN_081a8dc8");
int BSS_SendMsg(void *msg) __asm__("FUN_081a8dfc");
void BSS_Lock(void) __asm__("FUN_081a8e2c");
void BSS_Unlock(void) __asm__("FUN_081a8e4c");
int BSS_GetState(void) __asm__("FUN_081a8e6c");

int BSS_Startup(void)
{
    struct Bss *b = &bss;
    int ret = 1;
    if (b->state == 0) {
        CDispatcher_SendError2Router(b->owner, "BSS_Startup(): BSS not initialized.");
        ret = 0;
    } else if (b->state == 2)
        CDispatcher_SendInfo2Router(b->owner, "BSS_Startup(): BSS already up.");
    else if (BDM_init(b->bdm) != 0) {
        CDispatcher_SendError2Router(b->owner, "BSS_Startup(): BDM_init() failed.");
        ret = 0;
    } else {
        b->prev = b->state;
        b->state = 2;
    }
    return ret;
}

int BSS_Shutdown(void)
{
    struct Bss *b = &bss;
    int ret = 1;
    if (b->state != 2)
        CDispatcher_SendInfo2Router(b->owner, "BSS_Shutdown(): BSS already down.");
    else if (BDM_deInit() != 0) {
        ret = 0;
        CDispatcher_SendError2Router(b->owner, "BSS_Shutdown(): BDM_deInit() failed.");
    } else {
        b->prev = b->state;
        b->state = 1;
    }
    return ret;
}

int BSS_EnterDiagState(void)
{
    struct Bss *b = &bss;
    int ret = 1;
    int st = b->state;
    if (st == 0) {
        ret = 0;
        CDispatcher_SendError2Router(b->owner, "BSS_EnterDiagState(): BSS not initialized.");
    } else if (st == 3)
        CDispatcher_SendInfo2Router(b->owner, "BSS_EnterDiagState(): BSS already in diagnostic state.");
    else {
        b->prev = st;
        b->state = 3;
    }
    return ret;
}

int BSS_LeaveDiagState(void)
{
    struct Bss *b = &bss;
    if (b->state != 3)
        CDispatcher_SendInfo2Router(b->owner, "BSS_LeaveDiagState(): BSS not in diagnostic state.");
    else
        b->state = b->prev;
    return 1;
}

int BSS_SendMsg(void *msg)
{
    int ret = 0;
    if (MsgQueue_SendMsg(bss.queue, msg, 2) == 0)
        ret = 1;
    return ret;
}

void BSS_Lock(void)
{
    StarRec_PAL_MutexWait(bss.mutex);
}

void BSS_Unlock(void)
{
    StarRec_PAL_MutexSignal(bss.mutex);
}

int BSS_GetState(void)
{
    return bss.state;
}
