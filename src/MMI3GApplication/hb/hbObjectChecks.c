/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-strict-aliasing -fno-rerun-cse-after-loop */

struct RunnableClass;
struct Runnable;

struct RunnableClass {
    char m_pad0[16];
    int (*m_wakeUp)();
};

struct Runnable {
    struct RunnableClass *m_class;
};

struct Thread {
    char m_pad0[4];
    char m_name[4];
    char m_pad8[128];
    char m_lock[8];
    struct Runnable *m_runnable;
};

struct Manager {
    char m_pad0[12];
    char m_lock[4];
};

struct Load {
    int m_first;
    int m_second;
    float m_load;
    int m_name;
    int m_process;
    int m_thread;
};

struct Timer {
    char m_pad0[16];
    int m_id;
    char m_pad14[8];
    void *m_server;
};

struct Channel {
    int m_connection;
};

extern struct Manager *threadManager[] __asm__("d_09a31870");
extern char textNoWakeup[] __asm__("s_093d63e4");

int *errorNumber(void) __asm__("FUN_0804acc0");
int timerTimeout(int id, int flags, int notify, int *time, int old) __asm__("FUN_0804d0bc");
int messageSend(int connection, const void *message, int size, void *reply, int replySize) __asm__("FUN_08049018");
void enterLock(char *lock) __asm__("FUN_0806b8b0");
void leaveLock(char *lock) __asm__("FUN_0806b908");
struct Thread *findThread(struct Manager *manager, int id) __asm__("FUN_08096200");
void hbSyslog(int code, int severity, const char *format, const char *text) __asm__("FUN_08082e60");
int assignString(int *target, const int *source) __asm__("FUN_080641d0");
int createTimer(void *server) __asm__("FUN_0807f618");

int waitTimeout(int first, int second, int flags) __asm__("FUN_080806d8");
int waitUntil(int first, int second, int flags) __asm__("FUN_08080a3c");
int sendMessage(struct Channel *channel, const void *message, int size, void *reply, int replySize) __asm__("FUN_08080ce0");
void wakeUpThread(int id) __asm__("FUN_08083dcc");
struct Load *copyLoad(struct Load *target, const struct Load *source) __asm__("FUN_080841c8");
int isTimerValid(struct Timer *timer) __asm__("FUN_0809452c");

int waitTimeout(int first, int second, int flags)
{
    int time[2];
    int result;
    time[0] = first;
    time[1] = second;
    do {
        result = timerTimeout(2, flags, 0, time, 0);
    } while (result == -1 && *errorNumber() == 4);
    return result != -1;
}

int waitUntil(int first, int second, int flags)
{
    return waitTimeout(first, second, flags | 0x80000000);
}

int sendMessage(struct Channel *channel, const void *message, int size, void *reply, int replySize)
{
    int result;
    do {
        result = messageSend(channel->m_connection, message, size, reply, replySize);
    } while (result == -1 && *errorNumber() == 4);
    return result;
}

void wakeUpThread(int id)
{
    struct Manager *manager = *threadManager;
    if (id != 32767 && id != 65535 && manager) {
        struct Thread *thread;
        enterLock(manager->m_lock);
        thread = findThread(manager, id);
        if (thread) {
            enterLock(thread->m_lock);
            if (thread->m_runnable && thread->m_runnable->m_class->m_wakeUp(thread->m_runnable))
                hbSyslog(0, 4, textNoWakeup, thread->m_name);
            leaveLock(thread->m_lock);
        }
        leaveLock(manager->m_lock);
    }
}

struct Load *copyLoad(struct Load *target, const struct Load *source)
{
    if (target != source) {
        target->m_first = source->m_first;
        target->m_second = source->m_second;
        target->m_load = source->m_load;
        assignString(&target->m_name, &source->m_name);
        assignString(&target->m_process, &source->m_process);
        assignString(&target->m_thread, &source->m_thread);
    }
    return target;
}

int isTimerValid(struct Timer *timer)
{
    if (timer->m_id == 0x7fffffff)
        timer->m_id = createTimer(timer->m_server);
    return timer->m_id != 0x7fffffff;
}
