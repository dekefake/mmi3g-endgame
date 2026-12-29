/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: pthread_getspecific=0x080491a0 */
typedef struct {
    char m_0[4];
    char m_isValid;
} SAcbsTime;

typedef const char *(*CommandHandler)(const char *text, int key);

enum { THREAD_DATA_COUNT = 3, POOL_COUNT = 2, LEVEL_COUNT = 26, MUTEX_FREE = 25, MUTEX_LOCKED = 27 };

typedef struct {
    int m_0[5];
    void *m_data[THREAD_DATA_COUNT];
    int m_32[2];
    char m_name[24];
} STaskData;

typedef struct {
    struct SSemaphore *m_semaphore;
    char m_state;
} SLock;

extern int g_taskKey __asm__("d_09a5b724");
extern short g_poolStates[] __asm__("d_09a5b764");
extern signed char g_thresholdOffsets[] __asm__("d_09d1314c");
extern CommandHandler g_commandHandler __asm__("d_09a5b6dc");
extern char g_swapName[64] __asm__("d_09a5b6e4");
extern const char s_swapNameFormat[] __asm__("s_09875a1c");

void *pthread_getspecific(int key);
CommandHandler getCommandHandler(const char *line) __asm__("FUN_08e853b4");
const char *getSwapSuffix(void) __asm__("FUN_09388010");
int formatText(char *text, unsigned size, const char *format, ...) __asm__("FUN_08e85840");
void postSemaphore(struct SSemaphore *semaphore) __asm__("FUN_08e88db4");

int isTimeValid(const SAcbsTime *time) __asm__("FUN_08e84320");
const char *runCommand(const char *text, int key) __asm__("FUN_08e8542c");
int getThresholdOffset(unsigned level) __asm__("FUN_08e8554c");
int toUpperCase(int character) __asm__("FUN_08e855f8");
int toLowerCase(int character) __asm__("FUN_08e85614");
const char *getSwapName(void) __asm__("FUN_08e85bcc");
const char *getThreadName(void) __asm__("FUN_08e88010");
int setThreadData(unsigned key, void *data) __asm__("FUN_08e881dc");
void *getThreadData(unsigned key) __asm__("FUN_08e88220");
int freeLock(SLock *lock) __asm__("FUN_08e88ea8");
int setPoolState(unsigned pool, int state) __asm__("FUN_08e8a080");
int getPoolState(unsigned pool) __asm__("FUN_08e8a0a8");

int isTimeValid(const SAcbsTime *time)
{
    if (time && time->m_isValid > 0)
        return 1;
    return 0;
}

const char *runCommand(const char *text, int key)
{
    if (text)
        g_commandHandler = getCommandHandler(text);
    if (!g_commandHandler)
        return 0;
    return g_commandHandler(text, key);
}

int getThresholdOffset(unsigned level)
{
    int offset = 0;
    if (level < LEVEL_COUNT)
        offset = g_thresholdOffsets[level];
    return offset;
}

int toUpperCase(int character)
{
    if (character >= 'a' && character <= 'z')
        character ^= 0x20;
    return character;
}

int toLowerCase(int character)
{
    if (character >= 'A' && character <= 'Z')
        character |= 0x20;
    return character;
}

const char *getSwapName(void)
{
    if (!g_swapName[0])
        formatText(g_swapName, sizeof(g_swapName), s_swapNameFormat, getSwapSuffix());
    return g_swapName;
}

const char *getThreadName(void)
{
    STaskData *task = pthread_getspecific(g_taskKey);
    return task ? task->m_name : 0;
}

int setThreadData(unsigned key, void *data)
{
    STaskData *task;
    if (key >= THREAD_DATA_COUNT)
        return -1;
    task = pthread_getspecific(g_taskKey);
    if (!task)
        return -1;
    task->m_data[key] = data;
    return 0;
}

void *getThreadData(unsigned key)
{
    STaskData *task;
    if (key >= THREAD_DATA_COUNT)
        return 0;
    task = pthread_getspecific(g_taskKey);
    if (!task)
        return 0;
    return task->m_data[key];
}

int freeLock(SLock *lock)
{
    if (lock->m_state != MUTEX_LOCKED)
        return -1;
    if (!lock->m_semaphore)
        return -1;
    lock->m_state = MUTEX_FREE;
    postSemaphore(lock->m_semaphore);
    return 0;
}

int setPoolState(unsigned pool, int state)
{
    if (pool >= POOL_COUNT)
        return -1;
    g_poolStates[pool] = state;
    return 0;
}

int getPoolState(unsigned pool)
{
    if (pool >= POOL_COUNT)
        return -1;
    return g_poolStates[pool];
}
