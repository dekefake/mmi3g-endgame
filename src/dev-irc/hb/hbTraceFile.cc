/* asmtree-syms: _ZN9CHBStringD1Ev=0x08067e04 */
#include <fcntl.h>
#include <stdio.h>
#include <string.h>
#include <unistd.h>
#include <sys/neutrino.h>
#include <sys/storage.h>

#include "CHBString.h"

class CHBMutex {
public:
    void lock() __asm__("FUN_0806a5e0");
    void unlock() __asm__("FUN_0806a638");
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

unsigned hbCrc32(const void *data, unsigned size) __asm__("FUN_0806a670");
extern CHBMutex traceMutex __asm__("d_080762a4");
int traceFile __asm__("d_08074ed0") = -1;
CHBString processInfo(CHBString &name) __asm__("FUN_0806a6a8");
CHBString (*describeProcess)(CHBString &name) __asm__("d_08074ed4") = processInfo;

void hbTraceFile(const CHBString &reason, const CHBString &directory, const CHBString &extension) __asm__("FUN_0806a724");

#define WRITE_STRING(text) write(traceFile, text, strlen(text))
#define WRITE_FORMATTED(...) \
    { \
        char buffer[256]; \
        sprintf(buffer, __VA_ARGS__); \
        WRITE_STRING(buffer); \
    }

static inline void traceStack(unsigned caller, unsigned handler, unsigned offset, const SSignal *signal, void *from)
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

    ThreadCtl(_NTO_TCTL_THREADS_HOLD, 0);
    WRITE_STRING("data below is the actual callstack V2.3\n");
    WRITE_STRING("usable for analysis with proper project MAP file\n\n");

    end = (unsigned *)__tls();
    for (entry = stack; entry < end; entry++) {
        unsigned value = *entry;
        unsigned distance = value - caller;
        if ((handler != 0 && value == handler) || distance < 100) {
            stack = entry;
            break;
        }
    }
    if (entry != stack)
        WRITE_STRING("[backtrace] FATAL - caller function not found on stack!!!\n");
    entry = stack;
    checksum = hbCrc32(entry, (char *)end - (char *)entry);
    if (signal != 0) {
        WRITE_FORMATTED("*!B%p,%x,%x,%x,%x,%x*_B\n\r", entry, caller, handler, offset, signal->m_number, checksum);
    } else {
        WRITE_FORMATTED("*!B%p,%x,%x,%x,%x,%x*_B\n\r", entry, caller, -1, -1, -1, checksum);
    }

    strcpy(line, "*!C");
    WRITE_STRING(line);
    line[0] = 0;
    lineStart = stack;
    do {
        if (line[0] == 0) {
            sprintf(word, "%08x:", stack);
            strcat(line, word);
        }
        sprintf(word, "%08x,", *stack);
        isFitting = strlen(line) + strlen(word) <= 70;
        if (isFitting) {
            strcat(line, word);
            stack++;
        }
        if (!isFitting || stack >= end) {
            line[strlen(line) - 1] = 0;
            sprintf(word, ":%08x", hbCrc32(lineStart, (char *)stack - (char *)lineStart));
            strcat(line, word);
            WRITE_STRING("\n");
            WRITE_STRING(line);
            lineStart = stack;
            line[0] = 0;
        }
    } while (stack < end);

    WRITE_STRING("\n*_C\n");
    ThreadCtl(_NTO_TCTL_THREADS_CONT, 0);
}

void hbTraceFile(const CHBString &reason, const CHBString &directory, const CHBString &extension)
{
    CHBLock lock(traceMutex);
    CHBString path, name, description;
    description = describeProcess(name);
    path.format("%s/%s.%s", directory.c_str(), name.c_str(), extension.c_str());
    traceFile = open(path.c_str(), O_WRONLY | O_CREAT, 0666);
    if (traceFile >= 0) {
        WRITE_FORMATTED("\n[backtrace] INFO - %s\n", reason.c_str());
        WRITE_FORMATTED("\n%s\n", description.c_str());
        traceStack((unsigned)__builtin_return_address(0), 0, 0, 0, 0);
        close(traceFile);
    } else {
        printf("Cannot open %s\n", path.c_str());
    }
}
