/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
int StarRec_PAL_SemaTryWait(void *sema) __asm__("StarRec_PAL_SemaTryWait");
int StarRec_PAL_SemaSignal(void *sema) __asm__("StarRec_PAL_SemaSignal");
void StarRec_PAL_msleep(unsigned int ms) __asm__("StarRec_PAL_msleep");
int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");

struct sSimService {
    void *owner;
    char pad04[0x0c];
    void *sema10;
    void *sema14;
    void *sema18;
    char pad1c[0x4c];
    unsigned int state;
};

int sSimService_TimerThread(struct sSimService *s) __asm__("FUN_08154dc8");

int sSimService_TimerThread(struct sSimService *s)
{
    int ok = 0;
    int rc;

    if (s == 0)
        ok = 1;
    else {
        do {
            rc = StarRec_PAL_SemaTryWait(s->sema18);
            if (rc != 0) {
                if (rc == 1) {
                    if (s->state - 2 <= 2 && StarRec_PAL_SemaSignal(s->sema10) != 0) {
                        CDispatcher_SendError2Router(s->owner,
                            "sSimService_TimerThread()    : StarRec_PAL_SemaSignal() failed.");
                        ok = 1;
                    }
                } else {
                    CDispatcher_SendError2Router(s->owner,
                        "sSimService_TimerThread()    : StarRec_PAL_SemaTryWait() failed.");
                    ok = 1;
                }
            }
            StarRec_PAL_msleep(50);
        } while (rc != 0 && ok == 0);
    }
    return ok;
}
