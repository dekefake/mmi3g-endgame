/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct RcMsg {
    void *data;
    unsigned int len;
};

struct RcSrv {
    void *owner;
    char pad4[0xd8 - 4];
    void *mutex;
    char padDc[0xec - 0xdc];
    char queue[0x348 - 0xec];
    char dnlQueue[4];
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int StarRec_PAL_MutexWait(void *mutex) __asm__("StarRec_PAL_MutexWait");
int StarRec_PAL_MutexSignal(void *mutex) __asm__("StarRec_PAL_MutexSignal");
void *internStarRec_PAL_calloc(unsigned int n, unsigned int size) __asm__("internStarRec_PAL_calloc");
void *StarRec_PAL_memcpy(void *dst, const void *src, unsigned int n) __asm__("StarRec_PAL_memcpy");
void *StarRec_PAL_memset(void *d, int c, unsigned int n) __asm__("StarRec_PAL_memset");
void internStarRec_PAL_free(void *p) __asm__("internStarRec_PAL_free");
int MsgQ_Put(void *q, const void *msg) __asm__("FUN_08159514");
int sRemoteCtrl_Flush(struct RcSrv *s) __asm__("FUN_080ff074");
int RemoteCtrl_WriteFuncExt(struct RcSrv *s, const void *data, unsigned int len, int dnl) __asm__("FUN_080ff3c8");
int RemoteCtrl_WriteFunc(struct RcSrv *s, const void *data, unsigned int len) __asm__("FUN_080ff52c");

int RemoteCtrl_WriteFuncExt(struct RcSrv *s, const void *data, unsigned int len, int dnl)
{
    int ret = -1;
    int failed = 0;
    struct RcMsg msg;

    StarRec_PAL_memset(&msg, 0, 8);
    if (s != 0) {
        if (data == 0) {
            CDispatcher_SendError2Router(s->owner, "ERROR RemoteCtrl_WriteFuncExt(): No data to sent!");
            failed = 1;
        } else if (StarRec_PAL_MutexWait(s->mutex) != 0) {
            CDispatcher_SendError2Router(s->owner, "RemoteCtrl_WriteFuncExt(): StarRec_PAL_MutexWait() failed.");
            failed = 1;
        } else {
            msg.data = internStarRec_PAL_calloc(len, 1);
            if (msg.data == 0) {
                failed = 1;
                CDispatcher_SendError2Router(s->owner, "RemoteCtrl_WriteFuncExt(): StarRec_PAL_calloc() failed.");
            } else {
                msg.len = len;
                if (StarRec_PAL_memcpy(msg.data, data, len) == 0) {
                    failed = 1;
                    CDispatcher_SendError2Router(s->owner, "RemoteCtrl_WriteFuncExt(): StarRec_PAL_memcpy () failed.");
                } else if (dnl != 0) {
                    if (MsgQ_Put(s->dnlQueue, &msg) != 0) {
                        CDispatcher_SendError2Router(s->owner, "RemoteCtrl_WriteFuncExt(): Write.DnlQueue failed.");
                        failed = 1;
                        internStarRec_PAL_free(msg.data);
                    }
                } else if (MsgQ_Put(s->queue, &msg) != 0) {
                    CDispatcher_SendError2Router(s->owner, "RemoteCtrl_WriteFuncExt(): Write.Queue failed.");
                    failed = 1;
                    internStarRec_PAL_free(msg.data);
                }
                msg.data = 0;
            }
            if (StarRec_PAL_MutexSignal(s->mutex) != 0) {
                if (s != 0)
                    CDispatcher_SendError2Router(s->owner,
                        "RemoteCtrl_WriteFuncExt(): StarRec_PAL_MutexSignal() failed.");
                failed = 1;
            }
        }
        if (failed != 0) {
            if (msg.data != 0)
                internStarRec_PAL_free(msg.data);
        } else {
            ret = len;
            sRemoteCtrl_Flush(s);
        }
    }
    return ret;
}

int RemoteCtrl_WriteFunc(struct RcSrv *s, const void *data, unsigned int len)
{
    return RemoteCtrl_WriteFuncExt(s, data, len, 0);
}
