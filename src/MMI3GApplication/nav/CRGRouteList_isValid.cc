/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "CRGRouteList.h"

int CRGRouteList::isValid() const
{
    return m_first != 0;
}

int CRGRouteList::count()
{
    return !isValid() ? 0 : m_1403c;
}

int CRGRouteList::isInsideTown(int index)
{
    int result;
    if (checkIndex(index) < 0)
        result = 0;
    else
        result = element(index)->m_direction >> 1 & 1;
    return result;
}

int CRGRouteList::streetId(int index)
{
    int result;
    if (checkIndex(index) < 0)
        result = 0;
    else
        result = element(index)->m_id & -32770;
    return result;
}

int CRGRouteList::isEnd(int index)
{
    int result;
    if (!isValid()) {
        result = 1;
    } else {
        checkIndex(index);
        result = index >= m_first;
    }
    return result;
}
