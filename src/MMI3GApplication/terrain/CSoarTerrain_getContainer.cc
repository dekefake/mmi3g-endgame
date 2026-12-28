/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fomit-frame-pointer -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/profilemanager -Isrc/MMI3GApplication/hydra -Isrc/MMI3GApplication/terrain */
/* asmtree-syms: _ZN9CHeapLockC1ER6CMutex=0x080b8bb8 _ZN9CHeapLockD1Ev=0x080b8b88 _ZN22CHeapObjectPointerBaseC2EP22CHeapObjectBasePointerP17CHeapObjectLoaderP13CHeapJobQueuePv=0x08cc48cc _ZN22CHeapObjectPointerBaseC2ERKS_=0x08cc4888 */
#include "CSoarTerrain.h"

extern const CGnTraceContext traceGetContainer __asm__("d_0982ba80");
extern const char s_known[] __asm__("s_0982b9d8");
extern const char s_replacing[] __asm__("s_0982ba14");
extern const char s_noReplacement[] __asm__("s_0982ba44");
extern CMutex heapMutex __asm__("d_09a6c170");

struct SOldestEntry {
    UInt32 m_entry;
    int m_timestamp;
};

CSoarTerrainContainerPointer CSoarTerrain::getContainer(UInt64 index)
{
    CGnTraceScope trace(&traceGetContainer);
    CHeapLock lock(heapMutex);
    UInt32 i;
    for (i = 0; i < EntryAmount; i++) {
        SSoarTerrainEntry &entry = m_entries[i];
        if (entry.m_index == index) {
            lock.unlock();
            GN_TRACE(&traceGetContainer, GnInfo, (s_known, (UInt32)index));
            return CSoarTerrainContainerPointer(&entry.m_pointer, this, m_heap, (void *)i);
        }
    }
    SOldestEntry oldest;
    oldest.m_entry = EntryAmount;
    oldest.m_timestamp = 0x7fffffff;
    for (i = 0; i < EntryAmount; i++) {
        SSoarTerrainEntry &entry = m_entries[i];
        CHeapObject *object = entry.m_pointer.getObject();
        if (!object && !entry.m_pointer.isLoadingLocked()) {
            oldest.m_entry = i;
            break;
        }
        if (object->isFree()) {
            int time = object->getTimestamp();
            if (time < oldest.m_timestamp) {
                oldest.m_entry = i;
                oldest.m_timestamp = time;
            }
        }
    }
    if (oldest.m_entry < EntryAmount) {
        SSoarTerrainEntry &entry = m_entries[oldest.m_entry];
        UInt64 replaced = entry.m_index;
        entry.m_pointer.reset();
        entry.m_index = index;
        lock.unlock();
        GN_TRACE(&traceGetContainer, GnInfo, (s_replacing, (UInt32)replaced, (UInt32)index));
        return CSoarTerrainContainerPointer(&entry.m_pointer, this, m_heap, (void *)oldest.m_entry);
    }
    GN_TRACE(&traceGetContainer, GnInfo, (s_noReplacement));
    return CSoarTerrainContainerPointer();
}
