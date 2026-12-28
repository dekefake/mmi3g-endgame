/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct sSimService {
    void *owner;
    char pad04[0x20];
    int readHandle;
    char pad28[0x04];
    const char *readDst;
    char pad30[0x1c];
    char *readBuf;
    int readSize;
    int readPos;
    void *mutex;
    int readPending;
};

int StarRec_PAL_MutexWait(void *mutex) __asm__("StarRec_PAL_MutexWait");
int StarRec_PAL_MutexSignal(void *mutex) __asm__("StarRec_PAL_MutexSignal");
int sSimService_SendReadCall(struct sSimService *s, int handle, const char *dst) __asm__("FUN_08156350");
void *StarRec_PAL_memcpy(void *dst, const void *src, unsigned int n) __asm__("StarRec_PAL_memcpy");
void internStarRec_PAL_free(void *p) __asm__("internStarRec_PAL_free");
int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");

int sSimService_SIMClientRead(struct sSimService *s, char *buf, int len) __asm__("FUN_08156608");

int sSimService_SIMClientRead(struct sSimService *handle, char *buf, int len)
{
    struct sSimService *s;
    int ret = 0;

    if (handle == 0)
        ret = -1;
    else if (s = handle, buf == 0) {
        CDispatcher_SendError2Router(s->owner, "sSimService_SIMClientRead()  : invalid parameter.");
        ret = -1;
    } else if (StarRec_PAL_MutexWait(s->mutex) != 0) {
        CDispatcher_SendError2Router(s->owner, "sSimService_SIMClientRead()  : StarRec_PAL_MutexWait() failed.");
        ret = -1;
    } else {
        if (s->readBuf == 0) {
            if (s->readPending == 0) {
                if (sSimService_SendReadCall(s, s->readHandle, s->readDst) != 0) {
                    ret = -1;
                    CDispatcher_SendError2Router(s->owner,
                        "sSimService_SIMClientRead()  : sSimService_SendReadCall() failed.");
                } else
                    s->readPending = 1;
            }
            len = 0;
        } else {
            if (s->readPos + len > s->readSize)
                len = s->readSize - s->readPos;
            if (StarRec_PAL_memcpy(buf, s->readBuf + s->readPos, len) == 0) {
                ret = -1;
                CDispatcher_SendError2Router(s->owner, "sSimService_SIMClientRead()  : StarRec_PAL_memcpy() failed.");
            } else {
                s->readPos += len;
                if (s->readPos == s->readSize) {
                    internStarRec_PAL_free(s->readBuf);
                    s->readBuf = 0;
                    s->readSize = 0;
                    s->readPos = 0;
                    s->readPending = 0;
                }
            }
        }
        if (ret == 0) {
            if (StarRec_PAL_MutexSignal(s->mutex) != 0) {
                CDispatcher_SendError2Router(s->owner,
                    "sSimService_SIMClientRead()  : StarRec_PAL_MutexSignal() failed.");
                ret = -1;
            } else
                ret = len;
        }
    }
    return ret;
}
