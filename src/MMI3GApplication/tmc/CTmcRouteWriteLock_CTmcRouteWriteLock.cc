/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN18CTmcRouteWriteLockC1Ei=0x08262028 */
#include "tmcRoute.h"

int navTryLock(int *lock, int milliseconds) __asm__("FUN_08e8940c");

extern int tmcRouteLock __asm__("d_09c90f8c");

CTmcRouteWriteLock::CTmcRouteWriteLock(int timeout)
{
    m_locked = 0;
    int value = navTryLock(&tmcRouteLock, timeout);
    if (value >= 0)
        m_locked = 1;
}
