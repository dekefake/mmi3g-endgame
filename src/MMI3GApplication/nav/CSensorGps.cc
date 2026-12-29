/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
#include "CSensorPhalanx.h"

int CSensorGps::longitude() const
{
    return m_data.m_longitude / 10;
}

int CSensorGps::latitude() const
{
    return m_data.m_latitude / 10;
}

short CSensorGps::metresPerSecond() const
{
    return m_data.m_speed / 100;
}
