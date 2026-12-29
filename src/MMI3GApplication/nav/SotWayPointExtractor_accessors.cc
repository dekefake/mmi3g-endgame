/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "SotWayPointExtractor.h"

void SotWayPointExtractor::setTolerance(int tolerance)
{
    m_tolerance = (unsigned)(tolerance - 1) <= 998 ? tolerance : m_tolerance;
}

void SotWayPointExtractor::setMinLength(int length)
{
    m_minLength = (unsigned)(length - 1) <= 1998 ? length : m_minLength;
}
