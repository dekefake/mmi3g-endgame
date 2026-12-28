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
    char queue[0x2c];
    char queueBuf[0xc4 - 0x44];
    void *thread;
    char padc8[0x1b0 - 0xc8];
};

struct RemoteCtrl {
    struct RemoteCtrl_ctx *ctx;
    char pad4[0x92f0 - 4];
    struct RcssSwDl swdl;
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int CDispatcher_SendInfo2Router(void *owner, const char *msg) __asm__("CDispatcher_SendInfo2Router");
int StarRec_PAL_MutexWait(void *mutex) __asm__("StarRec_PAL_MutexWait");
int StarRec_PAL_MutexSignal(void *mutex) __asm__("StarRec_PAL_MutexSignal");
int StarRec_PAL_MutexInit(void **mutex) __asm__("StarRec_PAL_MutexInit");
int StarRec_PAL_SemaInit(void **sema, int count) __asm__("StarRec_PAL_SemaInit");
int StarRec_PAL_SemaSignal(void *sema) __asm__("StarRec_PAL_SemaSignal");
int StarRec_PAL_ThreadInit(void **thread, const char *name, int prio) __asm__("StarRec_PAL_ThreadInit");
int StarRec_PAL_ThreadCreate(void *thread, void (*func)(void *), void *arg) __asm__("StarRec_PAL_ThreadCreate");
void *StarRec_PAL_memset(void *d, int c, unsigned int n) __asm__("StarRec_PAL_memset");
int MsgQ_Init(void *q, int size, int count, void *buf) __asm__("FUN_08159474");
int bths_dld_init(struct RcssSwDl *s, struct RemoteCtrl *rc, void (*cb)(void)) __asm__("FUN_08101050");
void RcssSwDl_DldCallback(void) __asm__("FUN_0810713c");
void RcssSwDlThread(void *arg) __asm__("FUN_0810084c");
int RemoteCtrl_SendMsg(struct RemoteCtrl *rc, int id, void *data, int len) __asm__("FUN_08107198");
int RcssSwDl_Done(struct RemoteCtrl *rc) __asm__("FUN_0810006c");
int RcssSwDl_Init(struct RemoteCtrl *rc, int mode) __asm__("FUN_08100178");

int RcssSwDl_Init(struct RemoteCtrl *rc, int mode)
{
    int ret = 1;

    if (rc == 0) {
        ret = 0;
        return 0;
    }
    if (rc->swdl.state != 0) {
        if (mode == 0) {
            CDispatcher_SendInfo2Router(rc->ctx->owner, "RcssSwDl_Init: SW download already working.");
            return 1;
        }
        if (StarRec_PAL_MutexWait(rc->swdl.mutex) != 0) {
            CDispatcher_SendError2Router(rc->ctx->owner, "RcssSwDl_Init: StarRec_PAL_MutexWait(pMutex) failed.");
            ret = 0;
        } else {
            rc->swdl.mode = mode;
            if (StarRec_PAL_MutexSignal(rc->swdl.mutex) != 0) {
                CDispatcher_SendError2Router(rc->ctx->owner, "RcssSwDl_Init: StarRec_PAL_MutexSignal(pMutex) failed.");
                ret = 0;
            }
            if (StarRec_PAL_SemaSignal(rc->swdl.processSema) != 0) {
                CDispatcher_SendError2Router(rc->ctx->owner,
                    "RcssSwDl_Init: StarRec_PAL_SemaSignal(pProcessSema) failed.");
                ret = 0;
            } else {
                CDispatcher_SendInfo2Router(rc->ctx->owner, "RcssSwDl_Init: Next command started.");
            }
        }
    } else {
        rc->swdl.state = 1;
        StarRec_PAL_memset(&rc->swdl, 0, sizeof(rc->swdl));
        rc->swdl.rc = rc;
        rc->swdl.mode = mode;
        if (StarRec_PAL_MutexInit(&rc->swdl.mutex) != 0) {
            CDispatcher_SendError2Router(rc->ctx->owner, "StarRec_PAL_MutexInit(pMutex) failed.");
            ret = 0;
        }
        if (StarRec_PAL_SemaInit(&rc->swdl.shutdownSema, 0) != 0) {
            CDispatcher_SendError2Router(rc->ctx->owner, "RcssSwDl_Init: StarRec_PAL_SemaInit(pShutdownSema) failed.");
            ret = 0;
        } else if (StarRec_PAL_SemaInit(&rc->swdl.processSema, 0) != 0) {
            CDispatcher_SendError2Router(rc->ctx->owner, "RcssSwDl_Init: StarRec_PAL_SemaInit(pProcessSema) failed.");
            ret = 0;
        } else if (MsgQ_Init(rc->swdl.queue, 0x80, 1, rc->swdl.queueBuf) != 0) {
            CDispatcher_SendError2Router(rc->ctx->owner, "RcssSwDl_Init: MsgQ_Init (pGRemote->swdlData.Queue) failed.");
            ret = 0;
        } else if (bths_dld_init(&rc->swdl, rc, RcssSwDl_DldCallback) != 0) {
            CDispatcher_SendError2Router(rc->ctx->owner, "RcssSwDl_Init: bths_dld_init failed.");
            ret = 0;
        } else if (StarRec_PAL_ThreadInit(&rc->swdl.thread, "RcssSwDlThread", 3) != 0) {
            CDispatcher_SendError2Router(rc->ctx->owner,
                "RcssSwDl_Init: StarRec_PAL_ThreadInit(RcssSwDlThread) failed.");
            ret = 0;
        } else if (StarRec_PAL_ThreadCreate(rc->swdl.thread, RcssSwDlThread, rc) != 0) {
            CDispatcher_SendError2Router(rc->ctx->owner,
                "RcssSwDl_Init: StarRec_PAL_ThreadCreate(RcssSwDlThread) failed.");
            ret = 0;
        } else {
            rc->swdl.state = 2;
        }
        if (RemoteCtrl_SendMsg(rc, 90, &ret, ret) == 0) {
            if (rc != 0)
                CDispatcher_SendError2Router(rc->ctx->owner, "RcssSwDl_Init: GREMOTE_MSG_SwdlProgress failed.");
            ret = 0;
        }
        if (ret == 0)
            RcssSwDl_Done(rc);
    }
    return ret;
}
