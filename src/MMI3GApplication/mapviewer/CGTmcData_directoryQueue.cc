/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-omit-frame-pointer -fcheck-new -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c _ZN16CGTmcChangeQueueC1Ev=0x0934973c _ZN16CGTmcChangeQueueD1Ev=0x09349a78 */
#include "CGTmcData.h"
#include "CHBTrace.h"

int tryLockMutex(CHBMutex *mutex) __asm__("FUN_0804c94c");
int unlockMutex(CHBMutex *mutex) __asm__("FUN_0804bd28");
extern const CHBTraceInfo traceCheckDirectoryQueue __asm__("d_09d8aca4");
extern const char textDirectoryChanged[] __asm__("s_09a13e00");

void CGTmcData::checkDirectoryQueue()
{
    CHBTrace trace(&traceCheckDirectoryQueue);
    if (m_descriptions.count() > 0) {
        for (bool isLocked = tryLockMutex(&m_mutex) == 0; isLocked; isLocked = false) {
            for (int i = 0; i < m_descriptions.count(); i++)
                checkForChanges(m_descriptions.at(i));
            trace.info(textDirectoryChanged, m_events.count(), m_links.count());
            m_version++;
            m_descriptions.clear();
            unlockMutex(&m_mutex);
            update();
        }
    }
}

void CGTmcData::queueChanges(const CGTmcChangeList &changes)
{
    m_descriptions.append(changes);
    checkDirectoryQueue();
}
