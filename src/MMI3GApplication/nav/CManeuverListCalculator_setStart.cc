/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "CManeuverListCalculator.h"

void CManeuverListCalculator::setStart(int start, const CHRIWay *way)
{
    if (start >= 0)
        m_index = start;
    else
        m_index = 0;
}
