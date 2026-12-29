/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "CRouteManager.h"

int CNonHriState::isComplete() const
{
    return m_0[2] >= m_0[3];
}
