/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "CWhereAmI.h"

int CVicinityDescription::hasSegment() const
{
    return (m_block.m_candidate.m_segment & 32766) != 0;
}
