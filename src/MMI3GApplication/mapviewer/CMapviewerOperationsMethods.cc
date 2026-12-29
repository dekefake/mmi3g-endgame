/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN10CGGMemLockD1Ev=0x0804d4b0 _ZN9CHBStringD1Ev=0x08077774 _ZdlPv=0x0807e414 .LC0=0x093d6058 */
#include "CHBString.h"

class CGGMemEntry;
class CGGMemLock;
class CGGMemTracker;
class CHBMutex;

class CGGMemLock {
public:
    ~CGGMemLock();

    int m_0;
};

class CGGMemEntry {
public:
    CHBString m_0;
    CGGMemLock m_4;
};

class CGGMemTracker {
public:
    static void destroy(void *, CGGMemEntry **entry) __asm__("FUN_08cf65dc");
};

class CHBMutex {
public:
    static void enableTracing() __asm__("FUN_08081bec");
};

void *findSymbol(int handle, const char *name) __asm__("FUN_0804b67c");

extern int s_mutexTracing __asm__("d_09a31828");

void CHBMutex::enableTracing()
{
    void (*function)(void *, int) = (void (*)(void *, int))findSymbol(-2, "memtracer_set_callback");
    if (function)
        function(&s_mutexTracing, 8);
}

void CGGMemTracker::destroy(void *, CGGMemEntry **entry)
{
    delete *entry;
    *entry = 0;
}
