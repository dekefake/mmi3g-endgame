/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/diag */
#include "CObjectPool.h"
#include "navDataQueue.h"
#include "CISPos.h"

extern SPosTrace semaphoreTrace __asm__("d_09a5b6a4");
extern const char textSemaphoreLock[] __asm__("s_0941902c");

int CSemaphore::lock()
{
    int error = muxLock((SMuxSync *)this, m_0[4]);
    if (error)
        navTrace(&semaphoreTrace, textSemaphoreLock, this, error);
    return 1;
}
