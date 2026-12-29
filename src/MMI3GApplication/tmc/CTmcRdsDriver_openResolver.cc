/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "CTmcRdsDriver.h"
#include "tmcTrace.h"

struct SPosTrace;
void navTrace(SPosTrace *trace, const char *format, ...) __asm__("FUN_08e832b0");
extern SPosTrace rdsTrace __asm__("d_09c90980");
extern const char textNoStore[] __asm__("s_09430ff4");

struct SRdsStoreData {
    int m_0[2];
    STmcServiceEntry m_entries[1];
};

void openServices(CTmcCarResolver *resolver, STmcServiceEntry *entries, int isNew) __asm__("FUN_0826e684");

void CTmcRdsDriver::openResolver(int isNew)
{
    STmcServiceEntry *entries = 0;
    if (m_store)
        entries = ((SRdsStoreData *)m_store)->m_entries;
    if (!m_resolver) {
        openServices(&m_resolverData, entries, isNew);
        m_resolver = &m_resolverData;
        if (!entries)
            navTrace(&rdsTrace, textNoStore);
    }
}
