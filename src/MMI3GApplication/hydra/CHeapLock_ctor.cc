/* cflags: -gcc=3.4 -Os -fno-strict-aliasing -fdelayed-branch -fno-exceptions -fno-rtti -fomit-frame-pointer */
/* asmtree-syms: _ZN9CHeapLockC1ER6CMutex=0x080b8bb8 */
#include "CHeapLock.h"

CHeapLock::CHeapLock(CMutex &mutex)
{
    m_count = 0;
    lock(&mutex);
}
