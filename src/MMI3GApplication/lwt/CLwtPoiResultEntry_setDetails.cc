/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/isdb -Isrc/MMI3GApplication/hb */
#include "CLwtPoiSearchResult.h"

int copyDetails(char *target, const char *source, int size) __asm__("FUN_08cd01ec");

struct SPoiDetails {
    char m_0[140];
    char m_details[384];
};

void CLwtPoiResultEntry::setDetails(const char *details)
{
    SPoiDetails *entry = (SPoiDetails *)this;
    if (details)
        copyDetails(entry->m_details, details, 384);
    else
        entry->m_details[0] = 0;
}
