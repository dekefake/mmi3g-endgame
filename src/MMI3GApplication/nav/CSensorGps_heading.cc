/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: __fpscr_values=0x09a61230 */
#include "CSensorGps.h"

float CSensorGps::heading() const
{
    return (float)m_data.m_heading * 0.100000001f;
}

int CSensorGps::hasRecentJump() const
{
    return m_572 != 0;
}

int CSensorGps::hasFix() const
{
    if (!m_isValid)
        return 0;
    return (m_data.m_fix & 3) > 1;
}
