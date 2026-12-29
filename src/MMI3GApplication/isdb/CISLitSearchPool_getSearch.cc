/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fomit-frame-pointer -Isrc/MMI3GApplication/hydra -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/profilemanager */
#include "CISLitSearchPool.h"

CISLitSearch *CISLitSearchPool::getSearch() const
{
    CISLitSearchSlot *active = getActive();
    if (!active)
        return 0;
    return &active->m_search;
}
