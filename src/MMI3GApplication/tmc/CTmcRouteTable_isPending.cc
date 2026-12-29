/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "tmcRoute.h"

int CTmcRouteTable::isPending()
{
    int result;
    if (m_done < 0)
        result = 1;
    else
        result = (unsigned)~firstPending() >> 31;
    return result;
}
