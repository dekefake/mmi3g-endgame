/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "CGTmcRect.h"

int CGTmcRect::isOutside(const CGTmcCoord &coord) const
{
    int result = 0;
    int result2 = coord.x();
    if (result2 < m_bottomLeft.x() || coord.y() < m_bottomLeft.y() || coord.x() > m_topRight.x() || coord.y() > m_topRight.y())
        result = 1;
    return result;
}
