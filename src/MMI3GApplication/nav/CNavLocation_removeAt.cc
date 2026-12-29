/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "CNavLocation.h"
#include "CLocationElement.h"

void removeEntries(CNavLocation *location, int first, int last) __asm__("FUN_08344530");
struct SLocationEntries {
    int m_count;
};

void CNavLocation::removeAt(int index)
{
    if (index >= 0 && index < ((const SLocationEntries *)this)->m_count)
        removeEntries(this, index, index);
}
