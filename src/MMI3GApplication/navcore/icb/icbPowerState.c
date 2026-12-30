/* cflags: -gcc=3.4 -Os -fno-strict-aliasing -fdelayed-branch */

extern char traceIcb[] __asm__("d_09a5bf44");
extern int powerState[] __asm__("d_09a5bef4");
extern short powerRequests[] __asm__("d_09d295fc");
extern int powerTime[] __asm__("d_09d29600");
extern char textShutdownCalled[] __asm__("s_0989d944");
extern char textShutdownState[] __asm__("s_0989d988");
extern int isIdle[] __asm__("d_09a5bf0c");
extern int idleRequests[] __asm__("d_09a5bf08");
extern char textIdleRequested[] __asm__("s_0989e080");
extern char textIdleCanceled[] __asm__("s_0989e098");

void rgTrace(void *context, const char *format, ...) __asm__("FUN_08e832b0");
int lockLogger(void) __asm__("FUN_08e88dc8");
int unlockLogger(void) __asm__("FUN_08e88de0");
int navTime(void) __asm__("FUN_08e882c4");
int triggerPort(int id) __asm__("FUN_08ea1dc4");
int sendTrigger(int port, const void *data, int size) __asm__("FUN_08ea2890");

void requestSystemShutdown(const char *reason) __asm__("FUN_08ec9310");
int requestIdleMode(int first, int second, int third, int fourth) __asm__("FUN_08eca040");
int cancelIdleMode(int first, int second, int third, int fourth) __asm__("FUN_08eca08c");
void sendGpsData(const void *data, int size) __asm__("FUN_08eca28c");

void requestSystemShutdown(const char *reason)
{
    int state;
    rgTrace(traceIcb, textShutdownCalled, reason, *powerState);
    lockLogger();
    state = *powerState;
    if (!state) {
        *powerState = 1;
        *powerRequests = state;
        *powerTime = navTime();
    }
    unlockLogger();
    rgTrace(traceIcb, textShutdownState, *powerState);
}

int requestIdleMode(int first, int second, int third, int fourth)
{
    rgTrace(traceIcb, textIdleRequested);
    lockLogger();
    if (!*isIdle) {
        *idleRequests = 0;
        *isIdle = 1;
    }
    return unlockLogger();
}

int cancelIdleMode(int first, int second, int third, int fourth)
{
    rgTrace(traceIcb, textIdleCanceled);
    lockLogger();
    *isIdle = 0;
    return unlockLogger();
}

void sendGpsData(const void *data, int size)
{
    if (size > 0)
        sendTrigger(triggerPort(10), data, size);
}

struct SDestinationList;
struct STargetList;

void extendDestinations(struct SDestinationList *list, const struct STargetList *targets, int mode) __asm__("FUN_08ec9302");

void extendDestinations(struct SDestinationList *list, const struct STargetList *targets, int mode)
{
}
