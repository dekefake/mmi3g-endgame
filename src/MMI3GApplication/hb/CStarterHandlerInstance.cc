/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c atexit=0x0804bfac */
#include "CHBTrace.h"

extern "C" int atexit(void (*func)());

void lockStarterMutex(const void *m) __asm__("FUN_0807c6b4");
void unlockStarterMutex(const void *m) __asm__("FUN_0807c6cc");

struct CStarterMutexGuard {
    const void *m_mutex;
    CStarterMutexGuard(const void *m) : m_mutex(m) { lockStarterMutex(m); }
    ~CStarterMutexGuard() { unlockStarterMutex(m_mutex); }
};

extern const CHBTraceInfo kStarterInstanceTrace __asm__("d_09d01e50");
extern int gStarterInstance __asm__("d_09a502dc");
extern char gStarterMutex __asm__("d_09d01e0c");
int allocStarterHandler(int size) __asm__("FUN_0807e738");
void initStarterHandler(int ptr) __asm__("FUN_088dd7e8");
void cleanupStarterHandler() __asm__("FUN_088dd028");

int getStarterHandlerInstance() __asm__("FUN_088dd93c");
int getStarterHandlerInstance()
{
    CHBTrace trace(&kStarterInstanceTrace);
    CStarterMutexGuard lock(&gStarterMutex);
    if (!gStarterInstance) {
        int p = allocStarterHandler(64);
        if (p)
            initStarterHandler(p);
        gStarterInstance = p;
        atexit(cleanupStarterHandler);
    }
    return gStarterInstance;
}
