/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/nav */

#include "MapPresScrollSettings.h"

CMapScrollValue *CMapScrollMapper::frameRate()
{
    return &m_frameRate;
}

CMapScrollValue *CMapScrollMapper::timeInterval()
{
    return &m_timeInterval;
}

CMapScrollValue *CMapScrollMapper::speed1()
{
    return &m_speed1;
}
