/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct RemoteCtrl_ctx {
    void *owner;
};

struct RemoteCtrl {
    struct RemoteCtrl_ctx *ctx;
};

struct RcssSwDl {
    struct RemoteCtrl *rc;
    int mode;
    unsigned int state;
    void *mutex;
    void *shutdownSema;
    void *processSema;
    char pad18[0xdc - 0x18];
    int noRequest;
    int file;
    int len;
    char pade8[0xec - 0xe8];
    void *buf;
    char padf0[0x1b0 - 0xf0];
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int StarRec_PAL_MutexWait(void *mutex) __asm__("StarRec_PAL_MutexWait");
int StarRec_PAL_MutexSignal(void *mutex) __asm__("StarRec_PAL_MutexSignal");
int StarRec_PAL_SemaWait(void *sema) __asm__("StarRec_PAL_SemaWait");
void internStarRec_PAL_free(void *p) __asm__("internStarRec_PAL_free");
int RemoteCtrl_SendMsg(struct RemoteCtrl *rc, int id, void *data, int len) __asm__("FUN_08107198");
int RcssSwDl_ReqFileData(struct RcssSwDl *s, int size) __asm__("FUN_08100720");

int RcssSwDl_ReqFileData(struct RcssSwDl *s, int size)
{
    int ret = 1;
    struct RemoteCtrl *rc;

    if (s == 0)
        return 0;
    rc = s->rc;
    if (rc == 0)
        return -1;
    if (s->buf != 0) {
        ret = 0;
        CDispatcher_SendError2Router(rc->ctx->owner, "RcssSwDl_ReqFileData: File buffer seems to be still allocated.");
        internStarRec_PAL_free(s->buf);
        s->buf = 0;
    } else {
        s->len = 0;
        if (s->noRequest == 0 && RemoteCtrl_SendMsg(rc, 87, &size, 0) == 0) {
            ret = 0;
            CDispatcher_SendError2Router(rc->ctx->owner, "RcssSwDl_ReqFileData: GREMOTE_MSG_SwdlReadFile failed.");
        }
        if (StarRec_PAL_MutexSignal(s->mutex) != 0) {
            if (rc != 0)
                CDispatcher_SendError2Router(rc->ctx->owner,
                    "RcssSwDl_ReqFileData: StarRec_PAL_MutexSignal(pMutex) failed.");
            ret = 0;
        } else if (StarRec_PAL_SemaWait(s->processSema) != 0) {
            if (rc != 0)
                CDispatcher_SendError2Router(rc->ctx->owner,
                    "RcssSwDl_ReqFileData: StarRec_PAL_SemaWait(pProcessSema) failed.");
            ret = 0;
        } else if (StarRec_PAL_MutexWait(s->mutex) != 0) {
            if (rc != 0)
                CDispatcher_SendError2Router(rc->ctx->owner,
                    "RcssSwDl_ReqFileData: StarRec_PAL_MutexWait(pMutex) failed.");
            ret = 0;
        } else if (s->buf == 0 || s->len != size) {
            if (rc != 0)
                CDispatcher_SendError2Router(rc->ctx->owner, "RcssSwDl_ReqFileData: Read data from file failed.");
            ret = 0;
            if (s->buf != 0)
                internStarRec_PAL_free(s->buf);
            s->buf = 0;
            s->len = 0;
        }
    }
    return ret;
}
