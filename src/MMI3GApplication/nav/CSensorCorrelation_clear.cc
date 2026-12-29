/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "CSensorCorrelation.h"

void CSensorCorrelation::clear()
{
    m_sumY = 0.0f;
    m_sumXX = 0.0f;
    m_sumXY = 0.0f;
    m_sumYY = 0.0f;
    m_sumX = 0.0f;
    m_count = 0;
}
