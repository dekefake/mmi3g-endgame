/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

#include "CISPos.h"

int CISPosMatchValue::getMatchValue() const
{
    return m_average;
}

int CISPosMatchValue::getMaximum() const
{
    return m_maximum;
}
