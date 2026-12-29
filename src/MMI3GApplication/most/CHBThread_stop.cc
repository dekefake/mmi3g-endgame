/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "Ctemicscpsacimpl.h"

class CReadMutex;
void lockMutex(CReadMutex *mutex) __asm__("FUN_0806b8b0");
void unlockMutex(CReadMutex *mutex) __asm__("FUN_0806b908");
void requestStop(void *thread) __asm__("FUN_08c77de0");
void stopThread(void *thread) __asm__("FUN_08c780f4");

struct SReadThread {
    int m_0[4];
    int m_mutex[5];
    void *m_worker;
};

void CHBThread::stop()
{
    SReadThread *thread = (SReadThread *)this;
    CReadMutex *mutex = (CReadMutex *)thread->m_mutex;
    lockMutex(mutex);
    requestStop(this);
    if (thread->m_worker)
        stopThread(thread->m_worker);
    unlockMutex(mutex);
}
