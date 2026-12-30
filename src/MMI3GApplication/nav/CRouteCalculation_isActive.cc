/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "CRouteManager.h"

int CRouteCalculation::isActive() const
{
    return m_12[2] != 0 & m_12[2] != 6;
}
