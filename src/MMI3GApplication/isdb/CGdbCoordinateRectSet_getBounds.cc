/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fomit-frame-pointer -Isrc/MMI3GApplication/hydra -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/profilemanager */
#include "CGdbRouteMatcher.h"

void CGdbCoordinateRectSet::getBounds(long &xMin, long &yMin, long &xMax, long &yMax) const
{
    xMin = m_0[0];
    yMin = m_0[1];
    xMax = m_0[2];
    yMax = m_0[3];
}
