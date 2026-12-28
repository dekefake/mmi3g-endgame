/* cflags: -std=gnu99 -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-omit-frame-pointer -fno-builtin */
/* asmtree-syms: memcpy=0x08049910 memset=0x0804b7cc strncpy=0x0804b1ac strncat=0x0804b52c slogf=0x0804b660 open=0x0804cc5c close=0x0804d12c select=0x08049f30 TraceEvent=0x0804b9c4 */
enum { LogConsole = 10000, SeverityNotice = 4 };
enum { TraceUserEvent = 0x30000020, TraceConsole = 2100, TextSize = 64, OpenLevelFlags = 0x80 };

typedef struct {
    unsigned m_bits[8];
} SFdSet;

typedef struct {
    int m_sec;
    int m_usec;
} STimeval;

extern int g_debugLevel __asm__("d_09a5b754");
extern int g_isEnabled __asm__("d_09a5b758");
extern int g_marksBlocks __asm__("d_09a5b75c");
extern unsigned g_timeoutCount __asm__("d_09a5bb88");
extern int g_traceChannel __asm__("d_09a5b684");
extern const char g_levelName[] __asm__("s_09876404");
extern const char g_levelSuffix[] __asm__("s_0987645c");
extern const char g_openPrefix[] __asm__("s_0987646c");
extern const char g_cannotOpen[] __asm__("s_098764ac");
extern const char g_openFid[] __asm__("s_098764d0");
extern const char g_bufferedTimeout[] __asm__("s_098764fc");

void *memcpy(void *target, const void *source, unsigned size);
void *memset(void *target, int value, unsigned size);
char *strncpy(char *target, const char *source, unsigned size);
char *strncat(char *target, const char *source, unsigned size);
int slogf(int code, int severity, const char *format, ...);
int open(const char *name, int flags, ...);
int close(int file);
int select(int nfds, SFdSet *readfds, SFdSet *writefds, SFdSet *exceptfds, STimeval *timeout);
int TraceEvent(int code, ...);
const char *getConsoleDirectory() __asm__("FUN_09387ff8");
void setConsoleActive(int isActive) __asm__("FUN_08e89cd8");
int sleepMilliseconds(int ms) __asm__("FUN_08e880d8");
int setDebugLevel(unsigned level) __asm__("FUN_08e8a0f4");
int readDebugLevel(int file) __asm__("FUN_08e8a190");
void beginBlocking() __asm__("FUN_08e886d8");
void endBlocking() __asm__("FUN_08e88704");
int setPoolUsed(int isUsed) __asm__("FUN_08e8a050");
void traceFormatted(void *channel, const char *format, ...) __asm__("FUN_08e832b0");

void watchDebugLevel() __asm__("FUN_08e8a2e0");

static inline char waitDebugLevel(int file)
{
    int isOpen = 0;
    if (readDebugLevel(file)) {
        SFdSet fds;
        STimeval timeout;
        int ready;
        memset(&fds, 0, sizeof(fds));
        fds.m_bits[(unsigned)file >> 5] |= 1u << (file & 31);
        timeout.m_sec = 5;
        timeout.m_usec = 0;
        beginBlocking();
        ready = select(file + 1, &fds, 0, 0, &timeout);
        endBlocking();
        switch (ready) {
        case -1:
            sleepMilliseconds(100);
            break;
        default:
            isOpen = 1;
            break;
        case 0:
            __asm__("");
            isOpen = 1;
            if (g_marksBlocks) {
                g_timeoutCount++;
                traceFormatted(&g_traceChannel, g_bufferedTimeout, g_timeoutCount);
            }
            break;
        }
    }
    return isOpen;
}

void watchDebugLevel()
{
    char name[TextSize];
    memcpy(name, g_levelName, 32);
    memset(name + 32, 0, sizeof(name) - 32);
    if (getConsoleDirectory()) {
        strncpy(name, getConsoleDirectory(), sizeof(name));
        strncat(name, g_levelSuffix, sizeof(name));
    }
    for (;;) {
        int isLogged = 0;
        int file = -1;
        while (!g_isEnabled) {
            setConsoleActive(0);
            sleepMilliseconds(100);
        }
        setDebugLevel(g_debugLevel);
        setConsoleActive(1);
        while (file < 0) {
            char text[TextSize];
            memcpy(text, g_openPrefix, 6);
            memset(text + 6, 0, sizeof(text) - 6);
            if (getConsoleDirectory())
                strncat(text, name, sizeof(text));
            TraceEvent(TraceUserEvent, TraceConsole, text);
            file = open(name, OpenLevelFlags, 0);
            if (file < 0) {
                sleepMilliseconds(100);
                if (!isLogged) {
                    isLogged = 1;
                    slogf(LogConsole, SeverityNotice, g_cannotOpen, name);
                }
            } else if (file > 255) {
                slogf(LogConsole, SeverityNotice, g_openFid, name, file);
            }
        }
        setConsoleActive(1);
        while (waitDebugLevel(file))
            ;
        close(file);
        setPoolUsed(0);
        setConsoleActive(0);
    }
}
