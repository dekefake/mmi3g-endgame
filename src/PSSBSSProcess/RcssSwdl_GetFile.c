/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct RemoteCtrl_ctx {
    void *owner;
};

struct RcssSwDl {
    void *rc;
    int mode;
    unsigned int state;
    void *mutex;
    void *shutdownSema;
    void *processSema;
    char pad18[0xe0 - 0x18];
    int file;
    char pade4[0x1b0 - 0xe4];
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
int RcssSwdl_GetFile(struct RemoteCtrl *rc, int *file) __asm__("FUN_08100684");

int RcssSwdl_GetFile(struct RemoteCtrl *rc, int *file)
{
    if (rc == 0)
        return;
    if (StarRec_PAL_MutexWait(rc->swdl.mutex) != 0) {
        CDispatcher_SendError2Router(rc->ctx->owner, "RcssSwdl_GetFile: StarRec_PAL_MutexWait(pMutex) failed.");
    } else {
        rc->swdl.file = *file;
        if (StarRec_PAL_MutexSignal(rc->swdl.mutex) != 0)
            CDispatcher_SendError2Router(rc->ctx->owner, "RcssSwdl_GetFile: StarRec_PAL_MutexSignal(pMutex) failed.");
    }
    if (StarRec_PAL_SemaSignal(rc->swdl.processSema) != 0) {
        if (rc != 0)
            CDispatcher_SendError2Router(rc->ctx->owner,
                "RcssSwdl_GetFile: StarRec_PAL_SemaSignal(pProcessSema) failed!\n");
    }
}
