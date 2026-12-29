/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "CSNCNavLocationInputImpl.h"

extern const char textFile[] __asm__("s_0940fe18");

int CSNCNavLocationInputImpl::entryCount(const SLIList *list)
{
    int count;
    int result;
    count = list->m_count;
    if (list->m_count < 0) {
        hbAssertFailed(1136, textFile);
        count = 0;
    }
    result = count;
    if (count > 128) {
        if (list->m_count > 128)
            hbAssertFailed(1142, textFile);
        result = 128;
    }
    return result;
}
