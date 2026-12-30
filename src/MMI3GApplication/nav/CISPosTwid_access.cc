/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

#include "CISPos.h"

int CISPosTwid::getVid() const
{
    return m_vid;
}

int CISPosTwid::isReverse() const
{
    return m_isReverse;
}
