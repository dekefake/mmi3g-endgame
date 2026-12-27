/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-builtin -fcheck-new -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN9CHBStringD1Ev=0x08077774 open=0x0804cc5c write=0x0804a72c close=0x0804d12c sprintf=0x0804bf58 strlen=0x0804cc08 strcpy=0x08048cd0 strcat=0x0804a8ec printf=0x08048fc4 ThreadCtl=0x0804bfe4 __tls=0x0804a908 */
#include "CHBString.h"

extern "C" {
int open(const char *path, int flags, ...);
int write(int file, const void *data, unsigned size);
int close(int file);
int sprintf(char *text, const char *format, ...);
int printf(const char *format, ...);
unsigned strlen(const char *text);
char *strcpy(char *to, const char *from);
char *strcat(char *to, const char *from);
int ThreadCtl(int command, void *data);
void *__tls();
}

class CHBMutex {
public:
    void lock() __asm__("FUN_0806b8b0");
    void unlock() __asm__("FUN_0806b908");
};

class CHBLock {
public:
    CHBLock(CHBMutex &mutex) : m_mutex(mutex) { m_mutex.lock(); }
    ~CHBLock() { m_mutex.unlock(); }

private:
    CHBMutex &m_mutex;
};

struct SSignal {
    int m_number;
};

extern CHBMutex traceMutex __asm__("d_09a6b568");
extern int traceFile __asm__("d_09a31418");
extern CHBString (*describeProcess)(CHBString &name) __asm__("d_09a3141c");

extern const char s_path[] __asm__("s_093d5b10");
extern const char s_reason[] __asm__("s_093d5b1c");
extern const char s_context[] __asm__("s_093d5b34");
extern const char s_callstack[] __asm__("s_093d5b3c");
extern const char s_usable[] __asm__("s_093d5b68");
extern const char s_notFound[] __asm__("s_093d5b9c");
extern const char s_header[] __asm__("s_093d5bd8");
extern const char s_lines[] __asm__("s_093d5bf4");
extern const char s_address[] __asm__("s_093d5bf8");
extern const char s_word[] __asm__("s_093d5c00");
extern const char s_checksum[] __asm__("s_093d5c08");
extern const char s_newLine[] __asm__("s_093d5c10");
extern const char s_end[] __asm__("s_093d5c14");
extern const char s_notOpened[] __asm__("s_093d5c1c");

unsigned hbCrc32(const char *data, unsigned size) __asm__("FUN_0807e9c0");
void hbTraceFile(const CHBString &reason, const CHBString &path, const CHBString &suffix) __asm__("FUN_0807ea8c");

#define WRITE_STRING(text) write(traceFile, text, strlen(text))
#define WRITE_FORMATTED(...) \
    { \
        char buffer[256]; \
        sprintf(buffer, __VA_ARGS__); \
        WRITE_STRING(buffer); \
    }

static inline void traceStack(int caller, int handler, unsigned offset, const SSignal *signal, void *from)
{
    unsigned *stack = (unsigned *)&stack;
    __asm__ __volatile__("mov r15,%0" : "=r"(stack));
    if (from) {
        stack = (unsigned *)from;
    } else {
        if (offset == 0)
            offset = sizeof(unsigned);
        stack += offset / sizeof(unsigned);
    }

    char word[12];
    char line[84];
    unsigned *end;
    unsigned *entry;
    unsigned checksum;
    int isFitting;
    unsigned *lineStart;

    ThreadCtl(2, 0);
    WRITE_STRING(s_callstack);
    WRITE_STRING(s_usable);

    end = (unsigned *)__tls();
    for (entry = stack; entry < end; entry++) {
        int value = *entry;
        int distance = value - caller;
        if ((handler != 0 && value == handler) || (distance >= 0 && distance < 100)) {
            stack = entry;
            break;
        }
    }
    if (entry != stack)
        WRITE_STRING(s_notFound);
    entry = stack;
    checksum = hbCrc32((char *)entry, (char *)end - (char *)entry);
    if (signal != 0) {
        WRITE_FORMATTED(s_header, entry, caller, handler, offset, signal->m_number, checksum);
    } else {
        WRITE_FORMATTED(s_header, entry, caller, -1, -1, -1, checksum);
    }

    strcpy(line, s_lines);
    WRITE_STRING(line);
    line[0] = 0;
    lineStart = stack;
    do {
        if (line[0] == 0) {
            sprintf(word, s_address, stack);
            strcat(line, word);
        }
        sprintf(word, s_word, *stack);
        isFitting = strlen(line) + strlen(word) <= 70;
        if (isFitting) {
            strcat(line, word);
            stack++;
        }
        if (!isFitting || stack >= end) {
            line[strlen(line) - 1] = 0;
            sprintf(word, s_checksum, hbCrc32((char *)lineStart, (char *)stack - (char *)lineStart));
            strcat(line, word);
            WRITE_STRING(s_newLine);
            WRITE_STRING(line);
            lineStart = stack;
            line[0] = 0;
        }
    } while (stack < end);

    WRITE_STRING(s_end);
    ThreadCtl(3, 0);
}

void hbTraceFile(const CHBString &reason, const CHBString &path, const CHBString &suffix)
{
    CHBLock lock(traceMutex);
    CHBString fileName, processName, context;
    context = describeProcess(processName);
    fileName.format(s_path, path.c_str(), processName.c_str(), suffix.c_str());
    traceFile = open(fileName.c_str(), 0x101, 0666);
    if (traceFile >= 0) {
        WRITE_FORMATTED(s_reason, reason.c_str());
        WRITE_FORMATTED(s_context, context.c_str());
        traceStack((int)__builtin_return_address(0), 0, 0, 0, 0);
        close(traceFile);
    } else {
        printf(s_notOpened, fileName.c_str());
    }
}
