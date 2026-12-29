/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fomit-frame-pointer -Isrc/MMI3GApplication/hydra -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/profilemanager */
#include "CISLitIterator.h"

int CISLitIterator::getRangeText(char *text, unsigned size)
{
    if (!text)
        return 0;
    *text = 0;
    if (!hasRanges())
        return 0;
    formatRanges(&m_ranges, text, size);
    return 1;
}
