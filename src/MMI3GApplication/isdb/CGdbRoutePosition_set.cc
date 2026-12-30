/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fomit-frame-pointer -Isrc/MMI3GApplication/hydra -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/profilemanager */
#include "CGdbRoutePosition.h"

void CGdbRoutePosition::set(int rawPos, int rawRouteId, int x, int y)
{
    m_rawPos = rawPos;
    m_y = y;
    m_matchedY = y;
    m_rawRouteId = rawRouteId;
    m_x = x;
    m_matchedX = x;
    m_36 = 0;
}
