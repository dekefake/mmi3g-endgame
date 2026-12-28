/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct NetAccess {
    void *owner;
    char pad4[0x28 - 4];
    void *stateMutex;
    char pad2c[0x3c - 0x2c];
    void *sema;
    int restoreRunning;
    void *mutex;
    char pad48[0x5c - 0x48];
    void *io;
    char pad60[0x188 - 0x60];
    int state;
    char pad18c[0x53c - 0x18c];
    void *resp;
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int CDispatcher_SendInfo2Router(void *owner, const char *msg) __asm__("CDispatcher_SendInfo2Router");
void *StarRec_PAL_memcpy(void *d, const void *s, unsigned n) __asm__("memcpy");
int sNetAccess_ReadIO(void *io, void *buf, int len, int *nread, int timeout) __asm__("FUN_081545b4");
int sNetAccess_WriteIO(void *io, const void *buf, int len, int *written) __asm__("FUN_08154600");
int StarRec_PAL_SemaTryWait(void *sema) __asm__("StarRec_PAL_SemaTryWait");
int StarRec_PAL_MutexWait(void *mutex) __asm__("StarRec_PAL_MutexWait");
int StarRec_PAL_MutexSignal(void *mutex) __asm__("StarRec_PAL_MutexSignal");
int StarRec_PAL_SemaWait(void *s) __asm__("StarRec_PAL_SemaWait");
char *StarRec_PAL_strstr(const char *s, const char *t) __asm__("StarRec_PAL_strstr");
void *StarRec_PAL_memmove(void *d, const void *s, int n) __asm__("StarRec_PAL_memmove");
unsigned int StarRec_PAL_strlen(const char *s) __asm__("StarRec_PAL_strlen");
void internStarRec_PAL_free(void *p) __asm__("internStarRec_PAL_free");
int sNetAccess_SendGCFResp(struct NetAccess *n, void *gcf, const char *name, const char *value) __asm__("FUN_0814bd50");

void *sNetAccess_RestoreThread(void *arg) __asm__("FUN_0814bdd4");

void *sNetAccess_RestoreThread(void *arg)
{
    char buf[65];
    char cmd[8];
    struct NetAccess *n = 0;
    int nread = 0;
    int written = 0;
    int err = 0;
    int ret = 0;
    int done = 0;
    int remain;
    int len = 0;
    int timeout;
    int left;
    int end;
    char *p;

    StarRec_PAL_memcpy(cmd, "AT&F\r", 6);
    if (arg != 0) {
        n = arg;
        timeout = 500;
        do {
            if (sNetAccess_ReadIO(n->io, buf, 64, &nread, 10) != 0) {
                err = 1;
                CDispatcher_SendError2Router(n->owner, "sNetAccess_RestoreThread(): readTONetAccessIO() failed.");
                timeout = 0;
            } else
                timeout -= 10;
        } while (timeout > 0);
        if (err == 0) {
            remain = 64;
            left = StarRec_PAL_strlen(cmd);
            if (sNetAccess_WriteIO(n->io, cmd, left, &written) != 0) {
                CDispatcher_SendError2Router(n->owner,
                    "sNetAccess_RestoreThread(): StarRec_PAL_SerialPortWrite() failed.");
                err = 1;
            } else if (left - written > 0) {
                CDispatcher_SendError2Router(n->owner, "sNetAccess_RestoreThread(): could not write entire message.");
                err = 1;
            } else {
                timeout = 500;
                ret = StarRec_PAL_SemaTryWait(n->sema);
                while (ret != 0 && !err && !done) {
                    if (ret == 1) {
                        if (sNetAccess_ReadIO(n->io, buf + len, remain, &nread, 10) != 0) {
                            CDispatcher_SendError2Router(n->owner,
                                "sNetAccess_RestoreThread(): readTONetAccessIO() failed.");
                            err = 1;
                        } else {
                            end = len + nread;
                            if (nread > 0) {
                                buf[end] = 0;
                                p = StarRec_PAL_strstr(buf, "OK");
                                if (p != 0) {
                                    end = buf + end - p - 4;
                                    if (end > 0) {
                                        StarRec_PAL_memmove(buf, p + 4, end);
                                        len = end;
                                    } else
                                        len = 0;
                                    done = 1;
                                    if (StarRec_PAL_MutexWait(n->mutex) != 0) {
                                        CDispatcher_SendError2Router(n->owner,
                                            "sNetAccess_RestoreThread(): StarRec_PAL_MutexWait() failed.");
                                        err = 1;
                                    } else {
                                        if (n->resp != 0) {
                                            if (sNetAccess_SendGCFResp(n, n->resp, "result",
                                                "NET_ACCESS_RESULT_OK") != 0) {
                                                err = 1;
                                                CDispatcher_SendError2Router(n->owner,
                                                    "sNetAccess_RestoreThread(): sPhone_SendGCFResp() failed.");
                                                internStarRec_PAL_free(n->resp);
                                                n->resp = 0;
                                            }
                                            n->resp = 0;
                                        } else
                                            CDispatcher_SendInfo2Router(n->owner,
                                                "sNetAccess_RestoreThread(): no response to send with ANSWER_OK.");
                                        if (StarRec_PAL_MutexSignal(n->mutex) != 0) {
                                            CDispatcher_SendError2Router(n->owner,
                                                "sNetAccess_RestoreThread(): StarRec_PAL_MutexSignal() failed.");
                                            err = 1;
                                        }
                                    }
                                } else if (StarRec_PAL_strstr(buf, "SHUTDOWN") != 0)
                                    err = 1;
                                else {
                                    if (end > 7) {
                                        len = end;
                                        StarRec_PAL_memmove(buf, buf + end - 7, 7);
                                        len = 7;
                                    } else
                                        len = end;
                                    remain = 64 - len;
                                }
                            }
                        }
                        if (done == 0)
                            if (timeout >= 0) {
                                timeout -= 10;
                                if (timeout < 0) {
                                    err = 1;
                                    CDispatcher_SendError2Router(n->owner,
                                        "sNetAccess_RestoreThread(): wait for response timed out.");
                                }
                            }
                        ret = StarRec_PAL_SemaTryWait(n->sema);
                    } else {
                        err = 1;
                        CDispatcher_SendError2Router(n->owner,
                            "sNetAccess_RestoreThread(): StarRec_PAL_SemaTryWait() failed.");
                    }
                }
            }
        }
        if (err != 0) {
            if (StarRec_PAL_MutexWait(n->mutex) != 0)
                CDispatcher_SendError2Router(n->owner, "sNetAccess_RestoreThread(): StarRec_PAL_MutexWait() failed.");
            else {
                if (n->resp != 0) {
                    if (sNetAccess_SendGCFResp(n, n->resp, "result", "NET_ACCESS_RESULT_SYSTEM_ERROR") != 0) {
                        CDispatcher_SendError2Router(n->owner,
                            "sNetAccess_RestoreThread(): sPhone_SendGCFResp() failed.");
                        internStarRec_PAL_free(n->resp);
                        n->resp = 0;
                    }
                    n->resp = 0;
                }
                if (StarRec_PAL_MutexSignal(n->mutex) != 0)
                    CDispatcher_SendError2Router(n->owner,
                        "sNetAccess_RestoreThread(): StarRec_PAL_MutexSignal() failed.");
            }
        }
    }
    if (ret == 1) {
        if (StarRec_PAL_MutexWait(n->stateMutex) != 0)
            CDispatcher_SendError2Router(n->owner, "sNetAccess_RestoreThread(): StarRec_PAL_MutexWait() failed.");
        else {
            n->state = 3;
            if (StarRec_PAL_MutexSignal(n->stateMutex) != 0)
                CDispatcher_SendError2Router(n->owner, "sNetAccess_RestoreThread(): StarRec_PAL_MutexSignal() failed.");
        }
        StarRec_PAL_SemaWait(n->sema);
    }
    n->restoreRunning = 0;
    return arg;
}
