/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "CRGRouteList.h"

int CRGRouteList::isSkipped(int index)
{
    int result = checkIndex(index);
    if (result == -2)
        return 1;
    if (result < 0)
        return 0;
    return (unsigned)(element(index)->m_direction >> 2) >> 1 & 1;
}
