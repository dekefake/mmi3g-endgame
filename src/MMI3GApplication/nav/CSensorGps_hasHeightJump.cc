/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "CSensorGps.h"

extern "C" int magnitude(int value) __asm__("FUN_08049574");

int CSensorGps::hasHeightJump() const
{
    return (m_data.m_fix & 3) > 1 && magnitude(m_height - m_data.m_height) <= 999;
}

short CSensorGps::positionError() const
{
    if (m_data.m_positionError <= 9)
        return 10;
    if (m_data.m_positionError > 1000)
        return 1000;
    return m_data.m_positionError;
}
