/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct SermuxPort {
    int id;
    int open;
    char name[48];
    void *queue;
};

struct NetAccess {
    void *owner;
    char pad04[0x4c - 0x04];
    void *escSema;
    int escRunning;
    void *escMutex;
    char pad58[0x3e0 - 0x58];
    struct SermuxPort port[5];
    char pad50c[0x520 - 0x50c];
    int escPort;
    char pad524[0x528 - 0x524];
    char escState[4];
    int escCount;
    unsigned int escTick;
    char pad534[0x538 - 0x534];
    unsigned int escDoneTick;
};

void *memcpy(void *d, const void *s, unsigned n) __asm__("memcpy");
int StarRec_PAL_SemaTryWait(void *sema) __asm__("StarRec_PAL_SemaTryWait");
int StarRec_PAL_SemaWait(void *sema) __asm__("StarRec_PAL_SemaWait");
int StarRec_PAL_MutexWait(void *mutex) __asm__("StarRec_PAL_MutexWait");
int StarRec_PAL_MutexSignal(void *mutex) __asm__("StarRec_PAL_MutexSignal");
unsigned int StarRec_PAL_GetTickCount(void) __asm__("StarRec_PAL_getCurrentTime");
void *StarRec_PAL_memset(void *d, int c, unsigned int n) __asm__("StarRec_PAL_memset");
void StarRec_PAL_msleep(unsigned int ms) __asm__("StarRec_PAL_msleep");
int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int Sermux_SendEscape(void *queue) __asm__("FUN_0815d9bc");
void sNetAccess_XmitSermuxPort(struct NetAccess *n, int port, const void *data, int len) __asm__("FUN_08150b1c");

void *sNetAccess_ESCSequenceThread(void *arg) __asm__("FUN_08151090");

void *sNetAccess_ESCSequenceThread(void *arg)
{
    char esc[3] = { '+', '+', '+' };
    int rc = 0;
    struct NetAccess *n = 0;
    int err = 0;

    if (arg != 0) {
        n = arg;
        rc = StarRec_PAL_SemaTryWait(n->escSema);
        while (rc != 0 && err == 0) {
            if (rc == 1) {
                if (StarRec_PAL_MutexWait(n->escMutex) != 0) {
                    CDispatcher_SendError2Router(n->owner,
                        "sNetAccess_ESCSequencThread(): StarRec_PAL_MutexWait() failed.");
                    err = 1;
                } else {
                    if (n->escCount == 3) {
                        if (StarRec_PAL_GetTickCount() - n->escDoneTick > 999) {
                            Sermux_SendEscape(n->port[n->escPort].queue);
                            StarRec_PAL_memset(n->escState, 0, 20);
                        }
                    } else if (n->escCount != 0) {
                        if (StarRec_PAL_GetTickCount() - n->escTick > 999) {
                            sNetAccess_XmitSermuxPort(n, n->escPort, esc, n->escCount);
                            StarRec_PAL_memset(n->escState, 0, 20);
                        }
                    }
                    if (StarRec_PAL_MutexSignal(n->escMutex) != 0) {
                        CDispatcher_SendError2Router(n->owner,
                            "sNetAccess_ESCSequencThread(): StarRec_PAL_MutexSignal() failed.");
                        err = 1;
                    }
                }
                StarRec_PAL_msleep(50);
                rc = StarRec_PAL_SemaTryWait(n->escSema);
            } else {
                CDispatcher_SendError2Router(n->owner,
                    "sNetAccess_ESCSequencThread(): StarRec_PAL_SemaTryWait() failed.");
                err = 1;
            }
        }
    }
    if (rc == 1)
        StarRec_PAL_SemaWait(n->escSema);
    if (StarRec_PAL_MutexWait(n->escMutex) != 0) {
        CDispatcher_SendError2Router(n->owner, "sNetAccess_ESCSequencThread(): StarRec_PAL_MutexWait() failed.");
    } else {
        StarRec_PAL_memset(n->escState, 0, 20);
        if (StarRec_PAL_MutexSignal(n->escMutex) != 0)
            CDispatcher_SendError2Router(n->owner, "sNetAccess_ESCSequencThread(): StarRec_PAL_MutexSignal() failed.");
    }
    n->escRunning = 0;
    return arg;
}
