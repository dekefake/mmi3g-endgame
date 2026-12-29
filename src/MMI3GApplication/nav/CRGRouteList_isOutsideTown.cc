/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "CRGRouteList.h"

int CRGRouteList::isOutsideTown(int index)
{
    if (checkIndex(index))
        return 0;
    return (*(const unsigned short *)flags(index) >> 13) & 1;
}

int CRGRouteList::isJoined(int index)
{
    if (checkIndex(index))
        return 0;
    return (*(const unsigned short *)flags(index) >> 14) & 1;
}
