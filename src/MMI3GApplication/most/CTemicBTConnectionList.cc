/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/most */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c */
#include "CTemicBTConnectionList.h"

void hbAssertFailed(int line, const char *file) __asm__("FUN_08084cfc");
extern const char fileName[] __asm__("s_09722f0c");
extern const char invalidIndex[] __asm__("s_09722f28");

CTemicBTConnectionListEntry &CTemicBTConnectionList::at(int index)
{
    CHBTrace trace(&connectionListTrace);
    if (index >= 0 && index < m_entries.count())
        return m_entries[index];
    trace.error(invalidIndex, index, m_entries.count());
    hbAssertFailed(167, fileName);
    return m_invalid;
}

int CTemicBTConnectionList::find(const CTemicBTConnectionListEntry &entry) const
{
    CHBTrace trace(&connectionListTrace);
    for (int i = 0; i < m_entries.count(); i++) {
        if (m_entries[i].m_address == entry.m_address && m_entries[i].m_instance == entry.m_instance)
            return i;
    }
    return -1;
}
