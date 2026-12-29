/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/mapviewer -Isrc/MMI3GApplication/hb */
#include "CGRouteData.h"

struct CGRouteDataCache {
    char m_pad0[84];
    CGRouteEntryList m_entries;
    char m_pad1[428 - 84 - sizeof(CGRouteEntryList)];
    CGRoutePlace m_cachedPlace;
    CGRouteEntry *m_cachedEntry;

    CGRouteEntry *findEntryIn(const CGRoutePlace &place, CGRouteEntryList &entries) const __asm__("FUN_09342700");
    CGRouteEntry *findEntry(const CGRoutePlace &place) __asm__("FUN_0934278c");
};

CGRouteEntry *CGRouteDataCache::findEntry(const CGRoutePlace &place)
{
    if (place == m_cachedPlace)
        return m_cachedEntry;
    CGRouteEntry *entry = findEntryIn(place, m_entries);
    if (entry) {
        m_cachedPlace = place;
        m_cachedEntry = entry;
    }
    return entry;
}
